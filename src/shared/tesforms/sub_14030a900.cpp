// name: SortPointerList  // src: GUESS (confidence: low) (singly linked list of void* values sorted via comparator callback; shell sort with bubble fallback)
// sub_14030a900: sorts a singly linked list of pointers (node = {value, next}) with the comparator a2(x, y)
// (<0 means x sorts before y). The non-null values are copied to a stack array, shell-sorted (Knuth gaps), then the
// list is rebuilt in place: the head node is reused and the tail nodes are freed and reallocated (0x10 bytes each).
// If the stack array were unavailable the list is bubble-sorted in place instead (kept for fidelity).
#include "types/MemoryManager.h"
#include <malloc.h>
#include "skd_ints.h"

// Opaque_14030a900_before: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14030a900_before;

// Opaque_14030a900_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14030a900_val;

extern "C" {
void ForEachAndClearList(void** a1, void* cb, void* a3);
void operator_delete_sized(void* p, unsigned long long size);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern int DAT_14369ac98;
extern MemoryManager DAT_14369a810;
}

namespace {
struct Node {
    void* value;  // src: GUESS (medium) list payload pointer
    Node* next;  // src: GUESS (medium) next node in the list
};
typedef int (*Compare)(void* a, void* b);
}  // namespace

extern "C" void sub_14030a900(Node* listHead /* src: GUESS (high) */, Compare compare /* src: GUESS (high) */) {
    Node* head = listHead;  // src: GUESS (high) list head, reused for the rebuilt list
    Node* prev = 0;  // src: GUESS (medium) previous node in the bubble-sort fallback
    int count = 0;  // src: GUESS (high) number of non-null values
    for (Node* p = listHead; p; p = p->next) {  // src: GUESS (high) list cursor
        int c = count + 1;  // src: GUESS (low) running count
        if (!p->value)
            c = count;
        count = c;
    }
    s64 n = count;  // src: GUESS (high) element count as 64-bit
    void** arr = (void**)_alloca(8 * (unsigned long long)n + 8);  // src: GUESS (high) stack array of values
    if (arr) {
        Node* src = head;  // src: GUESS (high) copy cursor
        if (count > 0) {
            s64 idx = 0;  // src: GUESS (high) copy index
            do {
                arr[idx++] = src->value;
                src = src->next;
            } while (idx < count);
        }
        int last = count - 1;  // src: GUESS (high) last valid index
        int gap = 1;  // src: GUESS (high) shell sort gap
        bool doSort = true;  // src: GUESS (medium) false when no gap sequence fits
        if (last / 9 >= 1) {
            do
                gap = 3 * gap + 1;
            while (gap <= last / 9);
            doSort = gap > 0;
        }
        if (doSort) {
            s64 lastIdx = last;  // src: GUESS (medium) last index as 64-bit
            do {
                s64 i = gap;  // src: GUESS (medium) outer insertion index
                s64 g = gap;  // src: GUESS (medium) current gap
                if (g <= lastIdx) {
                    do {
                        long long j = i;  // src: GUESS (medium) insertion position
                        Opaque_14030a900_val* val = (Opaque_14030a900_val*)arr[i];  // src: GUESS (medium) value being inserted
                        if (i >= g) {
                            long long k;  // src: GUESS (medium) compared position
                            do {
                                k = j - g;
                                if ((int)compare(val, arr[k]) >= 0)
                                    break;
                                arr[j] = arr[k];
                                j -= g;
                            } while (k >= g);
                        }
                        arr[j] = val;
                        ++i;
                    } while (i <= lastIdx);
                }
                gap /= 3;
            } while (gap > 0);
        }
        // free every node after the head
        for (Node* j = head->next; j; head->next = j) {  // src: GUESS (medium) walks the tail nodes
            Node* cur = j;  // src: GUESS (medium) node being detached
            j = cur->next;
            cur->next = 0;
            Node* old = head->next;  // src: GUESS (medium) node to free
            if (old) {
                ForEachAndClearList((void**)old, 0, 0);
                operator_delete_sized(old, 0x10);
            }
        }
        head->value = 0;
        Node* tail = 0;  // src: GUESS (medium) last node appended during rebuild
        if (n > 0) {
            for (long long k = 0; k < n; ++k) {  // src: GUESS (medium) rebuild index
                Node* node = head;  // src: GUESS (medium) node receiving arr[k]
                if (k > 0) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    node = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
                }
                if (node) {
                    node->next = 0;
                    node->value = arr[k];
                }
                if (tail)
                    tail->next = node;
                tail = node;
            }
        }
    } else if (head) {
        unsigned remaining = 0;  // src: GUESS (medium) passes left for the bubble fallback
        for (Node* p = head; p; p = p->next) {  // src: GUESS (medium) list cursor
            unsigned c = remaining + 1;  // src: GUESS (low) running count
            if (!p->value)
                c = remaining;
            remaining = c;
        }
        char swapped = 1;  // src: GUESS (medium) set when a swap happened in a pass
        if (remaining) {
            do {
                if (!swapped)
                    break;
                for (swapped = 0; head; head = head->next) {
                    if (prev) {
                        void* cur = head->value;  // src: GUESS (medium) current value
                        Opaque_14030a900_before* before = (Opaque_14030a900_before*)prev->value;  // src: GUESS (medium) previous value
                        if ((int)compare(before, cur) > 0) {
                            if (before)
                                head->value = before;
                            if (cur)
                                prev->value = cur;
                            swapped = 1;
                        }
                    }
                    prev = head;
                }
                --remaining;
            } while (remaining);
        }
    }
}
