// StringPageQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StringPageQueue.h
#include "types/StringPageQueue.h"
#include <stdint.h>
extern "C" void ScrapHeapAllocator_Dtor();
extern "C" void DeallocateFromScrapHeap(void* a, void* aw2);
extern "C" void BSFixedString_Release(void* str);
// 140eb1100
namespace {

struct Page {
    char data[0x200];
    Page* next;
};

struct Base {
    void* pad0;
    __forceinline ~Base() noexcept {
        ScrapHeapAllocator_Dtor();
    }
};

struct Queue : Base {
    Page* head;                         // +0x08
    Page** tailNext;                    // +0x10
    Page* writePage;                    // +0x18
    Page* freeList;                     // +0x20
    char* writePtr;                     // +0x28
    char* readPtr;                      // +0x30
    uint32_t count;                     // +0x38
    uint32_t pad3C;                     // +0x3C

    __forceinline void FreeHeadPage() {
        Page* cur = head;
        Page* next = cur->next;
        if (cur == writePage) {
            writePtr = nullptr;
            readPtr = nullptr;
            tailNext = &head;
            writePage = nullptr;
        } else {
            readPtr = (char*)next;
        }
        DeallocateFromScrapHeap(this, cur);
        head = next;
    }

    __forceinline ~Queue() noexcept {
        while (count) {
            BSFixedString_Release(readPtr);
            readPtr += 0x10;
            if (readPtr >= (char*)&head->next) {
                FreeHeadPage();
            }
            --count;
        }
        while (head) {
            FreeHeadPage();
        }
        tailNext = &head;
        writePage = nullptr;
        writePtr = nullptr;
        readPtr = nullptr;
        while (freeList) {
            Page* cur = freeList;
            Page* next = cur->next;
            DeallocateFromScrapHeap(this, cur);
            freeList = next;
        }
    }
};

}

// sub_140be2ff0  name: StringPageQueue::~StringPageQueue  // src: GUESS (confidence: medium) (wrapper calls Queue dtor that drains 16-byte string items and frees pages; class name is a guess)
// sub_140be2ff0: destructor for a paged queue of 16-byte string items (0x200-byte pages + free list)
void StringPageQueue::Destruct_140be2ff0() {
    SKD_FN(140be2ff0);
    Queue* self = (Queue*)this;
    self->Queue::~Queue();
}
