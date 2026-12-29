// name: BSFaceGenKeyframe::BSFaceGenKeyframe  // src: GUESS (confidence: low) (placement-new wrapper constructing Obj with two vtables, embedded members, and EH-style base sub-obj)
// sub_141480ca0: constructor for a dual-base object with embedded sub-objects and EH unwind states
#include <stdint.h>
#include <new>

// Opaque_141480ca0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141480ca0_a3;

// Opaque_141480ca0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141480ca0_a4;

// Opaque_141480ca0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141480ca0_a5;

// Opaque_141480ca0_a6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141480ca0_a6;

// Opaque_141480ca0_a7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141480ca0_a7;

extern "C" void* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void* self);  // 1412ed570
extern "C" void* bnet_Subscription_ctor(void* self);  // 141390450

extern "C" void dtor_141480c80(void*);
extern "C" void dtor_141390510(void*);
extern "C" void dtor_1412ed630(void*);

extern "C" char vtbl_141afd3e0[];
extern "C" char vtbl_141b20bd8[];
extern "C" char vtbl_141b20c10[];

namespace {

struct Base1 {
    void* vftable;
    uint64_t f08;
    uint16_t f10;

    __forceinline Base1() : vftable(vtbl_141afd3e0), f08(0), f10(0) {}
    __forceinline ~Base1() { dtor_141480c80(this); }
};

struct Base2 {
    void* vftable;
    void* f20;
    char pad[0x18];

    __forceinline Base2() { bnet_Subscription_ctor(&vftable); }
    __forceinline ~Base2() { dtor_141390510(this); }
};

struct Member68 {
    char* ptr;
    uint64_t f70;

    __forceinline Member68(void* a7) {
        (*(void (**)(void*, Member68*))(*(void***)a7 + 3))(a7, this);
    }
    __forceinline ~Member68() { dtor_1412ed630(this); }
};

struct Member78 {
    void* vftable;

    __forceinline Member78() { bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(&vftable); }
};

struct Obj : Base1, Base2 {
    void* f40;
    void* f48;
    void* f50;
    void* f58;
    uint64_t f60;
    Member68 m68;
    Member78 m78;

    __forceinline Obj(void* a2, void* a3, void* a4, void* a5, uint64_t* a6, void* a7)
        : Base1(),
          Base2(),
          f40((this->Base1::vftable = vtbl_141b20bd8, this->Base2::vftable = vtbl_141b20c10, a2)),
          f48(a3),
          f50(a4),
          f58(a5),
          f60(*a6),
          m68(a7),
          m78() {
        *(void**)(m68.ptr + 0x78) = this->f20;
    }
};

}  // namespace

extern "C" Obj* sub_141480ca0(Obj* self, void* handle /* src: GUESS (low) */, Opaque_141480ca0_a3* first /* src: GUESS (low) */, Opaque_141480ca0_a4* second /* src: GUESS (low) */, Opaque_141480ca0_a5* third /* src: GUESS (low) */, Opaque_141480ca0_a6* fourth /* src: GUESS (low) */, Opaque_141480ca0_a7* fifth /* src: GUESS (low) */) {
    __assume(self != nullptr);
    return new (self) Obj(handle, (void*)first, (void*)second, (void*)third, (uint64_t*)fourth, (void*)fifth);
}
