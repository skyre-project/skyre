// NiControllerSequence__IDTag: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiControllerSequence__IDTag.h
#include "types/NiControllerSequence__IDTag.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/NiControllerSequence.h"
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/NiStream.h"
#include "types/NiStringPalette.h"
#include <emmintrin.h>
#include "global_names.h"  // global names
extern "C" void BSFixedString_Release(clib::BSFixedString* str);
typedef long long (*sub_140eb1100_fn)(void*);
namespace {
// Struct_140f56fd0_fields: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f56fd0_fields {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f56fd0_fields) == 0x28, "Struct_140f56fd0_fields layout");
}
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);
namespace {
}
namespace {
// Struct_140f5b5c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5b5c0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140f5b5c0_self) == 0x28, "Struct_140f5b5c0_self layout");
}
// 140eb1250
typedef char* (*cleanup_fn)(char**);
// sub_140f5b430: zero five pointer slots, run sub_140f5b5c0 and five sub_140eb11e0 member initializers.
namespace {
// Struct_140f5b430_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f5b430_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140f5b430_self) == 0x28, "Struct_140f5b430_self layout");
}
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);
extern "C" long long NiControllerSequence_IDTag_ClearValues(void* self);
extern "C" char DAT_14331d820[];

// sub_140f5b0e0  name: NiControllerSequence::IDTag::~IDTag  // src: FO4_PDB (order: between 140f5a540 and 140f5b190; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 58, here 58)
long long NiControllerSequence__IDTag::Destruct_140f5b0e0() {
    SKD_FN(140f5b0e0);
    NiControllerSequence* self = (NiControllerSequence*)this;
    ((sub_140eb1100_fn)BSFixedString_Release)(&self->interpArray);
    ((sub_140eb1100_fn)BSFixedString_Release)(&self->arraySize);  // same address as +0x18
    ((sub_140eb1100_fn)BSFixedString_Release)(&self->name);  // BSFixedString at +0x10
    ((sub_140eb1100_fn)BSFixedString_Release)(&self->_refCount);  // +0x8
    return ((sub_140eb1100_fn)BSFixedString_Release)(self);
}

// sub_140f56fd0  name: NiControllerSequence::IDTag::RegisterStreamables  // src: FO4_PDB (NiControllerSequence::IDTag::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.751), agrees with candidate rank 1)
// Visits five 8-byte fields of `fields` through the visitor's virtual slot +0x40 (last call returns its result).
long long NiControllerSequence__IDTag::RegisterStreamables(NiStream* visitor /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(140f56fd0);
    Struct_140f56fd0_fields* fields /* src: GUESS (medium) */ = (Struct_140f56fd0_fields*)this;
    visitor->RegisterFixedString((long long*)fields);
    visitor->RegisterFixedString(&fields->unk08);
    visitor->RegisterFixedString(&fields->unk10);
    visitor->RegisterFixedString(&fields->unk18);
    return ((long long (*)(void*, void*))(*(NiStream_vtbl**)visitor)->RegisterFixedString)(visitor, &fields->unk20);
}

// sub_140f570a0  name: NiControllerSequence::IDTag::SaveBinary  // src: FO4_PDB (NiControllerSequence::IDTag::SaveBinary, Diaphora partial match (Local affinity, ratio 0.799), agrees with candidate rank 1)
// sub_140f570a0: calls sub_140ee4990(a2, a1 + k) for k = 0..4, returning the last result.
void* NiControllerSequence__IDTag::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f570a0);
    void** slots /* src: GUESS (low) */ = (void**)this;
    kStream->LoadFixedString((long long*)slots);
    kStream->LoadFixedString((long long*)(slots + 1));
    kStream->LoadFixedString((long long*)(slots + 2));
    kStream->LoadFixedString((long long*)(slots + 3));
    return kStream->LoadFixedString((long long*)(slots + 4));
}

// sub_140f57100  name: NiControllerSequence::IDTag::HandleDeprecatedExtraData  // src: LE_MAP (?HandleDeprecatedExtraData@IDTag@NiControllerSequence@@QAEXPAVNiStringPalette@@AAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Zeroes a 5-slot record at a1; for each slot with index != -1, resolves a2->base+index via sub_140eb0f90 and feeds it to sub_140eb1250, then releases the temp via sub_140eb1100.
void NiControllerSequence__IDTag::HandleDeprecatedExtraData(NiStringPalette* stringTable /* src: GUESS (medium) */) {
    SKD_FN(140f57100);
    NiControllerSequence__IDTag* record /* src: GUESS (medium) */ = this;
    unsigned int slot0 = record->objectName;  // src: GUESS (medium)
    unsigned int slot1 = record->propertyType;  // src: GUESS (medium)
    unsigned int slot2 = record->controllerType;  // src: GUESS (medium)
    unsigned int slot3 = record->controllerID;  // src: GUESS (medium)
    unsigned int slot4 = record->interpolatorID;  // src: GUESS (medium)
    __int64 zeroTemp = 0;  // src: GUESS (medium)
    __m128d zero = _mm_load_sd((double*)&zeroTemp);  // src: GUESS (medium)
    __m128d zeroPair = _mm_unpacklo_pd(zero, zero);  // src: GUESS (medium)
    *(__m128d*)record = zeroPair;
    *((__m128d*)record + 1) = zeroPair;
    _mm_storel_pd((double*)&record->interpolatorID, zeroPair);
    char* strTemp;  // src: GUESS (medium)
    // Each slot holds a string-table offset; 0xFFFFFFFF means empty.
    if (slot0 != 0xFFFFFFFFu) {
        char** resolved = (char**)BSFixedString_ctor_b0f90(&strTemp, (const char*)stringTable->pcBuffer + slot0);  // src: GUESS (medium)
        BSFixedString_MoveAssign(record, resolved);
        ((void (*)(void* str))BSFixedString_Release)(&strTemp);
    }
    if (slot1 != 0xFFFFFFFFu) {
        char** resolved = (char**)BSFixedString_ctor_b0f90(&strTemp, (const char*)stringTable->pcBuffer + slot1);  // src: GUESS (medium)
        BSFixedString_MoveAssign(&record->propertyType, resolved);
        ((void (*)(void* str))BSFixedString_Release)(&strTemp);
    }
    if (slot2 != 0xFFFFFFFFu) {
        char** resolved = (char**)BSFixedString_ctor_b0f90(&strTemp, (const char*)stringTable->pcBuffer + slot2);  // src: GUESS (medium)
        BSFixedString_MoveAssign(&record->controllerType, resolved);
        ((void (*)(void* str))BSFixedString_Release)(&strTemp);
    }
    if (slot3 != 0xFFFFFFFFu) {
        char** resolved = (char**)BSFixedString_ctor_b0f90(&strTemp, (const char*)stringTable->pcBuffer + slot3);  // src: GUESS (medium)
        BSFixedString_MoveAssign(&record->controllerID, resolved);
        ((void (*)(void* str))BSFixedString_Release)(&strTemp);
    }
    if (slot4 != 0xFFFFFFFFu) {
        char** resolved = (char**)BSFixedString_ctor_b0f90(&strTemp, (const char*)stringTable->pcBuffer + slot4);  // src: GUESS (medium)
        BSFixedString_MoveAssign(&record->interpolatorID, resolved);
        ((void (*)(void* str))BSFixedString_Release)(&strTemp);
    }
    ((void (*)(void* str))BSFixedString_Release)(&zeroTemp);
}

// sub_140f5b5c0  name: NiControllerSequence::IDTag::ClearValues  // src: FO4_PDB (?ClearValues@IDTag@NiControllerSequence@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 10.0)
__int64 NiControllerSequence__IDTag::ClearValues() {
    SKD_FN(140f5b5c0);
    Struct_140f5b5c0_self* slots /* src: GUESS (medium) */ = (Struct_140f5b5c0_self*)this;
    Struct_140f5b5c0_self* self = slots;
    char* tmp;  // src: GUESS (medium) string temp, filled by sub_140eb0f90 (BSFixedString ctor)
    try {
        // each slot gets a fresh string temp, released right after assignment
        BSFixedString_MoveAssign(self, BSFixedString_ctor_b0f90(&tmp, nullptr));
        ((cleanup_fn)BSFixedString_Release)(&tmp);
        BSFixedString_MoveAssign(&self->unk08, BSFixedString_ctor_b0f90(&tmp, nullptr));
        ((cleanup_fn)BSFixedString_Release)(&tmp);
        BSFixedString_MoveAssign(&self->unk10, BSFixedString_ctor_b0f90(&tmp, nullptr));
        ((cleanup_fn)BSFixedString_Release)(&tmp);
        BSFixedString_MoveAssign(&self->unk18, BSFixedString_ctor_b0f90(&tmp, nullptr));
        ((cleanup_fn)BSFixedString_Release)(&tmp);
        BSFixedString_MoveAssign(&self->unk20, BSFixedString_ctor_b0f90(&tmp, nullptr));
        return (__int64)((cleanup_fn)BSFixedString_Release)(&tmp);
    } catch (...) {
        throw;
    }
}

// sub_140f5b430  name: NiControllerSequence::IDTag::IDTag  // src: GUESS (confidence: medium) (zeroes five BSFixedString slots, runs base init, then assigns five strings; Container::Grow caller s)
// sub_140f5b430: zero five pointer slots, run sub_140f5b5c0 and five sub_140eb11e0 member initializers.
char** NiControllerSequence__IDTag::IDTag() {
    SKD_FN(140f5b430);
    Struct_140f5b430_self* self /* src: GUESS (medium) */ = (Struct_140f5b430_self*)this;
    try {
        // Null the five string slots before the base init and the assignments below.
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        NiControllerSequence_IDTag_ClearValues(self);
        BSFixedString_assign_b11e0(self, g_EmptyFS);
        BSFixedString_assign_b11e0(&self->unk08, g_EmptyFS);
        BSFixedString_assign_b11e0(&self->unk10, g_EmptyFS);
        BSFixedString_assign_b11e0(&self->unk18, g_EmptyFS);
        return (char**)BSFixedString_assign_b11e0(&self->unk20, g_EmptyFS);
    } catch (...) {
        throw;
    }
}
