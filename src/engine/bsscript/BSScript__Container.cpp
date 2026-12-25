// BSScript__Container: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Container.h
#include "types/BSScript__Container.h"
#include <stdint.h>
#include <stddef.h>
struct Opaque_1414ae630_ctx;
extern "C" void BSFixedString_Release(void* str);
extern "C" void ScrapHeapAllocator_Dtor(void* a);
extern "C" void DeallocateFromScrapHeap(void* a, void* aw2);
extern "C" void operator_delete_sized(void* p, unsigned long long sz) noexcept;
// 1415a743c
namespace {
struct Base {
    ~Base() {
        ScrapHeapAllocator_Dtor(this);
    }
};

struct Container : Base {
    uint64_t pad0;
    uint64_t head;
    uint64_t* tail_ptr;
    uint64_t block_18;
    uint64_t free_list;
    uint64_t field_28;
    uint64_t cur_item;
    uint32_t count;
    uint32_t pad3C;

    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline ~Container() {
        uint64_t* pHead = &head;  // src: GUESS (medium) head-slot pointer used as list link
        uint64_t h;  // src: GUESS (medium) current block handle
        if (count) {
            do {
                BSFixedString_Release((char**)cur_item);
                cur_item += 8;
                uint64_t blk = *pHead;  // src: GUESS (medium) block being retired
                uint64_t* pNext = (uint64_t*)(blk + 0x100);  // src: GUESS (medium) link field of blk
                if (cur_item < (uint64_t)pNext) {
                    h = blk;
                } else {
                    h = *pNext;
                    if (blk == block_18) {
                        field_28 = 0;
                        cur_item = 0;
                        tail_ptr = pHead;
                        block_18 = 0;
                    } else {
                        cur_item = h;
                    }
                    DeallocateFromScrapHeap(this, (void*)blk);
                    *pHead = h;
                }
            } while (--count != 0);
        } else {
            h = *pHead;
        }

        if (h) {
            uint64_t next;  // src: GUESS (medium) next block in chain
            do {
                next = *(uint64_t*)(h + 0x100);
                if (h == block_18) {
                    field_28 = 0;
                    cur_item = 0;
                    tail_ptr = pHead;
                    block_18 = 0;
                } else {
                    cur_item = next;
                }
                DeallocateFromScrapHeap(this, (void*)h);
                *pHead = next;
                h = next;
            } while (next);
        }

        tail_ptr = pHead;
        block_18 = 0;
        field_28 = 0;
        cur_item = 0;

        if (free_list) {
            uint64_t next;  // src: GUESS (medium) next free block
            do {
                uint64_t cur = free_list;  // src: GUESS (medium) free block being released
                next = *(uint64_t*)(cur + 0x100);
                DeallocateFromScrapHeap(this, (void*)cur);
                free_list = next;
            } while (next);
        }
    }
};
}

// sub_1414ae630  name: BSScript::Container::~Container  // src: GUESS (confidence: medium) (wrapper calls delete on container, whose destructor frees chained blocks and free list)
// sub_1414ae630: destroys and deallocates a chunked string-queue / arena container
void BSScript__Container::Destruct_1414ae630(void* container__p) {
    SKD_FN(1414ae630);
    Opaque_1414ae630_ctx* ctx /* src: GUESS (low) unused context argument */ = (Opaque_1414ae630_ctx*)this;
    Container* container /* src: GUESS (high) object being deleted */ = (Container*)container__p;
    (void)ctx;
    delete container;  // src: GUESS (low)
}
