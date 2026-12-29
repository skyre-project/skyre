// name: AIProcess::AddAvoidPathingArea  // src: FO4_PDB (?AddAvoidPathingArea@AIProcess@@QEAAXPEAVActor@@AEBVNiPoint3@@MMPEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 12.2)
// sub_1406f4070: conditionally allocates a 0x38-byte record, links it into a1->0x10->0x208, and calls the follow-up helpers.
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/Actor.h"

namespace {
// Struct_1406f4070_holder_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1406f4070_holder::unk10; used as HighProcessData by the code it comes from or goes to, field names from there)
struct Struct_1406f4070_holder_unk10 {
    unsigned char _pad_0[0x208];
    long long avoidAreas;  // 208
};
static_assert(sizeof(Struct_1406f4070_holder_unk10) == 0x210, "Struct_1406f4070_holder_unk10 layout");
}

namespace {
// Struct_1406f4070_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of AIProcess at the same offsets
struct Struct_1406f4070_holder {
    unsigned char _pad_0[0x10];
    Struct_1406f4070_holder_unk10* high;  // 10
};
static_assert(sizeof(Struct_1406f4070_holder) == 0x18, "Struct_1406f4070_holder layout");
}

namespace {
// Struct_1406f4070_alloc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f4070_alloc {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char _pad_18[0xC];
    unsigned int unk24;                 // 24
    long long unk28;                    // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_1406f4070_alloc) == 0x38, "Struct_1406f4070_alloc layout");
}

namespace {
// Struct_1406f4070_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f4070_rec {
    int unk00;                          // 00
    int unk04;                          // 04
    int unk08;                          // 08
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    float unk18;                        // 18
    unsigned char unk1C[0x8];           // 1C
    float unk24;                        // 24
    void* unk28;                        // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_1406f4070_rec) == 0x38, "Struct_1406f4070_rec layout");
}

extern "C" char DAT_14369ac98[];
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct MemoryManager;
struct TESObjectREFR;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void TESObjectREFR_SetTargeted(TESForm* obj, bool flag);  // 1402e4920
extern "C" unsigned char Actor_IsPathing(Actor*);  // 1406a6980
extern "C" unsigned char Actor_InitiateAvoidPackage(Actor* a, TESObjectREFR* b, float c);  // 1406809a0

typedef char (*fn_1406a6980_t)(void*);

extern "C" void sub_1406f4070(Struct_1406f4070_holder* holder /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, int* pos /* src: GUESS (medium) */, float valueA /* src: GUESS (low) */, float maxDist /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (low) */) {
    if (holder->high) {
        if (*(int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        Struct_1406f4070_alloc* alloc = (Struct_1406f4070_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
        Struct_1406f4070_rec* rec = (Struct_1406f4070_rec*)alloc;  // src: GUESS (medium)
        if (alloc) {
            alloc->unk00 = 0;
            alloc->unk08 = 0;
            alloc->unk10 = 0;
            // 0x7F7FFFFF is the bit pattern of FLT_MAX, used as the "no distance cap" sentinel
            alloc->unk24 = 0x7F7FFFFF;
            alloc->unk28 = 0;
            alloc->unk30 = 0;
        } else {
            rec = 0;
        }
        int posZ = pos[2];  // src: GUESS (low)
        int posX = *pos;  // src: GUESS (low)
        rec->unk04 = pos[1];
        rec->unk08 = posZ;
        rec->unk00 = posX;
        rec->unk14 = 0;
        (*(long long*)&rec->unk0C) = 0;
        rec->unk18 = valueA;
        // 0x42480000 is the bit pattern of 50.0f
        *(long long*)&rec->unk1C = 0x42480000LL;  // src: GUESS (confidence: medium) (read off the code: member none)
        rec->unk24 = maxDist;
        rec->unk28 = target;
        TESObjectREFR_SetTargeted(target, true);
        // link the new record at the head of holder->0x10->0x208 list
        rec->unk30 = holder->high->avoidAreas;
        *(char**)&holder->high->avoidAreas = (char*)rec;
        unsigned fltMaxBits = 0x7F7FFFFF;  // src: GUESS (medium)
        float fltMax = *(float*)&fltMaxBits;  // src: GUESS (medium)
        float distCap = 0.0f;  // src: GUESS (low)
        if (maxDist != fltMax) {
            // Actor::IsPathing gates whether the distance cap applies
            char isPathing = ((fn_1406a6980_t)Actor_IsPathing)(actor);  // src: GUESS (high)
            if (!isPathing) distCap = maxDist;
        }
        Actor_InitiateAvoidPackage(actor, target, distCap);
    }
}
