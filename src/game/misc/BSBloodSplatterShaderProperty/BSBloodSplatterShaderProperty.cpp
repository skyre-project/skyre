// BSBloodSplatterShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBloodSplatterShaderProperty.h
#include "types/MemoryManager.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiRefObject.h"
#include "types/BSShaderProperty.h"
#include "types/BSBloodSplatterShaderProperty.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <stdint.h>
#include "types/BSGeometry.h"
#include "types/NiCloningProcess.h"
#include "skd_ints.h"
#include "types/NiObject.h"
#include "global_names.h"  // global names
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, size_t size, size_t count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void NiPointer_InitNull(void* p);  // 14024da60
extern "C" void NiPointer_Release_b29d0(void* p);  // 1401b29d0
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141b40fe8[];
namespace {
struct TagScope_14152d580 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_14152d580(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    __forceinline ~TagScope_14152d580() { *p = old; }
};
}
extern "C" char vtbl_141b40fe8[];
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, size_t size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void BSShaderProperty_RenderPassArray_Clear(void* p);  // 1414e77f0
extern "C" void BSShaderProperty_RenderPassArray_Add(void* p, void* q, BSShaderProperty* a1, BSGeometry* a2, int d, unsigned char b, void* z0, void* z1, void* z2, void* z3);  // 1414e78e0
extern "C" void* DAT_143435c08;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};
}
// Opaque_14152d9e0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14152d9e0_child;
namespace {
// Struct_14152d9e0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14152d9e0_obj {
    long long unk00;  // 00
    unsigned char _pad_8[0x120];
    long long shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_14152d9e0_obj) == 0x130, "Struct_14152d9e0_obj layout");
}
namespace {
// Struct_14152d9e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14152d9e0_node {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14152d9e0_node) == 0x128, "Struct_14152d9e0_node layout");
}
namespace {
// Struct_14152d9e0_payload: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14152d9e0_payload {
    long long unk00;  // 00
    unsigned char _pad_8[0xA0];
    long long apfAlphaSource;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_14152d9e0_payload) == 0xB0, "Struct_14152d9e0_payload layout");
}
extern "C" char DAT_143435bf8[];
extern "C" void BSBloodSplatterShaderProperty_SetFadeSourceRecurse(Struct_14152d9e0_obj* apObject, long long apfAlphaSource);

// sub_14152d580  name: BSBloodSplatterShaderProperty::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// Allocates and copy-initializes a 0xB0-byte object from a1 under a TLS tag scope (sub_14152d580).
NiObject* BSBloodSplatterShaderProperty::CreateClone(NiCloningProcess* cloning__p /* src: GUESS (high) */) {
    SKD_FN(14152d580);
    NiCloningProcess* cloning = cloning__p;
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope_14152d580 tag((unsigned*)&tlsBase->memContext, 0x1E);  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSBloodSplatterShaderProperty* clone = (BSBloodSplatterShaderProperty*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, false);  // src: GUESS (medium)
    u64 remaining = 3;  // src: GUESS (medium)
    if (clone) {
        clone->Construct();  // src: GUESS (low)
        *(void**)clone = BSBloodSplatterShaderProperty_vftable;
        EHVectorConstructorIterator(&clone->bloodTextures[0], 8, 3, NiPointer_InitNull, NiPointer_Release_b29d0);  // src: GUESS (low)
        clone->textureClampMode = 0;
        clone->alphaSource = 0;
    } else {
        clone = 0;
    }
    this->CopyMembers((char*)clone, cloning);  // src: GUESS (low)
    // Copy the three blood texture refs from this into the clone, adjusting refcounts.
    volatile long** slot = (volatile long**)&clone->bloodTextures[0];  // src: GUESS (medium)
    do {
        NiRefObject* oldTex = (NiRefObject*)*slot;  // src: GUESS (medium)
        volatile long* newTex = *(volatile long**)(((char*)this) + ((char*)slot - (char*)clone));  // src: GUESS (medium)
        if (*slot != newTex) {
            if (newTex)
                _InterlockedIncrement(newTex + 2);
            *slot = newTex;
            if (oldTex && _InterlockedExchangeAdd((volatile long*)&oldTex->_refCount, 0xFFFFFFFF) == 1)
                oldTex->DeleteThis();
        }
        ++slot;
        --remaining;
    } while (remaining);
    clone->textureClampMode = (unsigned)this->textureClampMode;
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_14152d790  name: BSBloodSplatterShaderProperty::BSBloodSplatterShaderProperty  // src: FO4_PDB (order: between 14152d580 and 14152d8b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 63, here 102)
// sub_14152d790 -- BSBloodSplatterShaderProperty ctor: base ctor, vtbl, vector-construct 3 x 8-byte members, clear tail
BSBloodSplatterShaderProperty* BSBloodSplatterShaderProperty::Construct_14152d790() {
    SKD_FN(14152d790);
    this->Construct();  // src: GUESS (low)
    (*(void**)this) = vtbl_141b40fe8;
    // constructs the three blood texture pointers (0x88..0xA0)
    EHVectorConstructorIterator(this->bloodTextures, 8, 3, NiPointer_InitNull, NiPointer_Release_b29d0);  // src: GUESS (low)
    this->textureClampMode = 0;
    this->alphaSource = nullptr;
    return this;  // src: GUESS (low)
}

// sub_14152d800  name: BSBloodSplatterShaderProperty::~BSBloodSplatterShaderProperty  // src: FO4_PDB (order: between 14152d580 and 14152d8b0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 153, here 152)
// BSBloodSplatterShaderProperty-style dtor: vtbl set, release 3 refcounted ptrs at +0x88, array dtor, tail base dtor.
void* BSBloodSplatterShaderProperty::Destruct() {
    SKD_FN(14152d800);
    (*(const BSBloodSplatterShaderProperty_vtbl**)this) = (const BSBloodSplatterShaderProperty_vtbl*)BSBloodSplatterShaderProperty_vftable;
    volatile signed __int32** textureRef = (volatile signed __int32**)this->bloodTextures;  // src: GUESS (medium)
    u64 remaining = 3;  // src: GUESS (medium)
    do {
        NiRefObject* refObj = (NiRefObject*)*textureRef;  // src: GUESS (medium)
        if (refObj) {
            *textureRef = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
        }
        ++textureRef;
        --remaining;
    } while (remaining);
    CRT_EHVectorDestructorIterator(this->bloodTextures, 8, 3, (void (*)(void*))NiPointer_Release_b29d0);
    return this->DestroyMembers();
}

// sub_14152d8b0  name: BSBloodSplatterShaderProperty::GetRenderPasses  // src: COMMONLIB (vtable slot 0x2a: RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_arg2, BSShaderAccumulator* a_accumulator) override)
// sub_14152d8b0: returns this+0x40, re-initialising the sub-object when the cached key at +0x34 (a3<<8) differs
void* BSBloodSplatterShaderProperty::GetRenderPasses(BSGeometry* geometry, uint32_t renderMode /* src: GUESS (medium) */, BSShaderAccumulator* accumulator) {
    SKD_FN(14152d8b0);
    uint32_t renderKey = renderMode << 8;  // src: GUESS (medium) cache key stored at +0x34
    if ((uint32_t)this->lastRenderPassState == renderKey)
        return &this->renderPassList;
    BSShaderProperty_RenderPassArray_Clear(&this->renderPassList);
    int passFlags = 0x5C006074 - (this->bloodTextures[2] != nullptr);  // src: GUESS (low) pass-state flags
    BSShaderProperty_RenderPassArray_Add(&this->renderPassList, BSBloodSplatterShader_pInstance, this, geometry, passFlags, 0, nullptr, nullptr, nullptr, nullptr);
    this->lastRenderPassState = renderKey;
    return &this->renderPassList;
}

namespace {
// src: SHAPE (vtable of the ForEachVisitor, slot 1 only)
struct Struct_14152d950_visitorVtbl {
    void* unk00;
    int (*unk08)(void*, NiSourceTexture*);
};
}

// sub_14152d950  name: BSBloodSplatterShaderProperty::ForEachTexture  // src: COMMONLIB (vtable slot 0x33: std::int32_t ForEachTexture(ForEachVisitor& a_visitor) override)
// Loops over three slots at this+0x88, calling a2->vtbl[1](a2, slot) until one returns <= 0.
int BSBloodSplatterShaderProperty::ForEachTexture(void* visitor /* src: GUESS (medium) */) {
    SKD_FN(14152d950);
    NiSourceTexture** slot = this->bloodTextures;  // src: GUESS (high) (walks bloodTextures[0..2])
    unsigned index;  // src: GUESS (high) (loop counter, bound 3)
    int visitResult;  // src: GUESS (medium) (visitor return; <= 0 stops the loop)
    for (index = 0; index < 3; ++index) {
        visitResult = (*(const Struct_14152d950_visitorVtbl**)visitor)->unk08(visitor, *slot);
        if (visitResult <= 0) break;
        ++slot;
    }
    return visitResult;  // src: GUESS (low)
}

// sub_14152dab0  name: BSBloodSplatterShaderProperty::~BSBloodSplatterShaderProperty  // src: COMMONLIB (vtable slot 0x0: ~BSBloodSplatterShaderProperty() override)
// BSBloodSplatterShaderProperty dtor (vptr set, release +0x88 array, base dtor, optional sized delete)
BSBloodSplatterShaderProperty* BSBloodSplatterShaderProperty::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14152dab0);
    (*(void**)this) = BSBloodSplatterShaderProperty_vftable;
    volatile long** texSlot = (volatile long**)this->bloodTextures;  // src: GUESS (medium) walks the 3 blood texture pointers
    u64 remaining = 3;  // src: GUESS (medium) slot count
    do {
        NiRefObject* tex = (NiRefObject*)*texSlot;  // src: GUESS (medium) NiPointer being released
        if (tex) {
            *texSlot = 0;
            // refcount lives at +8 of the object; last ref drops it via vtbl slot 1 (DeleteThis)
            if (_InterlockedExchangeAdd((volatile long*)&tex->_refCount, -1) == 1)  // release: last ref drops the object
                tex->DeleteThis();
        }
        ++texSlot;
        --remaining;
    } while (remaining);
    CRT_EHVectorDestructorIterator(this->bloodTextures, 8, 3, NiPointer_Release_b29d0);
    this->DestroyMembers();
    if ((deleteFlags & 1) != 0)  // bit 0 = scalar delete, sizeof 0xB0
        operator_delete_sized(this, 0xb0);
    return this;
}

// sub_14152d6f0  name: BSBloodSplatterShaderProperty::CopyMembers  // src: FO4_PDB (order: between 14152d580 and 14152d8b0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 130, here 140)
// sub_14152d6f0: copies base fields, 3 refcounted pointers at +0x88, and dword at +0xA0.
void BSBloodSplatterShaderProperty::CopyMembers_14152d6f0(BSBloodSplatterShaderProperty* dst /* src: GUESS (high) */, NiCloningProcess* ctx /* src: GUESS (low) */) {
    SKD_FN(14152d6f0);
    this->CopyMembers((char*)dst, ctx);

    // Slots at +0x88 are refcounted; retain new, release old.
    RefObj** slot = (RefObj**)dst->bloodTextures;  // this: GUESS (low)
    s64 diff = (char*)this - (char*)dst;  // this-to-dst byte offset; this: GUESS (confidence: low) (read off the code: diff -> s64)
    s64 count = 3;
    do {
        RefObj* oldObj = *slot;  // this: GUESS (low)
        RefObj* newObj = *(RefObj**)((char*)slot + diff);  // this: GUESS (low)
        if (oldObj != newObj) {
            if (newObj) {
                _InterlockedIncrement(&newObj->refCount);
            }
            *slot = newObj;
            if (oldObj && _InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {
                ((void (*)(void*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
            }
        }
        ++slot;
        --count;
    } while (count);

    dst->textureClampMode = this->textureClampMode;
}

// sub_14152d9e0  name: BSBloodSplatterShaderProperty::SetFadeSourceRecurse  // src: FO4_PDB (BSBloodSplatterShaderProperty::SetFadeSourceRecurse, Diaphora partial match (Local affinity, ratio 0.788), agrees with candidate rank 1)
// sub_14152d9e0 -- recursive scene walk: for the first payload (o+0x128) whose type matches DAT_143435bf8 store `v` at +0xa8;
// containers recurse into each non-null child.
// static
void BSBloodSplatterShaderProperty::SetFadeSourceRecurse(void* apObject__p, long long apfAlphaSource /* name src: FO4_PDB */) {
    SKD_FN(14152d9e0);
    Struct_14152d9e0_obj* apObject /* name src: FO4_PDB */ = (Struct_14152d9e0_obj*)apObject__p;
    if (apObject != 0) {
        // slot 0x38 is non-null for leaf objects: they carry the payload at +0x128
        if (((NiObject*)apObject)->AsGeometry() != 0) {  // class: RECORDED (receiver seen in the original game)
            Struct_14152d9e0_payload* payload = (Struct_14152d9e0_payload*)apObject->shaderProperty;  // src: GUESS (medium)
            // slot 0x10 is the RTTI getter; match the payload's type against DAT_143435bf8
            if (payload != 0 && ((NiObject*)payload)->GetRTTI() == (void*)BSBloodSplatterShaderProperty_ms_RTTI) {  // class: RECORDED (receiver seen in the original game)
                payload->apfAlphaSource = apfAlphaSource;  // +0xa8 (alphaSource slot of the shader property)
                return;
            }
        } else {
            // container: walk the child array at +0x118, count at +0x122
            Struct_14152d9e0_node* node = (Struct_14152d9e0_node*)((NiObject*)apObject)->AsNode();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
            if (node != 0) {
                unsigned short childCount = node->childCount;  // src: GUESS (medium)
                for (unsigned short i = 0; i < childCount; ++i) {  // src: GUESS (high) (loop index over childCount)
                    Opaque_14152d9e0_child* child = (Opaque_14152d9e0_child*)((long long**)node->children)[(unsigned long long)i];  // src: GUESS (medium)
                    if (child != 0) BSBloodSplatterShaderProperty_SetFadeSourceRecurse((Struct_14152d9e0_obj*)child, apfAlphaSource);
                }
            }
        }
    }
}
