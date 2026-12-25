// name: BSSimpleList::Sort  // src: GUESS (confidence: medium) (Shellsort into alloca buffer, rebuilds list nodes, bubble-sort fallback; caller is SortDialogueByPri)
// sub_1405f28e0: BSSimpleList::Sort (Shellsort via _alloca buffer with bubble-sort fallback)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <malloc.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_1405f28e0_curItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f28e0_curItem;

// Opaque_1405f28e0_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f28e0_item;

// Opaque_1405f28e0_prevItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f28e0_prevItem;

// Opaque_1405f28e0_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f28e0_v;
// Opaque_1405f2830_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f2830_arg;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void BSSimpleList_Clear_f2830(char* self, void (*cb)(void*, void*), Opaque_1405f2830_arg* arg);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

namespace {
struct ListNode {
    void* item;
    ListNode* next;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void* p) noexcept {
        operator_delete_sized((__int64)p);
    }

    __forceinline ListNode() : item(nullptr), next(nullptr) {}
    __forceinline ~ListNode() {
        BSSimpleList_Clear_f2830((char*)this, nullptr, nullptr);
    }
};
}  // namespace

extern "C" void sub_1405f28e0(ListNode* head, int (*cmp)(void*, void*)) {
    ListNode* cur = head;
    ListNode* prev = nullptr;
    int count = 0;
    for (; head; head = head->next) {
        int nextCount = count + 1;
        if (!head->item)
            nextCount = count;
        count = nextCount;
    }

    intptr_t total = count;
    void** buf = (void**)_alloca(sizeof(void*) * total + sizeof(void*));
    if (buf) {
        ListNode* p = cur;
        if (count > 0) {
            for (intptr_t i = 0; i < total; ++i) {
                buf[i] = p->item;
                p = p->next;
            }
        }

        int last = count - 1;
        int gap = 1;
        while (gap <= last / 9) {
            gap = 3 * gap + 1;
        }
        for (; gap > 0; gap /= 3) {
            s64 g = gap;
            for (intptr_t i = g; i <= last; ++i) {
                s64 j = i;
                Opaque_1405f28e0_v* v = (Opaque_1405f28e0_v*)buf[i];
                for (; j >= g; j -= g) {
                    s64 k = j - g;
                    if (cmp(v, buf[k]) >= 0)
                        break;
                    buf[j] = buf[k];
                }
                buf[j] = v;
            }
        }

        while (cur->next) {
            ListNode* n = cur->next->next;
            cur->next->next = nullptr;
            delete cur->next;
            cur->next = n;
        }
        cur->item = nullptr;

        ListNode* tail = nullptr;
        for (intptr_t i = 0; i < total; ++i) {
            if (i > 0) {
                cur = new ListNode();
            }
            if (cur) {
                Opaque_1405f28e0_item* item = (Opaque_1405f28e0_item*)buf[i];
                cur->next = nullptr;
                cur->item = item;
            } else {
                cur = nullptr;
            }
            if (tail) {
                tail->next = cur;
            }
            tail = cur;
        }
    } else if (cur) {
        unsigned int n = 0;
        for (ListNode* p = cur; p; p = p->next) {
            unsigned int nextN = n + 1;
            if (!p->item)
                nextN = n;
            n = nextN;
        }
        bool swapped = true;
        if (n) {
            do {
                if (!swapped)
                    break;
                swapped = false;
                for (; cur; cur = cur->next) {
                    if (prev) {
                        Opaque_1405f28e0_curItem* curItem = (Opaque_1405f28e0_curItem*)cur->item;
                        Opaque_1405f28e0_prevItem* prevItem = (Opaque_1405f28e0_prevItem*)prev->item;
                        if (cmp(prevItem, curItem) > 0) {
                            if (prevItem)
                                cur->item = prevItem;
                            if (curItem)
                                prev->item = curItem;
                            swapped = true;
                        }
                    }
                    prev = cur;
                }
                --n;
            } while (n);
        }
    }
}
