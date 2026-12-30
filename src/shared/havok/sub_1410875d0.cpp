// name: HavokObject::UpdateChild  // src: GUESS (confidence: low) (forwards arg to child at self+0x10 via vfn+0x88 inside a guard on owner's +0x430 hook)
// sub_1410875d0: if a1[2] is set, call a1's vtable+0x140 object's +0x430 hook (fca0), run a1[2]->vfn+0x88(a2,0), then the +0x430 hook's release (fcc0).
#include <windows.h>

namespace {
// Struct_1410875d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410875d0_unk00 {
    unsigned char _pad_0[0x140];
    unsigned char unk140[0x8];  // 140  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410875d0_unk00) == 0x148, "Struct_1410875d0_unk00 layout");
}

namespace {
// Struct_1410875d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410875d0_self {
    Struct_1410875d0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* child;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410875d0_self) == 0x18, "Struct_1410875d0_self layout");
}

extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0

namespace {
struct Hook430 {
    char* obj;
    __forceinline explicit Hook430(char* owner /* src: GUESS (medium) */) : obj(owner) {
        if (owner) {
            char* hook = *(char**)(owner + 0x430);  // src: GUESS (medium)
            if (hook) bhkWorld_LockForRead(hook);
        }
    }
    ~Hook430() {
        if (obj) {
            char* hook = *(char**)(obj + 0x430);  // src: GUESS (medium)
            if (hook) bhkWorld_UnlockForRead(hook);
        }
    }
};
}

extern "C" void sub_1410875d0(Struct_1410875d0_self* self /* src: GUESS (medium) */, long long arg /* src: GUESS (low) */) {
    // child is only forwarded to when present; the guard brackets that call
    char* child = (char*)self->child;  // src: GUESS (medium)
    if (child) {
        Hook430 guard((char*)(*(char* (**)(void*))(self->vtbl)->unk140)(self));  // src: GUESS (medium)
        (*(void (**)(void*, long long, int))(*(char**)child + 0x88))(child, arg, 0);
    }
}
