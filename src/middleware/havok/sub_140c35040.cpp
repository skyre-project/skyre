// name: hkBvTreeAgent3::calcStatistics  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667; declared void hkBvTreeAgent3::calcStatistics(hkpAgentEntry *,void *,hkpCollisionInput const &,hkStatisticsCollector *))
// Calls a["hkBvTreeAgent3"] vtable slot 0x30 on a4, then sub_140c26220(a2+8,a3,a4), then tail-returns a4 vtable slot 0x38.
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpAgentEntry.h"
#include "types/hkpCollisionInput.h"
#include "global_names.h"

namespace {
// Struct_140c35040_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c35040_a2 {
    unsigned char _pad_0[0x8];
    unsigned char track[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c35040_a2) == 0x10, "Struct_140c35040_a2 layout");
}

extern "C" char str_141a11e08[];
extern "C" void hkpAgentMachineUtil_calc1nStatistics(void*, void*, void*);  // 140c26220

struct Opaque_140c35040_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c35040(hkpAgentEntry* agentEntry /* src: LE_MAP */, Struct_140c35040_a2* agentData /* src: GUESS (medium) */, Opaque_140c35040_a3* input /* src: GUESS (medium) */, hkpCollisionInput* collisionInput) {
    (*(void (**)(void*, const char*))&collisionInput->dispatcher->contactMgrFactory[0][3])(collisionInput, str_hkBvTreeAgent3);
    hkpAgentMachineUtil_calc1nStatistics(&agentData->track, input, collisionInput);
    return (*(long long (**)(void*))&collisionInput->dispatcher->contactMgrFactory[0][4])(collisionInput);
}
