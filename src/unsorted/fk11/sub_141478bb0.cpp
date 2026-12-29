// name: Obj::Obj  // src: GUESS (confidence: low) (placement-new wrapper that inlines the Obj constructor; base init, vtable setup, and sub-object wiri)
// sub_141478bb0: constructor initializing base classes and virtual sub-members
#include <stdint.h>
#include <intrin.h>
#include <new>
#include <stddef.h>

// Opaque_141478bb0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141478bb0_a5;

// Opaque_141478bb0_a6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141478bb0_a6;

// Opaque_141478bb0_a7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141478bb0_a7;

extern "C" void* bnet_Subscription_ctor(void* self);  // 141390450
extern "C" void bnet_Subscription_dtor_0a2b0(void* self);  // 14130a2b0
extern "C" void bnet_OwnedPointer_dtor_61bd0(void* self);  // 141461bd0

extern "C" char vtbl_141afd3e0[];
extern "C" char vtbl_141b1f3a0[];
extern "C" char vtbl_141b1f3d8[];

namespace {

struct Base1 {
    void* vftable;
    uint64_t f08;
    uint16_t f10;
    __forceinline Base1() : vftable(vtbl_141afd3e0), f08(0), f10(0) {}
};

struct Base2 {
    void* vftable2;
    void* f20;
    char pad[0x18];
    __forceinline Base2() {
        bnet_Subscription_ctor(&vftable2);
    }
    __forceinline ~Base2() {
        bnet_Subscription_dtor_0a2b0(this);
    }
};

struct Mem50 {
    void* p0;
    void* p1;
    __forceinline Mem50(void* a6) {
        (*(void (**)(void*, void*))(*(uintptr_t*)a6 + 0x18))(a6, this);
    }
    __forceinline ~Mem50() {
        bnet_OwnedPointer_dtor_61bd0(this);
    }
};

struct Obj : Base1, Base2 {
    uint64_t f40;
    uint64_t f48;
    Mem50 m50;
    uint64_t f60;
    uint8_t f68;
    __m128 f70;
    uint32_t f80;
    alignas(8) char m88[8];  // retail lea rdx,[r14+0x88] (char[8] after a u32 at +0x80 landed at +0x84)

    __forceinline Obj(uint64_t a2, uint64_t a3, const __m128* a4, uint64_t* a5, void* a6, void** a7)
        : Base1(), Base2(), f40(a2), f48(a3), m50(a6) {
        this->vftable = vtbl_141b1f3a0;
        this->vftable2 = vtbl_141b1f3d8;
        this->f60 = *a5;
        this->f68 = 0;
        this->f70 = *a4;
        this->f80 = 0;
        void* p7 = *a7;
        (*(void (**)(void*, void*))(*(uintptr_t*)p7 + 0x10))(p7, &this->m88);
        *(void**)((char*)this->m50.p0 + 0x78) = this->f20;
    }
};

static_assert(offsetof(Obj, m88) == 0x88, "m88");

}  // namespace

extern "C" void* sub_141478bb0(void* storage /* src: GUESS (low) */, uint64_t first /* src: GUESS (low) */, uint64_t second /* src: GUESS (low) */, const __m128* sink /* src: GUESS (low) */, Opaque_141478bb0_a5* owner /* src: GUESS (low) */, Opaque_141478bb0_a6* state /* src: GUESS (low) */, Opaque_141478bb0_a7* tag /* src: GUESS (low) */) {
    __assume(storage != nullptr);
    return new (storage) Obj(first, second, sink, (uint64_t*)owner, (void*)state, (void**)tag);
}
