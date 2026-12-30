// name: hkpWorldOperationUtil::internalActivateIsland  // src: HAVOK_SDK (called from a matched function 0.721, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::internalActivateIsland(hkpWorld *,hkpSimulationIsland *,hkBool))
// sub_140b5eae0 -- move `node` from the free list (array +0x50, count +0x58) to the active list (array +0x40, count +0x48):
// swap-remove it from the free list, append it to the active one, reset its per-child render state (+0x161/+0x162/+0x164 from the
// manager's levels at +0x3e5..+0x3e7), refresh geometry via sub_140b7f270 and, when `grow` is set, try to merge it into a
// larger free slot (sub_140b62160 / sub_140b5eef0) or swap it with the first active entry when that one is smaller.
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b5eae0_inactiveSimulationIsland: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b5eae0_inactiveSimulationIsland {
    unsigned char _pad_0[0x2C];
    unsigned short storageIndex;  // 2C  src: GUESS (medium)
};
}

namespace {
// Struct_140b5eae0_c_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5eae0_c_2 {
    unsigned char _pad_0[0x162];
    unsigned short inactiveFrameFlags;  // 162  src: GUESS (low)
};
static_assert(sizeof(Struct_140b5eae0_c_2) == 0x164, "Struct_140b5eae0_c_2 layout");
}

namespace {
// Struct_140b5eae0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5eae0_c {
    unsigned char _pad_0[0x161];
    unsigned char deactivationPhase;  // 161  src: GUESS (low)
    unsigned char _pad_162[0x2];
    unsigned short unk164;  // 164
    unsigned char _pad_166[0xA];
    unsigned char unk170[0x8];  // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b5eae0_c) == 0x178, "Struct_140b5eae0_c layout");
}

namespace {
// Struct_140b5eae0_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5eae0_first {
    unsigned char _pad_0[0x130];
    char* island;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5eae0_first) == 0x138, "Struct_140b5eae0_first layout");
}

namespace {
// Struct_140b5eae0_lead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5eae0_lead {
    unsigned char _pad_0[0x130];
    char* island;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5eae0_lead) == 0x138, "Struct_140b5eae0_lead layout");
}

namespace {
// Struct_140b5eae0_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5eae0_other {
    unsigned char _pad_0[0x2C];
    unsigned short index;  // 2C  src: GUESS (low)
    unsigned char _pad_2E[0x3A];
    int entityCount;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5eae0_other) == 0x6C, "Struct_140b5eae0_other layout");
}
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void sub_140c02fc0(float, float, void*);
extern "C" void hkpWorldAgentUtil_warpTime(void*, float, float, void*);  // 140b7f270
extern "C" void hkpWorldCallbackUtil_fireIslandActivated(hkpWorld*, hkpSimulationIsland*);  // 140b6b930
extern "C" long long hkpWorldOperationUtil_findInactiveIslandToMerge(hkpWorld*, void*, int, void*);  // 140b62160
extern "C" void hkpWorldOperationUtil_internalMergeTwoIslands(hkpWorld*, long long, hkpSimulationIsland*);  // 140b5eef0
extern "C" char DAT_1420bce08[];
extern "C" void sub_140b5eae0(hkpWorld* self, hkpSimulationIsland* node, char grow) {
    ((long long*)self->inactiveSimulationIslands.data)[(unsigned long long)node->storageIndex] =
        ((long long*)self->inactiveSimulationIslands.data)[(long long)(self->inactiveSimulationIslands.size + -1)];
    ((Struct_140b5eae0_inactiveSimulationIsland*)(((long long*)self->inactiveSimulationIslands.data)[(unsigned long long)node->storageIndex]))->storageIndex =
        node->storageIndex;
    self->inactiveSimulationIslands.size = self->inactiveSimulationIslands.size + -1;
    if ((unsigned)self->activeSimulationIslands.size == ((unsigned)self->activeSimulationIslands.capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &self->activeSimulationIslands, 8);
    unsigned long long u8 = 0;
    ((long long*)self->activeSimulationIslands.data)[(long long)self->activeSimulationIslands.size] = (long long)node;
    self->activeSimulationIslands.size = self->activeSimulationIslands.size + 1;
    short s1 = *(short*)&self->activeSimulationIslands.size;
    *(uint8_t*)&node->activeMark = *(uint8_t*)&node->activeMark & 0xfd;
    *(uint8_t*)&node->activeMark = *(uint8_t*)&node->activeMark | 1;
    node->storageIndex = s1 + -1;
    *(int64_t*)&node->timeSinceLastHighFrequencyCheck = 0;
    unsigned long long u7 = u8;
    unsigned long long u11 = u8;
    unsigned u6;
    if (0 < node->entities.unk08) {
        do {
            Struct_140b5eae0_c* c = (Struct_140b5eae0_c*)*(char**)(u11 + (long long)node->entities.unk00);
            sub_140c02fc0(0.0f, 0.0f, &c->unk170);
            *(unsigned*)&((Struct_140b5eae0_c_2*)c)->inactiveFrameFlags = 0;
            unsigned short u5 = self->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[1];
            unsigned short u9 = self->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[0];
            if ((self->dynamicsStepInfo.solverInfo.deactivationIntegrateCounter & 3) < (c->deactivationPhase & 3)) u9 = ~(unsigned short)self->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[0];
            if (self->dynamicsStepInfo.solverInfo.deactivationIntegrateCounter < c->deactivationPhase) u5 = ~(unsigned short)self->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[1];
            u6 = (int)u7 + 1;
            c->unk164 = u5 << 0xe;
            ((Struct_140b5eae0_c_2*)c)->inactiveFrameFlags = u9 << 0xe;
            u7 = u6;
            u11 = u11 + 8;
        } while ((int)u6 < node->entities.unk08);
    }
    hkpWorldAgentUtil_warpTime(node, *(float*)&node->timeOfDeactivation, self->dynamicsStepInfo.stepInfo.startTime, self->collisionInput);
    Struct_140b5eae0_first* first = (Struct_140b5eae0_first*)*(long long*)node->entities.unk00;
    hkReferencedObject_AddReference(first);
    hkpWorldCallbackUtil_fireIslandActivated(self, node);
    if (first->island == (char*)node) {
        hkReferencedObject_RemoveReference(first);
        if (grow != 0) {
            int a = node->numConstraints + 3;
            int b = node->entities.unk08 + 1;
            if (a < b) a = b;
            long long hit = hkpWorldOperationUtil_findInactiveIslandToMerge(self, &self->activeSimulationIslands, a, node);
            if (hit != 0) {
                do {
                    Struct_140b5eae0_lead* lead = (Struct_140b5eae0_lead*)*(long long*)node->entities.unk00;
                    hkpWorldOperationUtil_internalMergeTwoIslands(self, hit, node);
                    node = (hkpSimulationIsland*)lead->island;
                    u6 = (int)u8 + 1;
                    u8 = u6;
                    a = node->numConstraints + 3;
                    b = node->entities.unk08 + 1;
                    if (a < b) a = b;
                    hit = hkpWorldOperationUtil_findInactiveIslandToMerge(self, &self->activeSimulationIslands, a, node);
                    if (hit == 0) {
                        if (u6 != 0) return;
                        break;
                    }
                } while (true);
            }
        }
        unsigned short idx = node->storageIndex;
        if (idx != 0) {
            Struct_140b5eae0_other* other = (Struct_140b5eae0_other*)*(long long*)self->activeSimulationIslands.data;
            if (other->entityCount < node->entities.unk08) {
                node->storageIndex = 0;
                other->index = idx;
                *(long long*)self->activeSimulationIslands.data = (long long)node;
                ((long long*)self->activeSimulationIslands.data)[(unsigned long long)idx] = (long long)other;
                return;
            }
        }
    } else {
        hkReferencedObject_RemoveReference(first);
    }
}
