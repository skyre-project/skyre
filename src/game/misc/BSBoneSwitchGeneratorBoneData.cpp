// BSBoneSwitchGeneratorBoneData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBoneSwitchGeneratorBoneData.h
#include "types/hkbBindable.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBindableCollector.h"
#include "types/hkMemoryAllocator.h"
#include "types/BSBoneSwitchGeneratorBoneData.h"
#include <windows.h>
#include "types/hkbVariableBindingSet.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bb3880_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3880_dst {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bb3880_dst) == 0x10, "Struct_140bb3880_dst layout");
}

namespace {
// Struct_140bb3880_srcExtra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3880_srcExtra {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140bb3880_srcExtra) == 0x18, "Struct_140bb3880_srcExtra layout");
}

namespace {
// Struct_140bb3880_allocated: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3880_allocated {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140bb3880_allocated) == 0x10, "Struct_140bb3880_allocated layout");
}

namespace {
// Struct_140bb3880_threadLocal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3880_threadLocal {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb3880_threadLocal) == 0x60, "Struct_140bb3880_threadLocal layout");
}

struct RefObj;
extern "C" char DAT_1419c07d8[];
extern "C" char DAT_141a03520[];
extern "C" unsigned int DAT_14325a844;
extern "C" void hkReferencedObject_AddReference(char* obj /* src: GUESS (low) */);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* hkbBoneWeightArray_ctor(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */);  // 140b01390
struct Obj;
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80

// sub_140bb3810  name: BSBoneSwitchGeneratorBoneData::collectBindables  // src: LE_MAP (?collectBindables@BSBoneSwitchGeneratorBoneData@@UAEXAAVhkbBindableCollector@@@Z, matched by vtable slot 0x3 of BSBoneSwitchGeneratorBoneData)
// sub_140bb3810: dispatch a2->vf0(a2,a1); if a1->[0x38] then return that->vf0x18(that,a2) else first result
long long BSBoneSwitchGeneratorBoneData::collectBindables(hkbBindableCollector* visitor /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(140bb3810);
    long long firstResult = ((long long (*)(void*, void*))(*(const hkbBindableCollector_vtbl**)visitor)->collectBindable)(visitor, this);  // src: GUESS (medium)
    char* target = (char*)this->boneWeight;  // src: GUESS (low)
    if (target)
        return ((long long (*)(void*, void*))(*(const hkbBindable_vtbl**)target)->collectBindables)(target, visitor);
    return firstResult;  // src: GUESS (low)
}

// sub_140bb3880  name: BSBoneSwitchGeneratorBoneData::BSBoneSwitchGeneratorBoneData  // src: LE_MAP (??0BSBoneSwitchGeneratorBoneData@@AAE@ABV0@@Z, LE matcher vtref pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
BSBoneSwitchGeneratorBoneData* BSBoneSwitchGeneratorBoneData::Construct(BSBoneSwitchGeneratorBoneData* src__p /* src: GUESS (medium) */) {
    BSBoneSwitchGeneratorBoneData* src = src__p;
    SKD_FN(140bb3880);
    Struct_140bb3880_dst* dst /* src: GUESS (medium) */ = (Struct_140bb3880_dst*)this;
    dst->unk08 = 0x1ffff;
    dst->unk00 = hkbBindable_vftable;
    hkbVariableBindingSet* prevRef = src->variableBindingSet;  // src: GUESS (medium)
    if (prevRef)
        prevRef->AddReference();
    this->variableBindingSet = src->variableBindingSet;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&this->areBindablesCached = 0;
    dst->unk00 = BSBoneSwitchGeneratorBoneData_vftable;
    this->generator = src->generator;
    this->boneWeight = 0;
    hkReferencedObject_AddReference((char*)this->generator);  // src: GUESS (low)
    Struct_140bb3880_srcExtra* srcExtra = (Struct_140bb3880_srcExtra*)src->boneWeight;  // src: GUESS (medium)
    if (!srcExtra)
        return (BSBoneSwitchGeneratorBoneData*)dst;  // src: GUESS (low)
    if (srcExtra->unk10) {
        // Thread-local allocator path: allocate a 0x40-byte block and copy into it.
        hkMemoryRouter* threadLocal = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
        char* memMgr = (char*)threadLocal->heap;  // src: GUESS (low)
        Struct_140bb3880_allocated* allocated = (Struct_140bb3880_allocated*)((hkMemoryAllocator*)memMgr)->blockAlloc(0x40);  // src: GUESS (low)
        allocated->unk08 = 0x40;
        char* copied = hkbBoneWeightArray_ctor((char*)allocated, (char*)src->boneWeight);  // src: GUESS (low)
        char* oldExtra = (char*)this->boneWeight;  // src: GUESS (medium)
        char* newExtra = copied;  // src: GUESS (medium)
        if (oldExtra && oldExtra != copied)
            hkReferencedObject_RemoveReference((RefObj*)oldExtra);
        this->boneWeight = (hkbBoneWeightArray*)newExtra;
        return (BSBoneSwitchGeneratorBoneData*)dst;  // src: GUESS (low)
    }
    hkReferencedObject_AddReference((char*)src->boneWeight);
    RefObj* oldExtra2 = (RefObj*)this->boneWeight;  // src: GUESS (medium) [retyped oldExtra2 -> RefObj: GUESS (confidence: medium), read off the code]
    if (oldExtra2)
        hkReferencedObject_RemoveReference(oldExtra2);
    this->boneWeight = src->boneWeight;
    return (BSBoneSwitchGeneratorBoneData*)dst;  // src: GUESS (low)
}

// sub_140bb3990  name: BSBoneSwitchGeneratorBoneData::~BSBoneSwitchGeneratorBoneData  // src: GUESS (confidence: high) (releases ref at +0x38, runs base dtor, then conditionally frees self via TLS allocator scalar deleti)
// sub_140bb3990: release/clear helper; optionally forwards this to a TLS-resolved vtable slot (size from word at +8, 0xFFFF -> 0x40)
BSBoneSwitchGeneratorBoneData* BSBoneSwitchGeneratorBoneData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bb3990);
    RefObj* refObj = (RefObj*)this->boneWeight;  // src: GUESS (medium) -- ref held in unk38, released first
    if (refObj)
        hkReferencedObject_RemoveReference(refObj);
    this->boneWeight = 0;
    hkbNode_dtor_d1a70((Obj*)this);
    if ((flags & 1) == 0)
        return this;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(this, 0x40);
        return this;
    }
    uint16_t size = this->memSizeAndFlags;  // src: GUESS (medium) -- allocation size word
    unsigned objSize = (size == 0xFFFF) ? 0x40u : (unsigned)size;  // src: GUESS (low)
    hkMemoryRouter* tlsSlots = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) -- per-thread slot table
    hkMemoryAllocator* memManager = tlsSlots->heap;  // src: GUESS (low)
    memManager->blockFree(this, objSize);
    return this;
}
