// name: DestroyElementArray  // src: GUESS (confidence: low) (extern "C" wrapper only invokes the Container destructor, which destroys 0x38-byte elements and free)
// Destroys a container of 0x38-byte elements and its allocator/size members.
#include <stdint.h>
#include "types/_nested.h"

extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

namespace {
struct Member0 {
    void* p;
    void* p2;
    __forceinline ~Member0() { BSTArrayHeapAllocator_dtor(this); }
};
struct Member10 {
    uint32_t count;
    __forceinline ~Member10() { BSTArrayBase_dtor_e0ca0(this); }
};
struct ElemField0 {
    char* s;
    __forceinline ~ElemField0() { BSFixedString_Release(&s); }
};
struct ElemField8 {
    char* s;
    __forceinline ~ElemField8() { BSFixedString_Release(&s); }
};
struct ElemField10 {
    char pad[0x28];
    __forceinline ~ElemField10() { BSPlatform_ContentId_dtor(pad); }
};
struct Elem {
    ElemField0 f0;
    ElemField8 f8;
    ElemField10 f10;
};
struct HolderFree {
    void** h;
    __forceinline ~HolderFree() { BSTArrayHeapAllocator_Deallocate(h); }
};
struct Container {
    Member0 m0;
    Member10 m10;
    __forceinline ~Container() {
        Elem* p = (Elem*)m0.p;  // src: GUESS (medium) element array cursor
        if (p) {
            uint32_t n = m10.count;  // src: GUESS (medium) element count
            if (n) {
                uint64_t i = n;  // src: GUESS (low) loop counter
                do {
                    p->Elem::~Elem();
                    ++p;
                    --i;
                } while (i);
            }
            { HolderFree hf{&m0.p}; }  // releases the element buffer
            m10.count = 0;
        }
    }
};
}

extern "C" void sub_1405ad210(Container* self) noexcept {
    self->Container::~Container();
}
