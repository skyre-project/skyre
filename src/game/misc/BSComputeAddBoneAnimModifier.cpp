// BSComputeAddBoneAnimModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSComputeAddBoneAnimModifier.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BSComputeAddBoneAnimModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bb5a50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb5a50_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bb5a50_self) == 0x40, "Struct_140bb5a50_self layout");
}

namespace {
// Struct_140bb59b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb59b0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned char unk38[0x28];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bb59b0_self) == 0x88, "Struct_140bb59b0_self layout");
}

// Opaque_140bb5ab0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb5ab0_context;

// Opaque_140bb6280_extraA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb6280_extraA;

// Opaque_140bb6280_extraB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb6280_extraB;

namespace {
// Struct_140bb5af0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb5af0_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb5af0_tlsData) == 0x60, "Struct_140bb5af0_tlsData layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a03ca8[];
extern "C" char DAT_1417eab80[];
extern "C" char DAT_14181fe60[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" void hkStringPtr_printf(void* a, void* b);  // 140aa7870
extern "C" char DAT_141a03d90[];
extern "C" unsigned long DAT_14325a844;
struct Obj;
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" void hkStringPtr_dtor(void* self, unsigned int a2, void* a3, void* a4);  // 140aa77d0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);

// sub_140bb59b0  name: BSComputeAddBoneAnimModifier::BSComputeAddBoneAnimModifier  // src: LE_MAP (??0BSComputeAddBoneAnimModifier@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BSComputeAddBoneAnimModifier* BSComputeAddBoneAnimModifier::Construct_140bb59b0() {
    SKD_FN(140bb59b0);
    Struct_140bb59b0_self* self /* src: GUESS (medium) */ = (Struct_140bb59b0_self*)this;
    *(uint32_t*)&this->memSizeAndFlags = 0x1FFFF;
    this->variableBindingSet = 0;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000;
    this->areBindablesCached = 0;
    self->unk00 = hkbNode_vftable;
    this->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->unk38);  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    this->enable = 1;
    self->unk00 = BSComputeAddBoneAnimModifier_vftable;
    *(unsigned short*)&this->boneIndex = 0xFFFF;
    (*(__m128*)&self->unk60) = _mm_setzero_ps();
    (*(__m128*)&self->unk70) = *(const __m128*)kVec4_0_0_0_1;
    *(__m128*)&self->unk80 = *(const __m128*)kVec4_1_1_1_0;
    this->userData |= 1ULL;
    this->skeletonMemory = 0;
    return (BSComputeAddBoneAnimModifier*)self;  // src: GUESS (low)
}

// sub_140bb5a50  name: BSComputeAddBoneAnimModifier::BSComputeAddBoneAnimModifier  // src: LE_MAP (??0BSComputeAddBoneAnimModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BSComputeAddBoneAnimModifier* BSComputeAddBoneAnimModifier::Construct_140bb5a50() {
    SKD_FN(140bb5a50);
    Struct_140bb5a50_self* self /* src: GUESS (medium) */ = (Struct_140bb5a50_self*)this;
    // Reset the fields at +0x18..+0x28, then set the first pointer to the initial vtable.
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->areBindablesCached = 0;
    self->unk00 = hkbNode_vftable;
    // Sub-object at +0x38 is initialised by a helper.
    hkStringPtr_ctor_a77c0((char*)&self->unk38);  // src: GUESS (low)
    this->userData |= 1ULL;
    this->id = 0xFFFF;
    // Final vtable for the finished object.
    self->unk00 = BSComputeAddBoneAnimModifier_vftable;
    return (BSComputeAddBoneAnimModifier*)self;  // src: GUESS (low)
}

// sub_140bb5ab0  name: BSComputeAddBoneAnimModifier::isValid  // src: LE_MAP (?isValid@BSComputeAddBoneAnimModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of BSComputeAddBoneAnimModifier)
// sub_140bb5ab0: returns 1 if word at +0x50 != -1; else calls sub_140aa7870(a2, &DAT_141a03d90) and returns 0.
char BSComputeAddBoneAnimModifier::isValid(Opaque_140bb5ab0_context* context /* src: GUESS (low) */) {
    SKD_FN(140bb5ab0);
    if (this->boneIndex != -1)
        return 1;
    hkStringPtr_printf(context, str_TheBSComputeAddBoneAnimModifierRequiresThat);
    return 0;
}

// sub_140bb5af0  name: BSComputeAddBoneAnimModifier::cloneNode  // src: LE_MAP (?cloneNode@BSComputeAddBoneAnimModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSComputeAddBoneAnimModifier)
void* BSComputeAddBoneAnimModifier::Clone() {
    SKD_FN(140bb5af0);
    // per-thread context block fetched from TLS
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    // allocate 0xA0 bytes through the allocator at tlsData[0xB] (vtbl slot 1)
    BSComputeAddBoneAnimModifier* newObj = (BSComputeAddBoneAnimModifier*)((void* (*)(void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)tlsData->heap)->blockAlloc)(tlsData->heap, 0xA0);  // src: GUESS (medium)
    newObj->memSizeAndFlags = 0xA0;
    return newObj->Construct_140bb6200(this);
}

// sub_140bb6280  name: BSComputeAddBoneAnimModifier::`scalar deleting destructor'  // src: FO4_PDB (BSComputeAddBoneAnimModifier::`scalar deleting destructor', vtinherit sim 0.73)
// sub_140bb6280: flag-driven teardown/dispatch on object a1 (returns a1)
BSComputeAddBoneAnimModifier* BSComputeAddBoneAnimModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */, Opaque_140bb6280_extraA* extraA /* src: GUESS (low) */, Opaque_140bb6280_extraB* extraB /* src: GUESS (low) */) {
    SKD_FN(140bb6280);
    unsigned char flags8 = flags;  // src: GUESS (medium)
    hkStringPtr_dtor(&this->name, flags, extraA, extraB);
    hkbNode_dtor_d1a70((Obj*)this);
    if ((flags8 & 1) == 0)
        return this;
    if (flags8 & 4) {
        crt_global_delete(this, 0xA0);
        return this;
    }
    uint16_t stored = this->memSizeAndFlags;  // src: GUESS (low)
    unsigned int resolved;  // src: GUESS (low)
    if (stored == 0xFFFF)
        resolved = 0xA0;
    else
        resolved = stored;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
    hkMemoryAllocator* obj = tls->heap;  // src: GUESS (low)
    obj->blockFree(this, resolved);
    return this;
}
