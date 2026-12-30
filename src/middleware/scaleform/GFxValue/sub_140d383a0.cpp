// name: GFxCharacter::SetPerspectiveFOV  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.755; declared void GFxCharacter::SetPerspectiveFOV(float))
// self->vfunc +0xa8 gives the movie root. When the value differs from the cached one and the root has the key-1
// state with a non-null object at +0x18: stores the value, builds two identity matrices (sub_140d02350), lets the
// object fill them (vfunc +0xc0(obj, root+0xc8, &second, &first, value, 0)), then copies the first to *(self+0x78)
// and the second to *(self+0x80), allocating each 0x40-byte block from the root's heap (+0x38, vfunc +0x50) on
// first use.
#include "types/GFxCharacter.h"
#include <string.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_allocMatrix_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_allocMatrix_a0 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x28];  // +10
    void* unk38;  // 38
};
}

namespace {
// Struct_140d383a0_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d383a0_root {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x90];          // 38  src: SHAPE (embedded object: address only)
    unsigned char visibleRect[0x8];           // C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d383a0_root) == 0xD0, "Struct_140d383a0_root layout");
}

namespace {
// Struct_140d383a0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d383a0_state {
    unsigned char _pad_0[0x18];
    void* renderer;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d383a0_state) == 0x20, "Struct_140d383a0_state layout");
}

namespace {
// Struct_140d383a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d383a0_self {
    unsigned char _pad_0[0x78];
    void* unk78;                        // 78
    void* unk80;                        // 80
    float unk88;                        // 88
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_140d383a0_self) == 0x90, "Struct_140d383a0_self layout");
}

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void NiMatrix4_SetIdentity(void* p);  // 140d02350

namespace {
__forceinline void* rootOf(void* self) {
    return ((void* (*)(void*))(*(void***)self)[0xa8 / 8])(self);
}
__forceinline void* getState(void* root) {
    void* bag = (char*)&((Struct_allocMatrix_a0*)root)->unk10[0];
    return ((void* (*)(void*, unsigned))(*(void***)bag)[3])(bag, 1);
}
__forceinline void* allocMatrix(void* self) {
    char* root = (char*)rootOf(self);
    void* heap = ((Struct_allocMatrix_a0*)root)->unk38;
    void* p = ((void* (*)(void*, unsigned long long, unsigned long long))(*(void***)heap)[0x50 / 8])(heap, 0x40, 0);
    if (p)
        NiMatrix4_SetIdentity(p);
    else
        p = 0;
    return p;
}
}  // namespace

extern "C" void sub_140d383a0(GFxCharacter* character /* src: GUESS (high) */, float perspFov /* src: GUESS (high) */) {
    GFxCharacter* self = character;
    Struct_140d383a0_root* root = (Struct_140d383a0_root*)rootOf(character);
    bool have = false;
    if (perspFov != self->PerspFOV && root) {
        Struct_140d383a0_state* state = (Struct_140d383a0_state*)getState(root);
        void* obj;
        if (state) {
            obj = state->renderer;
            if (obj)
                RefCountImpl_AddRef(obj);
        } else {
            obj = 0;
        }
        if (state)
            RefCountImpl_Release(state);
        have = obj != 0;
        if (obj)
            RefCountImpl_Release(obj);
    }
    if (!have)
        return;

    self->PerspFOV = perspFov;
    __declspec(align(16)) char second[0x40];  // rsp+0x80
    __declspec(align(16)) char first[0x40];  // rsp+0x40
    NiMatrix4_SetIdentity(second);
    NiMatrix4_SetIdentity(first);
    Struct_140d383a0_state* state = (Struct_140d383a0_state*)getState(root);
    void* obj;
    if (state) {
        obj = state->renderer;
        if (obj)
            RefCountImpl_AddRef(obj);
        RefCountImpl_Release(state);
    } else {
        obj = 0;
    }
    ((void (*)(void*, void*, void*, void*, float, unsigned char))(*(void***)obj)[0xc0 / 8])(
        obj, &root->visibleRect, second, first, self->PerspFOV, 0);
    RefCountImpl_Release(obj);

    if (!self->pPerspectiveMatrix3D)
        *(void**)&self->pPerspectiveMatrix3D = allocMatrix(character);
    memcpy(self->pPerspectiveMatrix3D, first, 0x40);
    if (!self->pViewMatrix3D)
        *(void**)&self->pViewMatrix3D = allocMatrix(character);
    memcpy(self->pViewMatrix3D, second, 0x40);
}
