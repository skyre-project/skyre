// name: TESObjectWEAP::Data::Data_FromRecordB  // src: GUESS (confidence: medium) (as sub_140288a60, from the other file layout: weapon data record, rare-data block only when a value differs from the defaults)
// Reconstruct sub_140288c30: copy alternate-layout fields and lazily allocate +0x00 sub-struct (0x1C bytes).
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140288c30_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140288c30_unk00 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x3];
};
static_assert(sizeof(Struct_140288c30_unk00) == 0x1C, "Struct_140288c30_unk00 layout");
}

namespace {
// Struct_140288c30_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140288c30_src {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x3];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char unk0C;                // 0C
    unsigned char unk0D;                // 0D
    unsigned char _pad_E[0x2];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char unk22;                // 22
    unsigned char unk23;                // 23
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned short unk30;               // 30
    unsigned char _pad_32[0x2];
    unsigned int unk34;                 // 34
    float unk38;                        // 38
    float unk3C;                        // 3C
    float unk40;                        // 40
    float unk44;                        // 44
    unsigned int unk48;                 // 48
    float unk4C;                        // 4C
    unsigned char _pad_50[0x4];
    unsigned int unk54;  // 54
    unsigned char _pad_58[0x8];
    unsigned int unk60;  // 60
    unsigned char _pad_64[0x4];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140288c30_src) == 0x70, "Struct_140288c30_src layout");
}

namespace {
// Struct_140288c30_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140288c30_sub {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140288c30_sub) == 0x8, "Struct_140288c30_sub layout");
}

namespace {
// Struct_140288c30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140288c30_self {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned short unk30;               // 30
    unsigned char unk32;                // 32
    unsigned char unk33;                // 33
    unsigned char unk34;                // 34
    unsigned char unk35;                // 35
    unsigned char unk36;                // 36
    unsigned char unk37;                // 37
};
static_assert(sizeof(Struct_140288c30_self) == 0x38, "Struct_140288c30_self layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" float DAT_1431a56a0;
extern "C" float DAT_14207b160;
extern "C" float DAT_14207b16c;
extern "C" float DAT_14207b164;
extern "C" float DAT_14207b168;
extern "C" float DAT_1431a56a4;
extern "C" uint8_t DAT_14207b170;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}  // namespace

extern "C" char* sub_140288c30(Struct_140288c30_self* self /* src: GUESS (medium) */, const Struct_140288c30_src* src /* src: GUESS (medium) */) {
    Struct_140288c30_sub* sub = (Struct_140288c30_sub*)self->unk00;  // src: GUESS (medium) lazily allocated +0x00 sub-struct
    if (sub) {
        goto fill_sub;
    }
    // Allocate the sub-struct only when the source values differ from the cached constants.
    if (g_TESFile_LoadDNAMData_float_4 != *(const float*)((const char*)src + 0x10) ||
        g_TESFile_LoadDNAMData_float != *(const float*)((const char*)src + 0x38) ||
        g_TESObjectWEAP_Fire_float != *(const float*)((const char*)src + 0x44) ||
        g_TESFile_LoadDNAMData_float_2 != *(const float*)((const char*)src + 0x3c) ||
        g_TESFile_LoadDNAMData_float_3 != *(const float*)((const char*)src + 0x40) ||
        g_TESFile_LoadDNAMData_float_5 != *(const float*)((const char*)src + 0x4c) ||
        (const uint8_t)src->unk22 != g_BGSProjectile_GetPreCloneCount_flag) {
        {
            TagScope scope(0x65);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            self->unk00 = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1c, 0, false);  // src: GUESS (low)
        }
        sub = (Struct_140288c30_sub*)self->unk00;
        if (sub) {
        fill_sub:
            sub->unk00 = *(const uint32_t*)&src->unk10;
            ((Struct_140288c30_unk00*)self->unk00)->unk04 = *(const uint32_t*)&src->unk38;
            ((Struct_140288c30_unk00*)self->unk00)->unk10 = *(const uint32_t*)&src->unk44;
            ((Struct_140288c30_unk00*)self->unk00)->unk08 = *(const uint32_t*)&src->unk3C;
            ((Struct_140288c30_unk00*)self->unk00)->unk0C = *(const uint32_t*)&src->unk40;
            ((Struct_140288c30_unk00*)self->unk00)->unk14 = *(const uint32_t*)&src->unk4C;
            ((Struct_140288c30_unk00*)self->unk00)->unk18 = src->unk22;
        }
    }
    self->unk08 = src->unk04;
    self->unk0C = src->unk08;
    self->unk10 = src->unk24;
    self->unk14 = src->unk28;
    self->unk18 = src->unk34;
    self->unk1C = src->unk48;
    self->unk20 = src->unk68;
    self->unk24 = src->unk2C;
    self->unk28 = src->unk54;
    self->unk2C = src->unk60;
    self->unk30 = src->unk30;
    self->unk32 = src->unk20;
    self->unk33 = src->unk21;
    self->unk34 = src->unk23;
    self->unk35 = src->unk00;
    self->unk36 = src->unk0C;
    self->unk37 = src->unk0D;
    return (char*)self;  // src: GUESS (low)
}
