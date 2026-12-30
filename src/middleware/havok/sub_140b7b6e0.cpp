// name: hkpSimulationIsland::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// sub_140b7b6e0: hkpSimulationIsland::calcContentStatistics
#include "types/hkpSimulationIsland.h"
#include <stdint.h>
#include "types/hkpWorld.h"

namespace {
// Struct_140b7b6e0_unk100_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7b6e0_unk100_el_b {
    char* constraint;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];         // 08
};
}

namespace {
// Struct_140b7b6e0_unk100_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b7b6e0_unk100_el {
    char* constraint;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];         // 08
};
}

namespace {
// Struct_140b7b6e0_unk100: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7b6e0_unk100 {
    unsigned char _pad_0[0x18];
    char* constraintData;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140b7b6e0_conData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7b6e0_conData {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7b6e0_conData) == 0xA, "Struct_140b7b6e0_conData layout");
}

namespace {
// Struct_140b7b6e0_conInst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7b6e0_conInst {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7b6e0_conInst) == 0xA, "Struct_140b7b6e0_conInst layout");
}

namespace {
// Struct_140b7b6e0_entity: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7b6e0_entity {
    unsigned char _pad_0[0x100];
    char* constraints;                       // 100  src: GUESS (medium)
    unsigned short constraintCount;              // 108  src: GUESS (medium)
    unsigned short conCapFlags;              // 10A  src: GUESS (low)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_140b7b6e0_entity) == 0x110, "Struct_140b7b6e0_entity layout");
}

extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" __int64 hkpAgentMachineUtil_calcNnStatistics(unsigned short* track, void* input, void* collector);  // 140c25f30
extern "C" long long hkpAgentMachineUtil_calcNnStatisticsContactMgrsOnly(void* track, void* collector);  // 140c260c0

namespace {
struct hkStatisticsCollectorVtbl {
    void* pad0[3];
    void(__fastcall* addObject)(void* self, const char* name, void* obj, unsigned flags);  // +0x18
    void* pad1;
    void(__fastcall* addChunk)(void* self, int type, const char* name, void* ptr, int used, int alloc);  // +0x28
    void(__fastcall* pushDir)(void* self, const char* name);  // +0x30
    void(__fastcall* popDir)(void* self);                     // +0x38
};

struct hkStatisticsCollector {
    hkStatisticsCollectorVtbl* vfptr;
    char pad[0x18];
    unsigned char m_includeChildObjects;  // +0x20
};
}  // namespace

extern "C" void sub_140b7b6e0(hkpSimulationIsland* self, hkStatisticsCollector* collector) {
    int entityCapFlags = self->entities.unk0C;
    if (entityCapFlags >= 0 || collector->m_includeChildObjects != 0) {
        int allocSize = hkStatisticsCollector_getAllocatedSize(self->entities.unk00, (entityCapFlags & 0x3FFFFFFF) * 8);
        collector->vfptr->addChunk(
            collector,
            3,
            "EntityPtrs",
            self->entities.unk00,
            self->entities.unk08 * 8,
            allocSize);
    }

    for (int i = 0; i < self->entities.unk08; ++i) {
        Struct_140b7b6e0_entity* entity = (Struct_140b7b6e0_entity*)((char**)self->entities.unk00)[i];
        collector->vfptr->addObject(collector, "Entity", entity, 0);
        collector->vfptr->pushDir(collector, "Constraints");

        uint16_t conCapFlags = entity->conCapFlags;
        if ((conCapFlags & 0x8000) == 0 || collector->m_includeChildObjects != 0) {
            collector->vfptr->addChunk(
                collector,
                3,
                "ConMstPtr",
                (void*)entity->constraints,
                (int)entity->constraintCount << 6,
                (conCapFlags & 0x3FFF) << 6);
        }

        for (int j = 0; j < (int)entity->constraintCount; ++j) {
            Struct_140b7b6e0_conInst* conInst = (Struct_140b7b6e0_conInst*)((Struct_140b7b6e0_unk100_el*)entity->constraints)[(int64_t)j].constraint;
            if ((conInst->memSizeAndFlags & 0x7FFF) != 0) {
                collector->vfptr->addObject(collector, "ConInstance", conInst, 0);
            }
            Struct_140b7b6e0_conData* conData = (Struct_140b7b6e0_conData*)((Struct_140b7b6e0_unk100*)(((Struct_140b7b6e0_unk100_el_b*)entity->constraints)[(int64_t)j].constraint))->constraintData;
            if ((conData->memSizeAndFlags & 0x7FFF) != 0) {
                collector->vfptr->addObject(collector, "ConData", conData, 0);
            }
        }

        collector->vfptr->popDir(collector);
    }

    int actionCapFlags = self->actions.capacityAndFlags;
    if (actionCapFlags >= 0 || collector->m_includeChildObjects != 0) {
        int allocSize = hkStatisticsCollector_getAllocatedSize(self->actions.data, (actionCapFlags & 0x3FFFFFFF) * 8);
        collector->vfptr->addChunk(
            collector,
            3,
            "ActionPtrs",
            self->actions.data,
            self->actions.size * 8,
            allocSize);
    }

    for (int i = 0; i < self->actions.size; ++i) {
        collector->vfptr->addObject(
            collector,
            "Actions",
            ((void**)self->actions.data)[i],
            0);
    }

    hkpAgentMachineUtil_calcNnStatisticsContactMgrsOnly((char*)&self->narrowphaseAgentTrack, collector);
    collector->vfptr->pushDir(collector, "CollAgents");
    hkpAgentMachineUtil_calcNnStatistics((unsigned short*)&self->narrowphaseAgentTrack, *(void**)&self->world->collisionInput, collector);
    collector->vfptr->popDir(collector);
}
