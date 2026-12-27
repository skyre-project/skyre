// Obj14107b2e0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Obj14107b2e0.h
#include "types/Obj14107b2e0.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size) throw(...);
// 141177a80
namespace {
struct Elem4_14107b2e0 { char bytes[4]; };
struct Elem48_14107b2e0 { char bytes[0x30]; };

// free the buffer of a_count elements through the container heap
template <class T>
__forceinline void FreeItems14107b2e0(T* items, int a_count) {
    ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(items, a_count * sizeof(T));
}

// hkArray as this destructor sees it
template <class T>
struct Array14107b2e0 {
    T* data;
    unsigned int size;
    int cap;
    __forceinline ~Array14107b2e0() noexcept(false) {
        size = 0;
        if (cap >= 0)
            FreeItems14107b2e0(data, cap & 0x3FFFFFFF);
        data = nullptr;
        cap = 0x80000000;
    }
};

struct Obj14107b2e0_14107b2e0 {
    void* vtbl;
    Array14107b2e0<Elem48_14107b2e0> a0;
    Array14107b2e0<Elem48_14107b2e0> a1;
    Array14107b2e0<Elem4_14107b2e0> a2;
    void* pad38;
    Array14107b2e0<Elem4_14107b2e0> a3;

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
// body: MUDCRAB (bshavok/Item16Array_107b2e0.cpp)
void* Obj14107b2e0::Destruct_14107b2e0(unsigned int flags) noexcept {
    SKD_FN(14107b2e0);
    Obj14107b2e0_14107b2e0* self = (Obj14107b2e0_14107b2e0*)this;
    self->Obj14107b2e0_14107b2e0::~Obj14107b2e0_14107b2e0();
    if (flags & 1) {
        if (!(flags & 4)) {
            Obj14107b2e0_14107b2e0::operator delete(self);
        } else {
            crt_global_delete(self, 0x50);
        }
    }
    return self;
}
