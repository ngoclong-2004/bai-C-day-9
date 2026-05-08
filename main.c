#include <stdio.h>
#define MAX_SIZE_OF_CLASS 100
int main() {
   int studentsOfClass;
    printf("so luong sinh vien :");
    scanf("%d",&studentsOfClass);
    while (1) {
        if (studentsOfClass>=0&&studentsOfClass<=100) {
            break;
        }
        printf("so luong sinh vien khong hop le, vui long nhap lai (0-100)");
        scanf("%d",&studentsOfClass);
    }
    int points[MAX_SIZE_OF_CLASS];
    for (int i = 0; i<studentsOfClass;i++) {
        printf("nhap vao so diem cua sinh vien thu %d:" , i + 1);
        scanf("%d",&points[i]);
    }
    // for (int i = 0; i<studentsOfClass;i++) {
    //     printf("so diem cua sinh vien thu %d la : %d\n", i + 1,points[i] );
    // }

    int sumPoint=0;
    int studentMaxPoints= 0;
    for (int i = 0 ; i<studentsOfClass;i++) {
        sumPoint+=points[i];
    }
    float averagePoint= (float)sumPoint/(float)studentsOfClass;
    printf("tong diem trung binh cua lop la:%.2f\n", averagePoint);
    int maxPoint = points[0];
    for (int i = 0; i<studentsOfClass;i++) {
        if (points[i]>maxPoint) {
            maxPoint=points[i];
        }
    }
    printf("so diem cao nhat lop la : %d\n",maxPoint);
    for (int i = 0; i<studentsOfClass;i++) {
        if (points[i]==maxPoint) {
            studentMaxPoints++;
        }
    }
    printf("so luong sinh vien co diem cao nhat lop la :%d\n",studentMaxPoints);
    for (int j = 0; j<studentsOfClass-1;j++) {
        int isArraySorted = 1;
        for (int i = 0 ; i<studentsOfClass-1-j;i++) {
            if (points[i]<points[i+1]) {
                int temp = points[i];
                points[i]=points[i+1];
                points[i+1]=temp;
                isArraySorted = 0;
            }
        }
        if (isArraySorted) {
break;
        }
    }
    for (int i = 0; i<studentsOfClass;i++) {
        printf("so diem cua sinh vien giam dan thu %d la : %d\n", i + 1,points[i] );
    }
    for (int j = 0; j<studentsOfClass-1; j++) {
        for ( int i =0 ; i<studentsOfClass-1-j;i++){
            if (points[i]>points[i+1]) {
                int temp1=points[i];
                points[i]=points[i+1];
                points[i+1]=temp1;
            }
        }
    }
    for (int i = 0; i<studentsOfClass;i++) {
        printf("so diem cua sinh vien tang dan thu %d la : %d\n", i + 1,points[i] );
    }
int secondHighestPoint=-1;
    int thirdHigestPoint = -1;
    for (int i = studentsOfClass - 2; i >= 0; i--) {

        if (points[i] != points[studentsOfClass - 1]) {
            secondHighestPoint = points[i];
            break;
        }
    }

    for (int i = studentsOfClass - 1; i >= 0; i--) {

        if (points[i] != points[studentsOfClass - 1]
            && points[i] != secondHighestPoint) {

            thirdHigestPoint = points[i];
            break;
            }
    }

    printf("diem cao thu 2 la : %d\n", secondHighestPoint);
    printf("diem cao thu 3 la : %d\n", thirdHigestPoint);


    int segmentedPoints[MAX_SIZE_OF_CLASS];
    int index = 0;


    for (int i = 0; i < studentsOfClass; i++) {
        if (points[i] < 5) {
            segmentedPoints[index] = points[i];
            index++;
        }
    }


    for (int i = 0; i < studentsOfClass; i++) {
        if (points[i] >= 5 && points[i] <= 8) {
            segmentedPoints[index] = points[i];
            index++;
        }
    }


    for (int i = 0; i < studentsOfClass; i++) {
        if (points[i] > 8) {
            segmentedPoints[index] = points[i];
            index++;
        }
    }

    printf("Danh sach sau khi phan khuc:\n");

    for (int i = 0; i < studentsOfClass; i++) {
        printf("%d ", segmentedPoints[i]);
    }
    return 0;
}