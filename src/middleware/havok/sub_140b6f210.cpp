// name: hkpSimulation::processAgentCollideDiscrete  // src: HAVOK_SDK (similar code, object vote 0.768; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpSimulation::processAgentCollideDiscrete(hkpAgentNnEntry *,hkpProcessCollisionInput const &,hkpProcessCollisionOutput &))
// Init sub-object at a4 (vptr/self-list, sentinel 0x7f7fffee), call sub_140c05d80, then conditional vcall at +0x30.
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpContactMgr.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpAgentNnEntry.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b6f210_rcx_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b6f210_rcx_el {
    unsigned int useContinuousPhysics;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x3C];         // 04
};
}

namespace {
// Struct_140b6f210_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6f210_a2 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    signed char unk10;                  // 10
    unsigned char _pad_11[0x7];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140b6f210_a2) == 0x28, "Struct_140b6f210_a2 layout");
}

namespace {
// Struct_140b6f210_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6f210_a3 {
    long long unk00;  // 00
    unsigned char _pad_8[0x20];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x44];
    long long unk70;  // 70
};
static_assert(sizeof(Struct_140b6f210_a3) == 0x78, "Struct_140b6f210_a3 layout");
}

extern "C" long long hkAgentNnMachine_ProcessAgent(void* a, void* b, void* c, void* d);  // 140c05d80
extern "C" unsigned DAT_143271428;

extern "C" long long sub_140b6f210(void* a1, hkpAgentNnEntry* entry /* src: GUESS (medium) */, hkpProcessCollisionInput* input /* src: GUESS (medium) */, hkpProcessCollisionOutput* output /* src: GUESS (medium) */) {
    (void)a1;
    *(unsigned int*)&output->toi.time = 0x7f7fffee;
    char* rbp = (char*)(unsigned char*)&output->contactPoints;
    *(void**)&output->firstFreeContactPoint = rbp;
    *(long long*)&output->potentialContacts = 0;
    long long rcx = (long long)input->dispatcher;
    *(long long*)&input->collisionQualityInfo = rcx + 0x2790;
    input->createPredictiveAgents = *(unsigned*)&((Struct_140b6f210_rcx_el*)&((hkpCollisionDispatcher*)rcx)->collisionQualityInfo[0].useContinuousPhysics)[(long long)(signed char)entry->collisionQualityIndex].useContinuousPhysics;
    long long result = hkAgentNnMachine_ProcessAgent(entry, input, output, entry->contactMgr);
    if (hkOutOfMemoryState != 1 && (char*)(void*)output->firstFreeContactPoint != rbp) {
        hkpContactMgr* obj = entry->contactMgr;
        return ((long long (*)(void*, void*, void*, void*, void*))(*(hkpContactMgr_vtbl**)obj)->processContactImpl)(
            obj, entry->collidable[0], entry->collidable[1], input, output);
    }
    return result;
}
