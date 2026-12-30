// name: TESObjectWEAP::Data::Data_FromRecordA  // src: GUESS (confidence: medium) (fills the weapon data record from a file layout and allocates its 0x1C-byte rare-data block only when a value differs from the defaults that TESObjectWEAP::Load uses)
// Reconstruct sub_140288a60: copy weather/modifier fields and lazily allocate +0x00 sub-struct (0x1C bytes).
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140288a60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140288a60_unk00 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x3];
};
static_assert(sizeof(Struct_140288a60_unk00) == 0x1C, "Struct_140288a60_unk00 layout");
}

namespace {
// Struct_140288a60_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140288a60_src {
    unsigned char animationType;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x3];
    unsigned int speed;                 // 04  src: GUESS (medium)
    unsigned int reach;                 // 08  src: GUESS (medium)
    unsigned char flags;                // 0C  src: GUESS (medium)
    unsigned char _pad_D[0xF];
    float unk1C;                        // 1C
    unsigned char unk20;                // 20
    unsigned char _pad_21[0xF];
    unsigned char baseVATSToHitChance;                // 30  src: GUESS (medium)
    unsigned char attackAnimation;                // 31  src: GUESS (medium)
    unsigned char unk32;                // 32
    unsigned char embeddedWeaponAV;                // 33  src: GUESS (medium)
    unsigned int minRange;                 // 34  src: GUESS (medium)
    unsigned int maxRange;                 // 38  src: GUESS (medium)
    unsigned int hitBehavior;                 // 3C  src: GUESS (medium)
    unsigned short extraFlags;               // 40  src: GUESS (medium)
    unsigned char _pad_42[0x2];
    unsigned int animationAttackMult;                 // 44  src: GUESS (medium)
    float unk48;                        // 48
    unsigned char _pad_4C[0x4];
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
    unsigned int damageToWeaponMult;                 // 5C  src: GUESS (medium)
    float unk60;                        // 60
    unsigned char _pad_64[0xC];
    unsigned int skill;  // 70  src: GUESS (medium)
    unsigned char _pad_74[0xC];
    unsigned int resistance;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_140288a60_src) == 0x88, "Struct_140288a60_src layout");
}

namespace {
// Struct_140288a60_subStruct: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140288a60_subStruct {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140288a60_subStruct) == 0x8, "Struct_140288a60_subStruct layout");
}

namespace {
// Struct_140288a60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of TESObjectWEAP::Data at the same offsets
struct Struct_140288a60_self {
    void* rangedData;                        // 00
    unsigned int speed;                 // 08
    unsigned int reach;                 // 0C
    unsigned int minRange;                 // 10
    unsigned int maxRange;                 // 14
    unsigned int animationAttackMult;                 // 18
    unsigned int damageToWeaponMult;                 // 1C
    unsigned int staggerValue;                 // 20
    unsigned int hitBehavior;                 // 24
    unsigned int skill;                 // 28
    unsigned int resistance;                 // 2C
    unsigned short flags2;               // 30
    unsigned char baseVATSToHitChance;                // 32
    unsigned char attackAnimation;                // 33
    unsigned char embeddedWeaponAV;                // 34
    unsigned char animationType;                // 35
    unsigned char flags;                // 36
    unsigned char unk37;                // 37
};
static_assert(sizeof(Struct_140288a60_self) == 0x38, "Struct_140288a60_self layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" float DAT_1431a56a0;
extern "C" float DAT_14207b160;
extern "C" float DAT_14207b16c;
extern "C" float DAT_14207b164;
extern "C" float DAT_14207b168;
extern "C" float DAT_1431a56a4;
extern "C" uint8_t DAT_14207b170;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}  // namespace

extern "C" char* sub_140288a60(Struct_140288a60_self* self /* src: GUESS (medium) */, const Struct_140288a60_src* src /* src: GUESS (medium) */) {
    Struct_140288a60_subStruct* subStruct = (Struct_140288a60_subStruct*)self->rangedData;  // src: GUESS (medium) — cached +0x00 sub-struct pointer
    if (subStruct) {
        goto fill_sub;
    }
    // Lazily allocate the sub-struct only when a tracked source field differs from the cached globals.
    if (g_TESFile_LoadDNAMData_float_4 != *(const float*)((const char*)src + 0x1c) ||
        g_TESFile_LoadDNAMData_float != *(const float*)((const char*)src + 0x48) ||
        g_TESObjectWEAP_Fire_float != *(const float*)((const char*)src + 0x58) ||
        g_TESFile_LoadDNAMData_float_2 != *(const float*)((const char*)src + 0x50) ||
        g_TESFile_LoadDNAMData_float_3 != *(const float*)((const char*)src + 0x54) ||
        g_TESFile_LoadDNAMData_float_5 != *(const float*)((const char*)src + 0x60) ||
        (const uint8_t)src->unk32 != g_BGSProjectile_GetPreCloneCount_flag) {
        {
            TagScope scope(0x65);  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            self->rangedData = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1c, 0, false);  // src: GUESS (low)
        }
        subStruct = (Struct_140288a60_subStruct*)self->rangedData;
        if (subStruct) {
        fill_sub:
            subStruct->unk00 = *(const uint32_t*)&src->unk1C;
            ((Struct_140288a60_unk00*)self->rangedData)->unk04 = *(const uint32_t*)&src->unk48;
            ((Struct_140288a60_unk00*)self->rangedData)->unk10 = *(const uint32_t*)&src->unk58;
            ((Struct_140288a60_unk00*)self->rangedData)->unk08 = *(const uint32_t*)&src->unk50;
            ((Struct_140288a60_unk00*)self->rangedData)->unk0C = *(const uint32_t*)&src->unk54;
            ((Struct_140288a60_unk00*)self->rangedData)->unk14 = *(const uint32_t*)&src->unk60;
            ((Struct_140288a60_unk00*)self->rangedData)->unk18 = (const uint8_t)src->unk32;
        }
    }
    self->speed = src->speed;
    self->reach = src->reach;
    self->minRange = src->minRange;
    self->maxRange = src->maxRange;
    self->animationAttackMult = src->animationAttackMult;
    self->damageToWeaponMult = src->damageToWeaponMult;
    self->staggerValue = 0x3f800000;
    self->hitBehavior = src->hitBehavior;
    self->skill = src->skill;
    self->resistance = src->resistance;
    self->flags2 = src->extraFlags;
    self->baseVATSToHitChance = src->baseVATSToHitChance;
    self->attackAnimation = src->attackAnimation;
    self->embeddedWeaponAV = src->embeddedWeaponAV;
    self->animationType = src->animationType;
    self->flags = src->flags;
    self->unk37 = src->unk20;
    return (char*)self;  // src: GUESS (low)
}
