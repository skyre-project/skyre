// TESObjectWEAP: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectWEAP.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TESObjectWEAP.cpp.
#include "types/Struct_14028baf0.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include <stdlib.h>
#include "types/Struct_140289810.h"
#include "types/TESObjectWEAP.h"
extern "C" float DAT_14207b488;
extern "C" float DAT_14207b4a0;
extern "C" float DAT_14207b4b8;
extern "C" float DAT_14207b4d0;
namespace {
// Struct_14028c1c0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14028c1c0_block {
    unsigned char _pad_0[0x14];
    float staggerArmorRating;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14028c1c0_block) == 0x18, "Struct_14028c1c0_block layout");
}
struct MemoryManager;
namespace {
// Struct_14028c1c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TESObjectWEAP at the same offsets
struct Struct_14028c1c0_self {
    unsigned char _pad_0[0x168];
    void* weaponData;  // 168
};
static_assert(sizeof(Struct_14028c1c0_self) == 0x170, "Struct_14028c1c0_self layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_1431a56a4;
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" unsigned int DAT_14369a278;
namespace {
struct WeaponRecordData {
    uint32_t unk00;
    uint32_t unk04[2];  // 04
    uint32_t unk0C;
    uint32_t unk10;  // 10
    uint32_t unk14[4];
    uint32_t unk24[9];  // 24
    uint32_t unk48;
    uint32_t unk4C[8];  // 4C
    uint32_t unk6C;
};
static_assert(sizeof(WeaponRecordData) == 0x70, "weapon record layout");
}
template <int kCount>
static __forceinline void SwapAll(uint32_t (&values)[kCount]) {
    for (uint32_t& value : values)
        value = _byteswap_ulong(value);
}
extern "C" uint8_t DAT_14207b170;

// sub_14028baf0  name: TESObjectWEAP::GetFlaggedClampedIndex  // src: GUESS (confidence: low) (returns byte+0x2E clamped to 0x34 when flag 0x20 is set, else -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14028baf0: returns clamped index from byte at +0x19C if flag 0x20 at +0x19E is set, else -1
uint32_t TESObjectWEAP::GetFlaggedClampedIndex() {
    SKD_FN(14028baf0);
    const Struct_14028baf0* weaponRecord = (const Struct_14028baf0*)this;
    if (((const uint8_t)weaponRecord->unk19E & 0x20) != 0) {
        uint32_t v = (uint32_t)(const uint8_t)weaponRecord->unk19C + 0x2Eu;
        if (v >= 0x35u)
            v = 0x34u;
        return v;
    }
    return 0xFFFFFFFFu;
}

// sub_14028c140  name: TESObjectWEAP::GetCombatWeaponType  // src: LE_MAP (?GetCombatWeaponType@TESObjectWEAP@@QBE?AW4COMBAT_WEAPON_TYPE@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 2.3 above the next one)
// sub_14028c140: returns a float setting based on the signed byte at +0x19d
float TESObjectWEAP::GetCombatWeaponType() {
    SKD_FN(14028c140);
    const char* self = (const char*)this;
    switch ((signed char)self[0x19d]) {
    case 2:  // case -> setting from the jump table 0x14028c18c: dagger, one-handed, two-handed, bow / crossbow
        return fStaggerDaggerAR;
    case 1:
    case 3:
    case 4:
        return fStagger1WeapAR;
    case 5:
    case 6:
        return fStagger2WeapAR;
    case 7:
    case 9:
        return fStaggerBowAR;
    default:
        return 0.0f;
    }
}

// sub_14028c1c0  name: TESObjectWEAP::GetStaggerArmorRating  // src: LE_MAP (?GetStaggerArmorRating@TESObjectWEAP@@QBEMXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.5, 2.9 above the next one)
// sub_14028c1c0: if v != DAT_1431a56a4 and self->[0x168] is null, lazily allocate 0x1c bytes into it; then store v at result+0x14 and return result.
void* TESObjectWEAP::GetStaggerArmorRating(float value /* src: GUESS (medium) */) {
    SKD_FN(14028c1c0);
    Struct_14028c1c0_self* self = (Struct_14028c1c0_self*)this;
    Struct_14028c1c0_block* block;  // src: GUESS (low)
    if (value != g_TESFile_LoadDNAMData_float_5 && !self->weaponData) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        self->weaponData = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1c, 0, 0);
    }
    block = (Struct_14028c1c0_block*)self->weaponData;
    if (block)
        block->staggerArmorRating = value;
    return block;  // src: GUESS (low)
}

// sub_14028e5f0  name: TESObjectWEAP::SwapRecordData_14028e5f0  // src: GUESS (confidence: medium) (swaps the bytes of 20 fields of the 0x70-byte block that sub_14028da20 of TESObjectWEAP loads or saves)
// Reverses the byte order of the weapon data block of a plugin file, in place. Single bytes and bit fields stay as they are.
void TESObjectWEAP::SwapRecordData_14028e5f0() {
    SKD_FN(14028e5f0);
    WeaponRecordData* data = (WeaponRecordData*)this;
    SwapAll(data->unk04);
    data->unk10 = _byteswap_ulong(data->unk10);
    SwapAll(data->unk24);
    SwapAll(data->unk4C);
}

// sub_14028e7d0  name: TESObjectWEAP::fk03_GetSubobjectByteOrDefault  // src: GUESS (confidence: low) (reads pointer at self+0x168, returns its byte at +0x18 or a global default)
// sub_14028e7d0: returns byte at *(self+0x168)+0x18, or DAT_14207b170 if null.
uint8_t TESObjectWEAP::fk03_GetSubobjectByteOrDefault() {
    SKD_FN(14028e7d0);
    const Struct_140289810* p = (Struct_140289810*)this->weaponData.rangedData;
    if (p)
        return p->projectileCount;
    return g_BGSProjectile_GetPreCloneCount_flag;
}
