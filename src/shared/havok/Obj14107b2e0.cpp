// Obj14107b2e0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Obj14107b2e0.h
#include "types/Obj14107b2e0.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);
// 141177a80
namespace {
struct Arr4 {
    void* data;
    unsigned int size;
    int cap;
    ~Arr4() {
        size = 0;
        int c = cap;
        if (c >= 0) {
            void* alloc = &hkContainerHeapAllocator_s_alloc;
            void* vtbl = hkContainerHeapAllocator_s_alloc;
            ((hkMemoryAllocator*)alloc)->bufFree(data, (c & 0x3FFFFFFFu) * 4u);
        }
        data = nullptr;
        cap = 0x80000000;
    }
};

struct Arr48 {
    void* data;
    unsigned int size;
    int cap;
    ~Arr48() {
        size = 0;
        int c = cap;
        if (c >= 0) {
            void* alloc = &hkContainerHeapAllocator_s_alloc;
            void* vtbl = hkContainerHeapAllocator_s_alloc;
            ((hkMemoryAllocator*)alloc)->bufFree(data, (c & 0x3FFFFFFFu) * 0x30u);
        }
        data = nullptr;
        cap = 0x80000000;
    }
};

struct Obj14107b2e0_14107b2e0 {
    void* vtbl;
    Arr48 a0;
    Arr48 a1;
    Arr4 a2;
    void* pad38;
    Arr4 a3;

    static void operator delete(void* p) noexcept {
        if (p) {
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* heap = tls[0xB];
            ((hkMemoryAllocator*)heap)->blockFree(p, 0x50);
        }
    }
};
}

// sub_14107b2e0  name: Obj14107b2e0::~Obj14107b2e0 (scalar deleting)  // src: GUESS (confidence: high) (vtable dtor pattern, flag bit 1 frees self, 0x50 size)
// Scalar deleting destructor freeing 4 array members and optionally deallocating self.
void* Obj14107b2e0::Destruct_14107b2e0(unsigned int flags) {
    SKD_FN(14107b2e0);
    Obj14107b2e0_14107b2e0* self = (Obj14107b2e0_14107b2e0*)this;
    self->Obj14107b2e0_14107b2e0::~Obj14107b2e0_14107b2e0();
    if (flags & 1) {
        if (flags & 4) {
            crt_global_delete(self, 0x50);
        } else {
            Obj14107b2e0_14107b2e0::operator delete(self);
        }
    }
    return self;
}
