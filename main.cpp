#include <stdio.h>

int main() {
char name[50];
int subject;
int days_left;
float score;

float improve_per_day;
float target = 100.0;
char subject_name[20];

// ชื่อ-นามสกุล
printf("กรุณาใส่ชื่อ-นามสกุล: ");
scanf(" %[^\n]", name);

// เลือกวิชา
printf("เลือกวิชา\n");
printf("คณิต=1 วิทย์=2 ภาษาไทย=3 อังกฤษ=4 สังคม=5\n");
printf("กรุณาใส่รหัสวิชา: ");
scanf("%d", &subject);

// ใส่เวลาที่เหลือ (วัน)
printf("ใส่จำนวนวันที่เหลือก่อนสอบ: ");
scanf("%d", &days_left);

// ใส่คะแนนสอบ A-level ปี 69 เต็ม100
printf("ใส่คะแนนสอบ A-Level (ปี 69): ");
scanf("%f", &score);

// กำหนดอัตราคะแนนต่อวันตามวิชา
if (subject == 1) {
improve_per_day = 1.0;
sprintf(subject_name, "คณิตศาสตร์");
} else if (subject == 2) {
improve_per_day = 1.5;
sprintf(subject_name, "วิทยาศาสตร์");
} else if (subject == 3) {
improve_per_day = 1.2;
sprintf(subject_name, "ภาษาไทย");
} else if (subject == 4) {
improve_per_day = 1.3;
sprintf(subject_name, "ภาษาอังกฤษ");
} else if (subject == 5) {
improve_per_day = 1.1;
sprintf(subject_name, "สังคมศึกษา");
} else {
improve_per_day = 1.0;
sprintf(subject_name, "อื่นๆ");
}

// คำนวณคะแนนที่คาดว่าจะได้
float expected_score = score + (days_left * improve_per_day);

printf("\n----- ข้อมูลของคุณ -----\n");
printf("ชื่อ-นามสกุล: %s\n", name);
printf("วิชา: %s\n", subject_name);
printf("วันก่อนสอบที่เหลือ: %d วัน\n", days_left);
printf("คะแนนปัจจุบัน: %.1f\n", score);
printf("คะแนนที่คาดว่าจะได้: %.1f\n", expected_score);

printf("\n----- ผลการประเมิน -----\n");

if (expected_score >= target) {
printf("อ่านหนังสือพอแล้ว \n");
printf("ผลลัพธ์: รอด \n");
} else {
float need_score = target - expected_score;
int need_days = (int)(need_score / improve_per_day);
if (need_score > need_days * improve_per_day)
need_days++;

printf("ต้องอ่านเพิ่มอีกประมาณ %d วัน\n", need_days);

if (days_left < need_days) {
printf("ผลลัพธ์: ไม่รอด \n");
} else {
printf("ผลลัพธ์: ยังพอรอด ถ้าขยันอ่าน \n");
}
}

return 0;
}
