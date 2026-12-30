// BSInterpValueModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSInterpValueModifier.h
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include <windows.h>
#include "types/BSInterpValueModifier.h"
#include "global_names.h"  // global names
struct BSInterpValueModifier;

namespace {
// Struct_140bb8240_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb8240_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned char name[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSInterpValueModifier)
};
static_assert(sizeof(Struct_140bb8240_self) == 0x40, "Struct_140bb8240_self layout");
}

namespace {
// Struct_140bb83e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bb83e0_self {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of BSInterpValueModifier)
    unsigned char _pad_A[0x2E];
    unsigned char name[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSInterpValueModifier)
};
static_assert(sizeof(Struct_140bb83e0_self) == 0x40, "Struct_140bb83e0_self layout");
}

namespace {
// Struct_140bb82c0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb82c0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb82c0_tls) == 0x60, "Struct_140bb82c0_tls layout");
}

extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04548[];
extern "C" char* hkStringPtr_ctor_a76c0(void* a);  // 140aa76c0
extern "C" char* hkStringPtr_ctor_a77c0(void* member /* src: GUESS (low) */);  // 140aa77c0
extern "C" unsigned long DAT_14325a844;
extern "C" void* BSInterpValueModifier_ctor_b8370(BSInterpValueModifier* obj, const BSInterpValueModifier* mod);  // 140bb8370
extern "C" float BSLimbIKModifier_ComputeClampedWeight(float, float);  // 140bbea80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
struct Obj;
extern "C" void hkStringPtr_dtor(void*, long long, long long, long long);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(hkbNode* self);  // 140ad1a70
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
namespace {
// Struct_140bb8370_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb8370_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    unsigned long long userData;  // 30  src: GUESS (low) (field of BSInterpValueModifier)
    unsigned char _pad_38[0x10];
    char enable;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
    int source;                          // 50  src: GUESS (low) (field of BSInterpValueModifier)
    int target;                          // 54  src: GUESS (low) (field of BSInterpValueModifier)
    int result;                          // 58  src: GUESS (low) (field of BSInterpValueModifier)
    int gain;                          // 5C  src: GUESS (low) (field of BSInterpValueModifier)
    int timeStep;                          // 60  src: GUESS (low) (field of BSInterpValueModifier)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140bb8370_self) == 0x68, "Struct_140bb8370_self layout");
}
extern "C" hkbNode* hkbNode_ctor(hkbNode* self, const hkbNode* src);
extern "C" char DAT_1419de6c8[];

// sub_140bb81c0  name: BSInterpValueModifier::BSInterpValueModifier  // src: LE_MAP (??0BSInterpValueModifier@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 11.0, 2.1 above the next one)
BSInterpValueModifier* BSInterpValueModifier::Construct_140bb81c0() {
    SKD_FN(140bb81c0);
    BSInterpValueModifier* self /* src: GUESS (high) */ = this;
    *(uint32_t*)&this->memSizeAndFlags = 0x1FFFF;
    this->variableBindingSet = 0;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000;
    this->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    this->userData = 0;
    hkStringPtr_ctor_a76c0(&self->name);  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    this->enable = 1;
    this->userData |= 2;
    *(void**)self = BSInterpValueModifier_vftable;
    *(uint64_t*)&self->source = 0;
    *(uint64_t*)&self->result = 0;
    *(uint32_t*)&self->timeStep = 0;
    return self;  // src: GUESS (low)
}

// sub_140bb8240  name: BSInterpValueModifier::BSInterpValueModifier  // src: LE_MAP (??0BSInterpValueModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140bb8240: hkbNode-derived ctor init (BSInterpValueModifier); returns this.
BSInterpValueModifier* BSInterpValueModifier::Construct_140bb8240() {
    SKD_FN(140bb8240);
    Struct_140bb8240_self* self /* src: GUESS (high) */ = (Struct_140bb8240_self*)this;
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->areBindablesCached = 0;
    // base vtable is set first, then the member init runs before the derived vtable is installed
    self->vtbl = hkbNode_vftable;
    hkStringPtr_ctor_a77c0(&self->name);  // src: GUESS (low)
    this->userData |= 2ULL;
    this->id = 0xFFFF;
    self->vtbl = BSInterpValueModifier_vftable;
    return (BSInterpValueModifier*)self;  // src: GUESS (low)
}

// sub_140bb82c0  name: BSInterpValueModifier::cloneNode  // src: LE_MAP (?cloneNode@BSInterpValueModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSInterpValueModifier)
// sub_140bb82c0: fetch TLS context, allocate 0x68-byte object via its manager vtable, tag it, tail-call sub_140bb8370.
void* BSInterpValueModifier::Clone() {
    SKD_FN(140bb82c0);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    BSInterpValueModifier* obj = (BSInterpValueModifier*)mgr->blockAlloc(0x68);  // src: GUESS (medium)
    // Tag the new object's unk08 field with its allocation size.
    obj->memSizeAndFlags = 0x68;
    return BSInterpValueModifier_ctor_b8370(obj, this);
}

// sub_140bb8320  name: BSInterpValueModifier::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
// sub_140bb8320: store a3 into a1[0x18]; a1[0x16] = lerp(a1[0x14], a1[0x15], sub_140bbea80(a1[0x17]))
void BSInterpValueModifier::Update(long long unused /* src: GUESS (low) */, float value /* src: GUESS (medium) */) {
    SKD_FN(140bb8320);
    float start = this->source;  // src: GUESS (medium)
    this->timeStep = value;
    this->result = BSLimbIKModifier_ComputeClampedWeight(this->gain, value) * (this->target - start) + start;
}

// sub_140bb83e0  name: BSInterpValueModifier::`scalar deleting destructor'  // src: FO4_PDB (BSInterpValueModifier::`scalar deleting destructor', vtinherit sim 0.73)
BSInterpValueModifier* BSInterpValueModifier::DeletingDtor(long long flagsArg /* src: GUESS (medium) */, long long a3, long long a4) {
    SKD_FN(140bb83e0);
    Obj* self /* src: GUESS (medium) */ = (Obj*)this;
    char flags = flagsArg;  // src: GUESS (medium)
    unsigned valueOrDefault;  // src: GUESS (low)
    hkStringPtr_dtor(((Struct_140bb83e0_self*)self)->name, flagsArg, a3, a4);
    hkbNode_dtor_d1a70((hkbNode*)self);
    if ((flags & 1) == 0)
        return (BSInterpValueModifier*)self;
    if ((flags & 4) != 0) {
        crt_global_delete(self, 0x68);
        return (BSInterpValueModifier*)self;
    }
    unsigned short rawId = ((Struct_140bb83e0_self*)self)->memSizeAndFlags;  // src: GUESS (low)
    // 0xFFFF appears to mean "no id stored", so fall back to the object size 0x68
    if (rawId == 0xFFFF)
        valueOrDefault = 0x68;
    else
        valueOrDefault = rawId;
    hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
    hkMemoryAllocator* manager = tlsData->heap;  // src: GUESS (low)
    manager->blockFree(self, valueOrDefault);
    return (BSInterpValueModifier*)self;
}

// sub_140bb8370  name: BSInterpValueModifier::BSInterpValueModifier  // src: LE_MAP (??0BSInterpValueModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSInterpValueModifier,hkbModifier)
void* BSInterpValueModifier::Construct_140bb8370(BSInterpValueModifier* mod /* name src: FO4_PDB */) {
    SKD_FN(140bb8370);
    Struct_140bb8370_self* self = (Struct_140bb8370_self*)this;
    hkbNode_ctor((hkbNode*)self, (const hkbNode*)mod);
    // Vtable pointer is written twice; the second store is the one that stays.
    self->vtbl = hkbModifier_vftable;
    self->enable = mod->enable;
    self->vtbl = BSInterpValueModifier_vftable;
    self->source = *(int*)&mod->source;
    self->target = *(int*)&mod->target;
    self->result = *(int*)&mod->result;
    self->gain = *(int*)&mod->gain;
    int copiedField60 = *(int*)&mod->timeStep;  // src: GUESS (low) (value is read before the flag update and stored back)
    self->userData |= 2ULL;  // sets bit 1 of the 64-bit flags at +0x30
    self->timeStep = copiedField60;
    return self;
}
