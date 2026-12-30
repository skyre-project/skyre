// name: hkpCollisionDispatcher::registerCollisionAgent2  // src: HAVOK_SDK (declared in hkpCollisionDispatcher.h; as registerCollisionAgent, but enters the normal table only when it is not a predictive agent)
// push a 0x28-byte record into array at +0xab0, then update two tables (+0x2b0, optionally +0x6b0)
#include "types/hkpCollisionDispatcher.h"

namespace {
// Struct_140b348d0_agent2Func_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b348d0_agent2Func_el {
    unsigned char agentFuncs[0x28];  // 00  src: GUESS (medium)
};
}
extern "C" void hkpCollisionDispatcher_internalRegisterCollisionAgent(hkpCollisionDispatcher*, void*, int, int, int, int, int, void*, int);  // 140b35ed0
struct Rec {
    long long q[5];
};
extern "C" void sub_140b348d0(hkpCollisionDispatcher* self, char* rec, int typeA /* src: GUESS (medium) */, int typeB /* src: GUESS (medium) */) {
    *(Rec*)&((Struct_140b348d0_agent2Func_el*)(&self->agent2Func[0]))[(long long)self->numAgent2Types].agentFuncs[0] = *(Rec*)rec;
    hkpCollisionDispatcher_internalRegisterCollisionAgent(self, &self->agent2Types[0], self->numAgent2Types, typeA, typeB, typeA, typeB, self->debugAgent2Table.unk00, 0);
    if (rec[0x21] != 0)
        hkpCollisionDispatcher_internalRegisterCollisionAgent(self, &self->agent2TypesPred[0], self->numAgent2Types, typeA, typeB, typeA, typeB, self->debugAgent2TablePred.unk00, 0);
    self->numAgent2Types += 1;
}
