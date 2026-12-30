// name: hkpContinuousSimulation::processAgentCollideContinuous  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 1 matched callees agree; declared void hkpContinuousSimulation::processAgentCollideContinuous(hkpAgentNnEntry *,hkpProcessCollisionInput const &,hkpProcessCollisionOutput &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410d5520: init record at a4, call sub_140c05d80, conditional vcall slot 0x30 and sub_1410d5be0 tail.
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpAgentNnEntry.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpContinuousSimulation.h"
#include "types/hkpProcessCollisionInput.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410d5520_collisionQualityInfo_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d5520_collisionQualityInfo_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_1410d5520_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d5520_v9 {
    unsigned char _pad_0[0x10];
    unsigned int createPredictiveAgents;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d5520_v9) == 0x14, "Struct_1410d5520_v9 layout");
}

extern "C" void* hkAgentNnMachine_ProcessAgent(void* a, void* b, void* c, void* d);  // 140c05d80
extern "C" void* hkpContinuousSimulation_addToiEvent(void* a, void* b, hkpAgentNnEntry* c);  // 1410d5be0
extern "C" int DAT_143271428;
extern "C" float DAT_141867468;

extern "C" void* sub_1410d5520(hkpContinuousSimulation* self, hkpAgentNnEntry* entry, hkpProcessCollisionInput* processInput, hkpProcessCollisionOutput* processOutput) {
    *(unsigned int*)&processOutput->toi.time = 0x7F7FFFEE;
    char* unk10 = (char*)(unsigned char*)&processOutput->contactPoints;
    *(void**)&processOutput->firstFreeContactPoint = unk10;
    *(long long*)&processOutput->potentialContacts = 0;
    Struct_1410d5520_v9* qualityInfo = (Struct_1410d5520_v9*)&((Struct_1410d5520_collisionQualityInfo_el*)processInput->dispatcher->collisionQualityInfo)[(long long)(signed char)(int8_t)entry->collisionQualityIndex];
    *(void**)&processInput->collisionQualityInfo = qualityInfo;
    processInput->createPredictiveAgents = qualityInfo->createPredictiveAgents;
    void* result = hkAgentNnMachine_ProcessAgent(entry, processInput, processOutput, (void*)entry->contactMgr);
    if (hkOutOfMemoryState != 1) {
        if ((char*)(void*)processOutput->firstFreeContactPoint != unk10)
            result = (*(void* (**)(void*, void*, void*, void*, void*))(*(char**)(void*)entry->contactMgr + 0x30))(
                (void*)entry->contactMgr, (void*)entry->collidable[0], (void*)entry->collidable[1], processInput, processOutput);
        if (kFloat_3p40282e38 != processOutput->toi.time)
            return hkpContinuousSimulation_addToiEvent(self, processOutput, entry);
    }
    return result;
}
