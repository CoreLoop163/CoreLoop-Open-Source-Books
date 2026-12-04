/*                  CoreLoop柯路
 * 《前有数据结构》习题3第6题测试代码
 * ... 请编写一个函数，给出一个双链表L（带头结点），删除其中所有值等于k的元素 ...
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node* pre;
    struct node* next;
} node;

// 删除所有值为 k 的节点
void DeleteK(node* L, int k) {
    /**************** 此处实现你的代码 ******************/

}

// 构建双链表
node* CreateList(int arr[], int n) {
    // 创建头结点
    node* L = (node*)malloc(sizeof(node));
    L->pre = NULL;
    L->next = NULL;

    node* tail = L;

    for (int i = 0; i < n; i++) {
        node* p = (node*)malloc(sizeof(node));
        p->data = arr[i];
        p->pre = tail;
        p->next = NULL;

        tail->next = p;
        tail = p;
    }

    return L;
}

// 输出双链表
void PrintList(node* L) {
    node* cur = L->next;

    while (cur != NULL) {
        printf("%d ", cur->data);
        cur = cur->next;
    }

    printf("\n");
}

int main() {
    int arr[] = { 3, 1, 2, 3, 3, 4, 5, 3 };
    int n = sizeof(arr) / sizeof(arr[0]);

    // 构建双链表
    node* L = CreateList(arr, n);

    printf("删除前：");
    PrintList(L);

    // 删除所有值为 3 的节点
    DeleteK(L, 3);

    printf("删除后：");
    PrintList(L);
    return 0;
}




// 参考代码如下：
//void DeleteK(node* L, int k) {
//    /**************** 此处实现你的代码 ******************/
//    node* cur = L->next;
//    while(cur != NULL) {
//        if(cur->data == k) {
//            // 删除节点
//            cur->pre->next = cur->next;
//            if(cur->next != NULL) {
//                cur->next->pre = cur->pre;
//            }
//            node* next_cur = cur->next;
//            free(cur);
//            cur = next_cur;
//        }
//        else {
//            cur = cur->next;
//        }
//    }
//}
