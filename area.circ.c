# include <stdio.h>
int main(){
    float radius , area ;
    const float PI=3.1415;

    printf("enter the radius:");
    scanf("%f",&radius);

    area = PI*radius*radius ;

    printf("the area is %f", area) ;

    return 0;
}

