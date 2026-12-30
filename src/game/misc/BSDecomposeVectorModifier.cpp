// BSDecomposeVectorModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDecomposeVectorModifier.h
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include <windows.h>
#include "types/BSDecomposeVectorModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bb63a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb63a0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned char name[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSDecomposeVectorModifier)
};
static_assert(sizeof(Struct_140bb63a0_self) == 0x40, "Struct_140bb63a0_self layout");
}

namespace {
// Struct_140bb6310_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb6310_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    unsigned char name[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSDecomposeVectorModifier)
    unsigned long long vector;           // 50  src: GUESS (low) (field of BSDecomposeVectorModifier)
    unsigned long long unk58;           // 58
    unsigned long long x;           // 60  src: GUESS (low) (field of BSDecomposeVectorModifier)
    unsigned long long z;           // 68  src: GUESS (low) (field of BSDecomposeVectorModifier)
};
static_assert(sizeof(Struct_140bb6310_self) == 0x70, "Struct_140bb6310_self layout");
}

// Opaque_140bb64e0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb64e0_arg3;

// Opaque_140bb64e0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb64e0_arg4;


namespace {
// Struct_140bb6400_tlsCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb6400_tlsCtx {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb6400_tlsCtx) == 0x60, "Struct_140bb6400_tlsCtx layout");
}

extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a03de8[];
extern "C" char* hkStringPtr_ctor_a76c0(char* subobject /* src: GUESS (low) */);  // 140aa76c0
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" void* BSDecomposeVectorModifier_ctor_b6470(void* rec, void* mod);  // 140bb6470
extern "C" void hkStringPtr_dtor(void* self, unsigned int a2, void* a3, void* a4);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(void* self);  // 140ad1a70
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
namespace {
// Struct_140bb6470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb6470_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    unsigned long long userData;  // 30  src: GUESS (low) (field of BSDecomposeVectorModifier)
    unsigned char _pad_38[0x10];
    unsigned char enable;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
    float vector;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    unsigned int x;                 // 60  src: GUESS (low) (field of BSDecomposeVectorModifier)
    unsigned int y;                 // 64  src: GUESS (medium)
    unsigned int z;                 // 68  src: GUESS (low) (field of BSDecomposeVectorModifier)
    unsigned int tailValue;                 // 6C  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb6470_self) == 0x70, "Struct_140bb6470_self layout");
}
extern "C" hkbNode* hkbNode_ctor(hkbNode* self, const hkbNode* src);
extern "C" char DAT_1419de6c8[];

// sub_140bb6310  name: BSDecomposeVectorModifier::BSDecomposeVectorModifier  // src: LE_MAP (??0BSDecomposeVectorModifier@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 2.1 above the next one)
// sub_140bb6310: BSDecomposeVectorModifier constructor (hkbNode base init, member init, vtable set)
BSDecomposeVectorModifier* BSDecomposeVectorModifier::Construct_140bb6310() {
    SKD_FN(140bb6310);
    Struct_140bb6310_self* self /* src: GUESS (high) */ = (Struct_140bb6310_self*)this;
    *(uint32_t*)&this->memSizeAndFlags = 0x1ffff;
    this->variableBindingSet = 0;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000;
    this->areBindablesCached = 0;
    self->vtbl = hkbNode_vftable;
    this->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    this->enable = 1;
    self->vtbl = BSDecomposeVectorModifier_vftable;
    self->vector = 0;
    self->unk58 = 0;
    this->userData |= 2;
    self->x = 0;
    self->z = 0;
    return (BSDecomposeVectorModifier*)self;  // src: GUESS (low)
}

// sub_140bb63a0  name: BSDecomposeVectorModifier::BSDecomposeVectorModifier  // src: LE_MAP (??0BSDecomposeVectorModifier@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BSDecomposeVectorModifier* BSDecomposeVectorModifier::Construct_140bb63a0() {
    SKD_FN(140bb63a0);
    Struct_140bb63a0_self* self /* src: GUESS (high) */ = (Struct_140bb63a0_self*)this;
    // Reset the object's fields, then set its vtable-like pointer before and after the sub-object init.
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->areBindablesCached = 0;
    self->vtbl = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);  // src: GUESS (low)
    this->userData |= 2ull;
    this->id = 0xFFFF;
    self->vtbl = BSDecomposeVectorModifier_vftable;
    return (BSDecomposeVectorModifier*)self;  // src: GUESS (low)
}

// sub_140bb6400  name: BSDecomposeVectorModifier::cloneNode  // src: LE_MAP (?cloneNode@BSDecomposeVectorModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSDecomposeVectorModifier)
// sub_140bb6400: TLS lookup -> vtable alloc(0x70) -> tag word +8 = 0x70 -> tail-call sub_140bb6470(rec, a1)
void* BSDecomposeVectorModifier::Clone() {
    SKD_FN(140bb6400);
    hkMemoryRouter* tlsCtx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low) per-thread context from TLS slot
    hkMemoryAllocator* allocator = tlsCtx->heap;  // src: GUESS (medium) object whose vtable slot 1 allocates
    BSDecomposeVectorModifier* rec = (BSDecomposeVectorModifier*)allocator->blockAlloc(0x70);  // src: GUESS (medium) record passed to sub_140bb6470
    rec->memSizeAndFlags = 0x70;  // tag word stamped on the new record
    return BSDecomposeVectorModifier_ctor_b6470(rec, this);
}

// sub_140bb64e0  name: BSDecomposeVectorModifier::`scalar deleting destructor'  // src: FO4_PDB (BSDecomposeVectorModifier::`scalar deleting destructor', vtinherit sim 0.73)
BSDecomposeVectorModifier* BSDecomposeVectorModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */, Opaque_140bb64e0_arg3* arg3 /* src: GUESS (low) */, Opaque_140bb64e0_arg4* arg4 /* src: GUESS (low) */) {
    SKD_FN(140bb64e0);
    char flags8 = flags;  // src: GUESS (medium) low byte tested with bit masks below
    hkStringPtr_dtor(&this->name, flags, arg3, arg4);
    hkbNode_dtor_d1a70(this);
    if ((flags8 & 1) == 0)
        return this;
    if ((flags8 & 4) != 0) {
        crt_global_delete(this, 0x70);
        return this;
    }
    unsigned short storedSize = this->memSizeAndFlags;  // src: GUESS (medium) 0xFFFF means default size
    unsigned int size = (storedSize == 0xFFFF) ? 0x70u : (unsigned int)storedSize;  // src: GUESS (medium) 0x70 is the default size
    hkMemoryRouter* tlsValue = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) per-thread context slot
    hkMemoryAllocator* ctx = tlsValue->heap;  // src: GUESS (low) context object at TLS +0x58
    ctx->blockFree(this, size);
    return this;
}

// sub_140bb6470  name: BSDecomposeVectorModifier::BSDecomposeVectorModifier  // src: LE_MAP (??0BSDecomposeVectorModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSDecomposeVectorModifier,hkbModifier)
// sub_140bb6470: BSDecomposeVectorModifier copy constructor (base copy, vtable set, field copy).
void* BSDecomposeVectorModifier::Construct_140bb6470(BSDecomposeVectorModifier* mod /* name src: FO4_PDB */) {
    SKD_FN(140bb6470);
    Struct_140bb6470_self* self /* src: GUESS (high) */ = (Struct_140bb6470_self*)this;  // src: GUESS (confidence: medium) (read off the code: src -> BSDecomposeVectorModifier)
    hkbNode_ctor((hkbNode*)self, (const hkbNode*)mod);
    self->vtbl = hkbModifier_vftable;
    self->enable = mod->enable;
    self->vtbl = BSDecomposeVectorModifier_vftable;
    _mm_store_ps(&self->vector, _mm_load_ps((float*)&mod->vector));
    self->x = mod->x;
    self->y = mod->unk64;
    self->z = mod->z;
    unsigned int tailValue = mod->unk6C;  // src: GUESS (medium)
    self->userData |= 2ULL;
    self->tailValue = tailValue;
    return self;
}
