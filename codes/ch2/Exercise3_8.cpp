/*                  CoreLoop柯路
 * 《前有数据结构》习题3第8题测试代码
 * 《前有数据结构》大陆的某处正在举行抽奖活动...
 */

#include <stdio.h>
#include <stdlib.h>

// 循环链表结构定义
struct CircledLinkList {
    int number;                  // 玩家编号
    struct CircledLinkList* next; // 下一个节点指针
};

// 循环链表 head（不带头节点）已经正确建立好
// head 指针指向编号为 1 的人。
int LastSurvivor(struct CircledLinkList* head, int n, int m) {
    /**************** 此处实现你的代码 ******************/

}

// 建立循环单链表
struct CircledLinkList* CreateList(int n) {
    struct CircledLinkList* head =
        (struct CircledLinkList*)malloc(sizeof(struct CircledLinkList));

    head->number = 1;
    struct CircledLinkList* tail = head;

    for (int i = 2; i <= n; i++) {
        struct CircledLinkList* p =
            (struct CircledLinkList*)malloc(sizeof(struct CircledLinkList));

        p->number = i;
        tail->next = p;
        tail = p;
    }

    tail->next = head;

    return head;
}

int main() {
    int n = 7;
    int m = 3;

    struct CircledLinkList* head = CreateList(n);

    printf("n=%d\n", n);
    printf("m=%d\n", m);

    int winner = LastSurvivor(head, n, m);

    printf("最终获奖者编号：%d\n", winner);
    return 0;
}





// 参考代码如下:
//int LastSurvivor(struct CircledLinkList* head, int n, int m) {
//    /**************** 此处实现你的代码 ******************/
//    CircledLinkList* cur = head;
//    int i = 1;
//    CircledLinkList* pre = head->next;
//    while(pre->next != head) {
//        pre = pre->next;
//    }
//    while(cur->next != cur) {
//        while(i < m) {
//            i += 1;
//            cur = cur->next;
//            pre = pre->next;
//        }
//        pre->next = cur->next;
//        free(cur);
//        i = 1;
//        cur = pre->next;
//    }
//    return cur->number;
//}
