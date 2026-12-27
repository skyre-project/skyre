// ExtraStartingPosition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraStartingPosition.h
#include "types/TESObjectREFR.h"
#include "types/ExtraStartingPosition.h"
#include <windows.h>
#include "types/BGSLocation.h"
#include "types/BSExtraData.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1417e9a98[];
namespace {
// Struct_1401812d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401812d0_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_1401812d0_a1) == 0x30, "Struct_1401812d0_a1 layout");
}

// sub_14017dbf0  name: ExtraStartingPosition::~ExtraStartingPosition  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraStartingPosition())
// BSExtraData scalar deleting dtor: set vtable, conditionally free (size 0x30), return this.
ExtraStartingPosition* ExtraStartingPosition::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017dbf0);
    *(void**)this = BSExtraData_vftable;
    // bit 0 of flags requests freeing the object (deleting dtor)
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_140181250  name: ExtraStartingPosition::ExtraStartingPosition  // src: LE_MAP (??0ExtraStartingPosition@@QAE@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ExtraStartingPosition ctor: sets vtable, copies 6 dwords from source, stores sub_1402f3b70(src) at +0x28.
ExtraStartingPosition* ExtraStartingPosition::Construct(TESObjectREFR* src /* src: GUESS (medium) */) {
    SKD_FN(140181250);
    try {
        this->next = nullptr;
        *(void**)this = ExtraStartingPosition_vftable;
        *(unsigned long long*)&this->startPosition.pos.x = 0;
        *(unsigned long long*)&this->startPosition.pos.z = 0;
        *(unsigned long long*)&this->startPosition.rot.y = 0;
        this->startPosition.pos.x = src->data.location.x;
        this->startPosition.pos.y = src->data.location.y;
        this->startPosition.pos.z = src->data.location.z;
        this->startPosition.rot.x = src->data.angle.x;
        this->startPosition.rot.y = src->data.angle.y;
        this->startPosition.rot.z = src->data.angle.z;
        this->location = src->GetCurrentLocation();  // GetCurrentLocation of source
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1401812d0  name: ExtraStartingPosition::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: virtual bool IsNotEqual(const BSExtraData* a_rhs) const override)
// sub_1401812d0: inequality comparison of two records at offsets +0x28, +0x10, +0x18, +0x20
unsigned int ExtraStartingPosition::IsNotEqual_1401812d0(BSExtraData* rhs) {
    SKD_FN(1401812d0);
    const Struct_1401812d0_a1* a1 = (const Struct_1401812d0_a1*)this;
    if (((const uint64_t*)rhs)[5] != (const uint64_t)a1->unk28 || (const uint64_t)a1->unk10 != ((const uint64_t*)rhs)[2] || (const uint64_t)a1->unk18 != ((const uint64_t*)rhs)[3] || (const uint64_t)a1->unk20 != ((const uint64_t*)rhs)[4])
        return (unsigned int)(bool)(true);
    return (unsigned int)(bool)(false);
}
