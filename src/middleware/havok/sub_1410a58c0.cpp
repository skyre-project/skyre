// name: hkpSuspendInactiveAgentsUtil::islandActivatedCallback  // src: HAVOK_SDK (slot of the vtable at +16 of hkpSuspendInactiveAgentsUtil; the class has there hkpSuspendInactiveAgentsUtil::islandActivatedCallback there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410a58c0: copies the 0xC8 state block into a local, walks two record lists calling sub_140c05c10, then calls sub_140b57f70 if a1+0x1c is zero.
#include "types/hkpSimulationIsland.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1410a58c0_v11: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a58c0_v11 {
    unsigned char _pad_0[0x3];
    unsigned char size;  // 03  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410a58c0_v11) == 0x4, "Struct_1410a58c0_v11 layout");
}

namespace {
// Struct_1410a58c0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a58c0_v7 {
    unsigned short lastSectorBytes;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
    char* sectors;                        // 08  src: GUESS (medium)
    int sectorCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410a58c0_v7) == 0x18, "Struct_1410a58c0_v7 layout");
}

namespace {
// Struct_1410a58c0_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410a58c0_a1::unk10; class not known)
struct Struct_1410a58c0_a1_unk10 {
    unsigned char _pad_0[0xC8];
    char* unkC8;  // C8
};
static_assert(sizeof(Struct_1410a58c0_a1_unk10) == 0xD0, "Struct_1410a58c0_a1_unk10 layout");
}

namespace {
// Struct_1410a58c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a58c0_a1 {
    unsigned char _pad_0[0x10];
    Struct_1410a58c0_a1_unk10* world;   // 10  src: GUESS (medium)
    int updateMode;                          // 18  src: GUESS (low)
    int skipContactSearch;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1410a58c0_a1) == 0x20, "Struct_1410a58c0_a1 layout");
}

namespace {
// Struct_1410a58c0_r8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410a58c0_r8 {
    long long unk00;                    // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    long long unk20;                    // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a58c0_r8) == 0x58, "Struct_1410a58c0_r8 layout");
}

extern "C" void hkpWorld_findInitialContactPoints(char* self, void* p2, void* p3);  // 140b57f70
extern "C" void hkAgentNnMachine_UpdateShapeCollectionFilter(unsigned char* a, long long* b, void* c);  // 140c05c10

namespace {
struct Blob {
    long long q0;
    int i8;
    int i0c;
    float f10;
    long long q18;
    long long q20;
    int i28;
    __m128 x30;
    __m128 x40;
    __m128 x50;
};
}

extern "C" void sub_1410a58c0(Struct_1410a58c0_a1* self, hkpSimulationIsland* island) {
    int unk18 = self->updateMode;
    if (unk18 != 2) {
        Struct_1410a58c0_r8* r8 = (Struct_1410a58c0_r8*)self->world->unkC8;
        Blob v;
        v.q0 = r8->unk00;
        v.i8 = r8->unk08;
        v.i0c = r8->unk0C;
        v.f10 = r8->unk10;
        v.q18 = r8->unk18;
        v.q20 = r8->unk20;
        v.i28 = r8->unk28;
        v.x30 = *(__m128*)&r8->unk30;
        v.x40 = *(__m128*)&r8->unk40;
        v.x50 = *(__m128*)&r8->unk50;
        if (unk18 == 1) {
            long long index = 0;
            char* agentTracks[2];
            agentTracks[0] = (char*)&island->narrowphaseAgentTrack;
            agentTracks[1] = (char*)&island->midphaseAgentTrack;
            do {
                Struct_1410a58c0_v7* agentTrack = (Struct_1410a58c0_v7*)agentTracks[index];
                int innerIndex = 0;
                int unk10 = agentTrack->sectorCount;
                if (unk10 > 0) {
                    long long sectorOffset = 0;
                    do {
                        sectorOffset += 8;
                        ++innerIndex;
                        unsigned long long sum = *(unsigned long long*)(agentTrack->sectors + sectorOffset - 8);
                        unsigned long long sectorEnd;
                        if (innerIndex == unk10)
                            sectorEnd = sum + agentTrack->lastSectorBytes;
                        else
                            sectorEnd = sum + 0x3C0;
                        for (; sum < sectorEnd; sum += ((Struct_1410a58c0_v11*)sum)->size)
                            hkAgentNnMachine_UpdateShapeCollectionFilter((unsigned char*)sum, (long long*)&v, island);
                        unk10 = agentTrack->sectorCount;
                    } while (innerIndex < unk10);
                }
                ++index;
            } while (index < 2);
        }
        if (!self->skipContactSearch)
            hkpWorld_findInitialContactPoints((char*)self->world, island->entities.unk00,
                                              (void*)(uintptr_t)(unsigned int)island->entities.unk08);
    }
}
