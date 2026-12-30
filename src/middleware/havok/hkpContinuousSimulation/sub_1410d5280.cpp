// name: hkpContinuousSimulation::collideIslandNarrowPhaseContinuous  // src: HAVOK_SDK (similar code, object vote 0.802; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpContinuousSimulation::collideIslandNarrowPhaseContinuous(hkpSimulationIsland *,hkpProcessCollisionInput const &))
// sub_1410d5280: Havok narrow-phase collision agent dispatcher (TtNarrowPhase)
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpContinuousSimulation.h"
#include "types/hkpContactMgr.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpSimulationIsland.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d5280_entry_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d5280_entry_b {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80
};
}

namespace {
// Struct_1410d5280_dispatcher_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d5280_dispatcher_el {
    unsigned char collisionQuality[0x40];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1410d5280_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d5280_entry {
    unsigned char _pad_0[0x8];
    char* agent;                        // 08  src: GUESS (low)
    signed char qualityIndex;                  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
    long long bodyA;                    // 18  src: GUESS (low)
    long long bodyB;                    // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1410d5280_entry) == 0x28, "Struct_1410d5280_entry layout");
}

namespace {
// Struct_1410d5280_inputSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d5280_inputSlot {
    unsigned char _pad_0[0x10];
    int createPredictiveAgents;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d5280_inputSlot) == 0x14, "Struct_1410d5280_inputSlot layout");
}

namespace {
// Struct_1410d5280_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d5280_cursor {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d5280_cursor) == 0x18, "Struct_1410d5280_cursor layout");
}

namespace {
// Struct_1410d5280_cursorEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d5280_cursorEnd {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d5280_cursorEnd) == 0x18, "Struct_1410d5280_cursorEnd layout");
}

namespace {
// Struct_1410d5280_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d5280_a3 {
    long long unk00;  // 00
    unsigned char _pad_8[0x20];
    int unk28;  // 28
    unsigned char _pad_2C[0x44];
    long long unk70;  // 70
};
static_assert(sizeof(Struct_1410d5280_a3) == 0x78, "Struct_1410d5280_a3 layout");
}

namespace {
// Struct_1410d5280_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d5280_tls {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d5280_tls) == 0x20, "Struct_1410d5280_tls layout");
}

namespace {
// Struct_1410d5280_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d5280_tlsEnd {
    unsigned char _pad_0[0x8];
    unsigned long long cursorEnd;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d5280_tlsEnd) == 0x20, "Struct_1410d5280_tlsEnd layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" int DAT_143271428;
extern "C" float DAT_141867468;
extern "C" char DAT_1419c09c0[];

extern "C" unsigned long long* hkAgentNnMachine_ProcessAgent(__m128* entry, __int64 input, __int64 output);  // 140c05d80
extern "C" void hkpContinuousSimulation_addToiEvent(char* queue, char* toiInput, char* agentEntry);  // 1410d5be0

namespace {
struct NarrowPhaseCollector {
    void* cur;
    void* owner;
    char buf[0x3020];
    float earlyOutDistance;
    char pad_3034[0x1c];
    uint64_t field_3050;
    char pad_3058[0x38];
    uint64_t field_3090;
    char pad_3098[0x8];
};

struct AgentTrack {
    uint16_t bytesUsedInLastSector;
    uint16_t pad_02[3];
    uint64_t* sectors;
    int32_t numSectors;
    int32_t pad_14;
};
}  // namespace

extern "C" void sub_1410d5280(hkpContinuousSimulation* sim /* src: GUESS (medium) */, hkpSimulationIsland* island /* src: GUESS (medium) */, hkpProcessCollisionInput* input /* src: GUESS (medium) */) {
    Struct_1410d5280_tls* tls = (Struct_1410d5280_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d5280_cursor* cursor = (Struct_1410d5280_cursor*)tls->timerCursor;
    if ((uint64_t)cursor < tls->timerEnd) {
        cursor->label = "TtNarrowPhase";
        uint64_t tsc = __rdtsc();
        cursor->tsc = tsc;
        tls->timerCursor = (uint64_t)&cursor->unk10;
    }

    float maxDist = kFloat_3p40282e38;
    AgentTrack* tracks[2];
    tracks[0] = (AgentTrack*)&island->narrowphaseAgentTrack;
    tracks[1] = (AgentTrack*)&island->midphaseAgentTrack;

    NarrowPhaseCollector collector;
    unsigned int initBits = 0x7f7fffee;
    collector.earlyOutDistance = *(float*)&initBits;
    collector.field_3050 = 0;
    collector.owner = island;

    for (int64_t trackIdx = 0; trackIdx < 2; ++trackIdx) {
        AgentTrack* track = tracks[trackIdx];
        int sectorIdx = 0;
        int numSectors = track->numSectors;
        if (numSectors > 0) {
            int64_t offset = 0;
            do {
                ++sectorIdx;
                Struct_1410d5280_entry* entry = (Struct_1410d5280_entry*)*(uint8_t**)((char*)track->sectors + offset);
                offset += 8;
                uint8_t* end = (sectorIdx == numSectors)
                                   ? ((uint8_t*)entry + track->bytesUsedInLastSector)
                                   : ((uint8_t*)entry + 0x3c0);
                if ((uint8_t*)entry < end) {
                    do {
                        __int64 bodyA = entry->bodyA;
                        __int64 bodyB = entry->bodyB;
                        _mm_prefetch(entry->agent, _MM_HINT_T0);
                        _mm_prefetch((const char*)&((Struct_1410d5280_entry_b*)entry)->unk80[0], _MM_HINT_T0);

                        Struct_1410d5280_inputSlot* inputSlot = (Struct_1410d5280_inputSlot*)&((Struct_1410d5280_dispatcher_el*)&input->dispatcher->collisionQualityInfo[0].keepContact)[(__int64)(entry->qualityIndex)];
                        *(long long*)&input->collisionQualityInfo = (__int64)inputSlot;
                        input->createPredictiveAgents = inputSlot->createPredictiveAgents;

                        collector.cur = collector.buf;
                        collector.earlyOutDistance = *(float*)&initBits;
                        collector.field_3090 = 0;

                        hkAgentNnMachine_ProcessAgent((__m128*)entry, (__int64)input, (__int64)&collector);
                        if (hkOutOfMemoryState == 1) {
                            goto done;
                        }
                        if (collector.cur != collector.buf) {
                            hkpContactMgr* agent = (hkpContactMgr*)entry->agent;
                            agent->processContactImpl((void*)bodyA, (void*)bodyB, input, &collector);
                        }
                        if (collector.earlyOutDistance != maxDist) {
                            hkpContinuousSimulation_addToiEvent((char*)sim, (char*)&collector, (char*)entry);
                        }
                        entry = (Struct_1410d5280_entry*)((uint8_t*)entry + ((uint8_t*)entry)[3]);
                    } while ((uint8_t*)entry < end);
                }
                numSectors = track->numSectors;
            } while (sectorIdx < numSectors);
        }
    }

done:
    Struct_1410d5280_tlsEnd* tlsEnd = (Struct_1410d5280_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d5280_cursorEnd* cursorEnd = (Struct_1410d5280_cursorEnd*)tlsEnd->cursorEnd;
    if ((uint64_t)cursorEnd < tlsEnd->timerEnd) {
        cursorEnd->label = str_Et;
        uint64_t tsc = __rdtsc();
        cursorEnd->tsc = tsc;
        tlsEnd->cursorEnd = (uint64_t)&cursorEnd->unk10;
    }
}
