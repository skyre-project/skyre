// TESWaterDisplacement: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWaterDisplacement.h
#include "types/NiNode.h"
#include "types/TESWaterSystem.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "types/TESWaterDisplacement.h"
#include <windows.h>
#include "types/NiAVObject.h"
#include "global_names.h"  // global names

// Opaque_140528900_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140528900_owner;
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1418e5e70[];
extern "C" volatile long DAT_14331c620;
extern "C" char* DAT_143230778;
extern "C" TESWaterSystem* DAT_1421a05e8;  // class: TESWaterSystem (te: singleton (methods retail calls on it))
namespace {
struct NiRefObjectBase {
    void* vftable;
    volatile long refCount;
    int pad0C;

    __forceinline NiRefObjectBase() {
        vftable = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
    __forceinline ~NiRefObjectBase() {
        (*(void (**)(void*))(*(char**)this + 0x8))(this);
    }
};

struct NiPointer {
    char* p;
    __forceinline NiPointer() : p(nullptr) {}
    __forceinline ~NiPointer() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
    __forceinline void assign(char* rhs) {
        char* old = p;
        if (old != rhs) {
            if (rhs) {
                _InterlockedIncrement((volatile long*)(rhs + 8));
            }
            p = rhs;
            if (old && _InterlockedExchangeAdd((volatile long*)(old + 8), -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct TESWaterDisplacement_140528900 : NiRefObjectBase {
    void* unk10;
    float unk18;
    int unk1C;
    char unk20;
    NiPointer sp28;

    __forceinline TESWaterDisplacement_140528900(float initialValue /* src: GUESS (low) */, void* owner /* src: GUESS (low) */)
        : NiRefObjectBase(), unk10(owner), unk18(initialValue), unk1C(0), unk20(0), sp28() {
        this->vftable = vtbl_1418e5e70;
        Vec3 pt;  // src: GUESS (low) (position built from global world data)
        *(uint64_t*)&pt.x = 0;
        *(uint32_t*)&pt.z = 0;
        char* g = g_pPlayer;  // src: GUESS (medium) (global world/cell singleton)
        if (g) {
            pt.x = *(float*)(g + 0x54);
            pt.y = *(float*)(g + 0x58);
            pt.z = this->unk18;
        }
        char* res = (TESWaterSystem_pInstance)->CreateWaterObject((unsigned*)&pt);  // src: GUESS (low) (lookup result)
        sp28.assign(res);
    }
};
}
extern "C" char DAT_1418e5e70[];
extern "C" char DAT_1417fffb8[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
// Struct_140528b30_resolved_unk128: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140528b30_resolved::unk128; class not known)
struct Struct_140528b30_resolved_unk128 {
    unsigned char _pad_0[0x8C];
    unsigned int unk8C;  // 8C
};
static_assert(sizeof(Struct_140528b30_resolved_unk128) == 0x90, "Struct_140528b30_resolved_unk128 layout");
}
namespace {
// Struct_140528b30_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140528b30_resolved {
    unsigned char _pad_0[0x128];
    Struct_140528b30_resolved_unk128* shaderProperty;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140528b30_resolved) == 0x130, "Struct_140528b30_resolved layout");
}
namespace {
}
extern "C" int DAT_14320403c;

// sub_140528900  name: TESWaterDisplacement::TESWaterDisplacement  // src: GUESS (confidence: medium) (placement-new wrapper around ctor)
// Reconstructed TESWaterDisplacement constructor (sub_140528900)
void* TESWaterDisplacement::Construct_140528900(float initialValue /* src: GUESS (low) */, Opaque_140528900_owner* owner /* src: GUESS (low) */) {
    SKD_FN(140528900);
    __assume(this != nullptr);
    return new ((void*)this) TESWaterDisplacement_140528900(initialValue, (void*)owner);
}

// sub_1405289d0  name: TESWaterDisplacement::~TESWaterDisplacement  // src: GUESS (confidence: low) (resets vptr to derived then base vtable, releases a ref at self[5], decrements a global count; the c)
void** TESWaterDisplacement::Destruct() {
    SKD_FN(1405289d0);
    *((void**)this) = TESWaterDisplacement_vftable;
    if (TESWaterSystem_pInstance) {
        NiNode* owner = TESWaterSystem_pInstance->waterRoot;  // src: GUESS (low) (global at +0x90, passed this[5])
        ((void (*)(void*, void*))(*(NiNode_vtbl**)owner)->DetachChild2)(owner, ((void**)this)[5]);
    }
    NiRefObject* releasedRef = (NiRefObject*)((void**)this)[5];  // src: GUESS (medium) (refcount object at this[5], cleared below)
    if (releasedRef) {
        ((void**)this)[5] = 0;
        if (_InterlockedExchangeAdd((volatile long*)&releasedRef->_refCount, -1) == 1)
            releasedRef->DeleteThis();
    }
    NiRefObject* heldRef = (NiRefObject*)((void**)this)[5];  // src: GUESS (medium) (second read of this[5] after clear)
    if (heldRef && _InterlockedExchangeAdd((volatile long*)&heldRef->_refCount, -1) == 1)
        heldRef->DeleteThis();
    *((void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&(*(long*)&NiRefObject_ms_uiObjects));
    return (void**)NiRefObject_vftable;
}

// sub_14052ef20  name: TESWaterDisplacement::~TESWaterDisplacement  // src: COMMONLIB (vtable slot 0x0: virtual ~TESWaterDisplacement())
TESWaterDisplacement* TESWaterDisplacement::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14052ef20);
    void** self = (void**)this;  // src: GUESS (low)
    *self = TESWaterDisplacement_vftable;
    if (TESWaterSystem_pInstance) {
        NiNode* owner = *(NiNode**)((char*)(*(void**)&TESWaterSystem_pInstance) + 0x90);  // src: GUESS (low)
        owner->DetachChild2((NiAVObject*)(self[5]));
    }
    NiRefObject* refA = (NiRefObject*)self[5];  // src: GUESS (low)
    if (refA) {
        self[5] = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refA->_refCount, -1) == 1)
            refA->DeleteThis();
    }
    NiRefObject* refB = (NiRefObject*)self[5];  // src: GUESS (low)
    if (refB && _InterlockedExchangeAdd((volatile long*)&refB->_refCount, -1) == 1)
        refB->DeleteThis();
    *self = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_140528b30  name: TESWaterDisplacement::SetStencilBit  // src: FO4_PDB (TESWaterDisplacement::SetStencilBit, Diaphora partial match (Same rare KOKA hash, ratio 0.834), agrees with candidate rank 1)
// sub_140528b30: if this->+0x1c unset and global counter < 7, assign counter; set bit in vcall-resolved object; return this->+0x1c
unsigned int TESWaterDisplacement::SetStencilBit() {
    SKD_FN(140528b30);
    TESWaterDisplacement* p = this;
    TESWaterDisplacement* self = p;  // src: GUESS (medium)
    if (self->stencilBit || (unsigned int)TESWaterDisplacement_uiCurrentStencilBit >= 7)
        return self->stencilBit;
    unsigned int newId = TESWaterDisplacement_uiCurrentStencilBit + 1;  // src: GUESS (medium)
    TESWaterDisplacement_uiCurrentStencilBit = newId;
    self->stencilBit = newId;
    NiAVObject* /* src: FO4_PDB */ owner = (NiAVObject*)self->displacementGeometry;  // src: GUESS (low)
    if (owner) {
        // vcall slot 0x38 resolves a sub-object; set its flag bit for this id
        Struct_140528b30_resolved* resolved = (Struct_140528b30_resolved*)owner->AsGeometry();  // src: GUESS (low)
        // one flag bit per assigned id, stored in the resolved sub-object's table
        if (resolved)
            resolved->shaderProperty->unk8C = 1u << self->stencilBit;
        return self->stencilBit;
    }
    return newId;  // src: GUESS (low)
}
