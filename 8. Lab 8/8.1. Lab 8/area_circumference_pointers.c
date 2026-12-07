#include <stdio.h>
void area_peri(float r, float *area, float *circumference) {
    const float pi = 3.14f;
    *area = pi * r * r;
    *circumference = 2.0f * pi * r;
}
int main(void) {
    float r, area, circumference;
    scanf("%f", &r);
    area_peri(r, &area, &circumference);
    printf("%.2f\n", area);
    printf("%.2f\n", circumference);
    return 0;
}
