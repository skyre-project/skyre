// name: hkpContinuousSimulation::processAgentNnEntries  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 1 matched callees agree; declared void hkpContinuousSimulation::processAgentNnEntries(hkpAgentNnEntry * const *,int,hkpProcessCollisionInput const &,hkpSimulationIsland *,hkpContinuousSimulation::CollisionQualityOverride))
// locals: src: GUESS (confidence: medium) (named from their use)
// TtNarrowPhaseTOI profiler scope: per-pair TOI dispatch loop over a2[0..a3) with TLS timing markers.
#include "types/hkpAgentNnEntry.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpContinuousSimulation.h"
#include "types/hkpContactMgr.h"
#include "types/hkpProcessCollisionInput.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d7820_dispatcher_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d7820_dispatcher_el {
    unsigned int usePredictive;                 // 00  src: GUESS (low)
    unsigned char _pad_4[0x3C];         // 04
};
}

namespace {
// Struct_1410d7820_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d7820_v11 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d7820_v11) == 0x18, "Struct_1410d7820_v11 layout");
}

namespace {
// Struct_1410d7820_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d7820_v18 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d7820_v18) == 0x18, "Struct_1410d7820_v18 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" void hkpContinuousSimulation_addToiEvent(void*, void*, hkpAgentNnEntry*);  // 1410d5be0
extern "C" void hkAgentNnMachine_ProcessAgent(void*, void*, void*, void*);  // 140c05d80

namespace {
struct TtCtx {
    void* ptr;
    void* alloc;
    char buf[0x3020];
    float best;
    char pad0[0x1c];
    unsigned long long f0;
    char pad1[0x38];
    unsigned long long f1;
};
}

extern "C" unsigned long long* sub_1410d7820(hkpContinuousSimulation* self, void** entries, int numEntries, hkpProcessCollisionInput* collisionInput, hkpSimulationIsland* island, int collisionQualityOverride) {
    hkpAgentNnEntry* Value = (hkpAgentNnEntry*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d7820_v11* unk08 = (Struct_1410d7820_v11*)(void*)Value->contactMgr;
    if ((unsigned long long)unk08 < (unsigned long long)(void*)Value->collidable[0]) {
        unk08->timerName = "TtNarrowPhaseTOI";
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        *(void**)&Value->contactMgr = &unk08->nextRecord;
    }
    long long index = 0;
    long long savedNumEntries = numEntries;
    if (numEntries > 0) {
        const unsigned kmaxBits = 0x7F7FFFEE;
        const float kmax = *(const float*)&kmaxBits;
        TtCtx ctx;
        do {
            hkpAgentNnEntry* object = (hkpAgentNnEntry*)entries[index];
            ctx.ptr = ctx.buf;
            ctx.f0 = 0;
            ctx.alloc = island;
            ctx.best = kmax;
            ctx.f1 = 0;
            if (collisionQualityOverride) {
                if (collisionQualityOverride == 1) {
                    *(unsigned long long*)&collisionInput->collisionQualityInfo = (unsigned long long)collisionInput->dispatcher + 0x2790;
                } else if (collisionQualityOverride == 2) {
                    *(unsigned long long*)&collisionInput->collisionQualityInfo = (unsigned long long)collisionInput->dispatcher + 0x2910;
                }
            } else {
                *(unsigned long long*)&collisionInput->collisionQualityInfo = (unsigned long long)collisionInput->dispatcher + 0x2750 + ((long long)(signed char)(int8_t)object->collisionQualityIndex << 6);
            }
            collisionInput->createPredictiveAgents = ((Struct_1410d7820_dispatcher_el*)&collisionInput->dispatcher->collisionQualityInfo[0].useContinuousPhysics)[(long long)(signed char)(int8_t)object->collisionQualityIndex].usePredictive;
            hkAgentNnMachine_ProcessAgent(object, collisionInput, &ctx, (void*)object->contactMgr);
            if (ctx.ptr != ctx.buf) {
                void* obj = (void*)object->contactMgr;
                ((hkpContactMgr*)obj)->processContactImpl((void*)object->collidable[0], (void*)object->collidable[1], collisionInput, &ctx);
            }
            if (ctx.best != kmax)
                hkpContinuousSimulation_addToiEvent(self, &ctx, object);
            ++index;
        } while (index < savedNumEntries);
    }
    hkpAgentNnEntry* result = (hkpAgentNnEntry*)TlsGetValue(hkMonitorStream_m_instance);
    hkpAgentNnEntry* savedResult = result;
    Struct_1410d7820_v18* monitorEntry = (Struct_1410d7820_v18*)(void*)result->contactMgr;
    if ((unsigned long long)monitorEntry < (unsigned long long)(void*)result->collidable[0]) {
        monitorEntry->timerName = str_Et;
        unsigned long long t = __rdtsc();
        result = (hkpAgentNnEntry*)t;
        monitorEntry->timestamp = t;
        *(void**)&savedResult->contactMgr = &monitorEntry->nextRecord;
    }
    return (unsigned long long*)result;
}
