// name: GEdgeAA::ClearAndRelease  // src: GUESS (confidence: medium) (frees the paged arrays and the two flat ones)
// sub_140e99450: frees six paged block containers and two flat buffers via DAT_143275ae0 (+0x60)
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;

namespace {

struct PagedArray {
    uint64_t f0;
    uint64_t pageCount;
    uint64_t f10;
    void** pages;

    __forceinline void Clear() {
        uint64_t n = pageCount;
        if (n) {
            void** p = pages + (n - 1);
            do {
                --pageCount;
                void* alloc = GMemory_pGlobalHeap;
                ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, *p);
                --p;
            } while (pageCount != 0);
            void* arr = pages;
            pageCount = -1;
            void* alloc = GMemory_pGlobalHeap;
            ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, arr);
        }
        f10 = 0;
        pageCount = 0;
        f0 = 0;
        pages = nullptr;
    }
};

struct FlatArray {
    void* data;
    uint64_t size;
    uint64_t cap;

    __forceinline void Clear() {
        void* alloc = GMemory_pGlobalHeap;
        ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, data);
        cap = 0;
        size = 0;
        data = nullptr;
    }
};

struct ContainerGroup {
    PagedArray a0;
    PagedArray a20;
    PagedArray a40;
    FlatArray a60;
    PagedArray a78;
    PagedArray a98;
    PagedArray ab8;
    FlatArray ad8;
};

}  // namespace

extern "C" void sub_140e99450(ContainerGroup* self) {
    self->a0.Clear();
    self->a20.Clear();
    self->a40.Clear();
    self->a60.Clear();
    self->a78.Clear();
    self->a98.Clear();
    self->ab8.Clear();
    self->ad8.Clear();
}
