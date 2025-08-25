#include <stdio.h>
struct Student {
    int id;
    char name[20];
    float score;
};

union Data {
    int i;
    float f;
    char str[4];
};

enum Weekday { MON, TUE, WED };

void print_memory(void *var, size_t size) {
    unsigned char *bytes = (unsigned char *)var;
    for (size_t i = 0; i < size; i++) {
        printf("%02X ", bytes[i]);
    }
}

int main()
{
    int student_id = 2023211698;
    char name[] = "朱上奇";
    float id_number = 330227200.5f;
    double double_num = 504.0774;
    int *p_id = &student_id;
    char (*p_name)[sizeof(name)] = &name;
    float *p_id_num = &id_number;
    double *p_double = &double_num;
    int arr[] = {2, 0, 2, 3, 0, 1, 2, 3};
    struct Student stu = {2023211698, "朱上奇", 90.5f};
    union Data data;
    data.i = 0x12345678;
    enum Weekday today = WED;

    // 打印基本类型信息
    printf("变量名: student_id\n内容: %d\n地址: %p\n内存: ", student_id, (void*)&student_id);
    print_memory(&student_id, sizeof(student_id));
    printf("\n\n");

    printf("变量名: name\n内容: %s\n地址: %p\n内存: ", name, (void*)name);
    print_memory(name, sizeof(name));
    printf("\n\n");

    printf("变量名: id_number\n内容: %.1f\n地址: %p\n内存: ", id_number, (void*)&id_number);
    print_memory(&id_number, sizeof(id_number));
    printf("\n\n");

    printf("变量名: double_num\n内容: %.6f\n地址: %p\n内存: ", double_num, (void*)&double_num);
    print_memory(&double_num, sizeof(double_num));
    printf("\n\n");

    // 打印指针信息
    printf("变量名: p_id\n内容: %p\n地址: %p\n内存: ", (void*)p_id, (void*)&p_id);
    print_memory(&p_id, sizeof(p_id));
    printf("\n\n");

    printf("变量名: p_name\n内容: %p\n地址: %p\n内存: ", (void*)p_name, (void*)&p_name);
    print_memory(&p_name, sizeof(p_name));
    printf("\n\n");

    // 打印数组信息
    printf("变量名: arr\n内容: ");
    for (size_t i = 0; i < sizeof(arr)/sizeof(arr[0]); i++) {
        printf("%d ", arr[i]);
    }
    printf("\n地址: %p\n内存: ", (void*)arr);
    print_memory(arr, sizeof(arr));
    printf("\n\n");

    // 打印结构体信息
    printf("变量名: stu\n内容: {%d, \"%s\", %.1f}\n地址: %p\n内存: ",stu.id, stu.name, stu.score, (void*)&stu);
    print_memory(&stu, sizeof(stu));
    printf("\n\n");

    // 打印联合体信息
    printf("变量名: data\n内容: 0x%x\n地址: %p\n内存: ", data.i, (void*)&data);
    print_memory(&data, sizeof(data));
    printf("\n\n");

    // 打印枚举信息
    printf("变量名: today\n内容: %d\n地址: %p\n内存: ", today, (void*)&today);
    print_memory(&today, sizeof(today));
    printf("\n\n");

    // 打印函数地址
    printf("变量名: main\n地址: %p\n\n", (void*)main);
    printf("变量名: printf\n地址: %p\n", (void*)printf);

    return 0;
}