// name: DeferredNodePool::Flush  // src: GUESS (confidence: low) (drains two linked node lists at +0x8/+0x20 via release callback, resets cursors, then tail-calls a c)
// sub_14020aca0: drain cached node lists in object (rcx=this), then tail-call sub_140ce3f60.
#include "types/Struct_14020aca0.h"
#include <stdint.h>

namespace {
// Struct_14020aca0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020aca0_next {
    unsigned char _pad_0[0x200];
    void* next;  // 200  src: GUESS (low)
};
static_assert(sizeof(Struct_14020aca0_next) == 0x208, "Struct_14020aca0_next layout");
}

namespace {
// Struct_14020aca0_end: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020aca0_end {
    void* next;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14020aca0_end) == 0x8, "Struct_14020aca0_end layout");
}

namespace {
struct Struct_14020aca0_cur;
struct Struct_14020aca0_nextAfter;
}

namespace {
// Struct_14020aca0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020aca0_cur {
    unsigned char _pad_0[0x200];
    Struct_14020aca0_cur* nextInList;  // 200  src: GUESS (low)
};
static_assert(sizeof(Struct_14020aca0_cur) == 0x208, "Struct_14020aca0_cur layout");
}

namespace {
// Struct_14020aca0_nextAfter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020aca0_nextAfter {
    unsigned char _pad_0[0x200];
    Struct_14020aca0_nextAfter* unk200;  // 200
};
static_assert(sizeof(Struct_14020aca0_nextAfter) == 0x208, "Struct_14020aca0_nextAfter layout");
}

extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90

typedef void (*NodeRelFn)(char*, void*);

extern "C" void* sub_14020aca0(Struct_14020aca0* self /* src: GUESS (high) */) {
    void** listHead = (void**)&self->headPage;  // src: GUESS (medium) (pointer to list head at +8)
    Struct_14020aca0_next* next;  // src: GUESS (medium) (next node to visit)
    Struct_14020aca0_nextAfter* nextAfter;  // src: GUESS (low) (node after the current one)
    if (self->unk38) {
        do {
            *(uintptr_t*)&self->headCursor += 0x10;
            Struct_14020aca0_end* end = (Struct_14020aca0_end*)((char*)*listHead + 0x200);  // src: GUESS (medium) (end link of current node)
            if ((uintptr_t)self->headCursor < (uintptr_t)end) {
                next = (Struct_14020aca0_next*)*listHead;
            } else {
                next = (Struct_14020aca0_next*)end->next;
                Struct_14020aca0_nextAfter* node = (Struct_14020aca0_nextAfter*)*listHead;  // src: GUESS (medium) (node being released)
                if (node == self->tailPage) {
                    self->tailCursor = 0;
                    *(uintptr_t*)&self->headCursor = 0;
                    self->tailLink = listHead;
                    self->tailPage = nullptr;
                } else {
                    self->headCursor = next;
                }
                DeallocateFromScrapHeap(self, node);
                *listHead = next;
            }
        } while ((self->unk38)-- != 1);
    } else {
        next = (Struct_14020aca0_next*)*listHead;
    }
    if (next) {
        do {
            nextAfter = (Struct_14020aca0_nextAfter*)next->next;
            if (next == self->tailPage) {
                self->tailCursor = 0;
                *(uintptr_t*)&self->headCursor = 0;
                self->tailLink = listHead;
                self->tailPage = nullptr;
            } else {
                self->headCursor = nextAfter;
            }
            DeallocateFromScrapHeap(self, next);
            *listHead = nextAfter;
            next = (Struct_14020aca0_next*)nextAfter;
        } while (nextAfter);
    }
    self->tailLink = listHead;
    self->tailPage = nullptr;
    self->tailCursor = 0;
    self->headCursor = nullptr;
    if (self->freePages) {
        Struct_14020aca0_cur* nextInList;  // src: GUESS (low) (link read before release)
        do {
            Struct_14020aca0_cur* cur = (Struct_14020aca0_cur*)self->freePages;  // src: GUESS (medium) (head of second list at +0x20)
            nextInList = cur->nextInList;
            DeallocateFromScrapHeap(self, cur);
            self->freePages = nextInList;
        } while (nextInList);
    }
    return ((void* (*)(char*))ScrapHeapAllocator_Dtor)((char*)self);
}
