// name: hkpSuspendInactiveAgentsUtil::islandActivatedCallback  // src: HAVOK_SDK (slot of the vtable at +16 of hkpSuspendInactiveAgentsUtil; the class has there hkpSuspendInactiveAgentsUtil::islandActivatedCallback there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410a58c0: copies the 0xC8 state block into a local, walks two record lists calling sub_140c05c10, then calls sub_140b57f70 if a1+0x1c is zero.
#include "types/hkpSimulationIsland.h"
#include "types/hkpProcessCollisionInput.h"
#include <stdint.h>
#include <intrin.h>
#include "types/hkpSuspendInactiveAgentsUtil.h"
#include "second_base.h"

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

extern "C" void sub_1410a58c0(void* basePart, hkpSimulationIsland* island) {
    const WholeObject<hkpSuspendInactiveAgentsUtil, 0x10> self(basePart);  // called through the hkpIslandActivationListener part at 10
    int unk18 = self->mode;
    if (unk18 != 2) {
        hkpProcessCollisionInput* r8 = (hkpProcessCollisionInput*)((Struct_1410a58c0_a1_unk10*)self->world)->unkC8;
        Blob v;
        v.q0 = (long long)r8->dispatcher;
        v.i8 = r8->weldClosestPoints;
        v.i0c = r8->forceAcceptContactPoints;
        v.f10 = r8->tolerance;
        v.q18 = (long long)r8->filter;
        v.q20 = (long long)r8->convexListFilter;
        v.i28 = r8->createPredictiveAgents;
        v.x30 = *(__m128*)&r8->aabb32Info;
        v.x40 = *(__m128*)&r8->aabb32Info.bitOffsetHigh;
        v.x50 = *(__m128*)&r8->aabb32Info.bitScale;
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
        if (!self->initContactsMode)
            hkpWorld_findInitialContactPoints((char*)self->world, island->entities.unk00,
                                              (void*)(uintptr_t)(unsigned int)island->entities.unk08);
    }
}
