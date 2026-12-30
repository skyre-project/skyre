// name: hkpCollisionDispatcher::registerCollisionAgent  // src: HAVOK_SDK (declared in hkpCollisionDispatcher.h; stores the 0x28-byte agent functions and enters them in the predictive and normal tables; 26 callers)
// sub_140b34770 - push a 0x28-byte draw/record into the ring at self+0xab0
// (indexed by the counter at self+0x2a0, stride 0x28), then dispatch the layout
// helper sub_140b35ed0 for the main buffer, a conditional secondary buffer, and
// increment the counter.
#include "types/hkpCollisionDispatcher.h"

namespace {
// Struct_140b34770_agent2Func_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b34770_agent2Func_el {
    unsigned char agentFunctions[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140b34770_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b34770_rec {
    unsigned char _pad_0[0x21];
    char isPredictive;  // 21  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b34770_rec) == 0x22, "Struct_140b34770_rec layout");
}
struct Rec {
    char b[0x28];
};

extern "C" void hkpCollisionDispatcher_internalRegisterCollisionAgent(hkpCollisionDispatcher* self, long long buf, int count, unsigned typeA, unsigned typeB, unsigned dbgA, unsigned dbgB, long long tbl, int zero);  // 140b35ed0

extern "C" void sub_140b34770(hkpCollisionDispatcher* self, Rec* rec, unsigned typeA /* src: GUESS (medium) */, unsigned typeB /* src: GUESS (medium) */) {
    long long idx = self->numAgent2Types;
    *(Rec*)&((Struct_140b34770_agent2Func_el*)(&self->agent2Func[0]))[idx].agentFunctions[0] = *rec;

    hkpCollisionDispatcher_internalRegisterCollisionAgent(self, (long long)&self->agent3Types[0], 1, typeA, typeB, typeA, typeB, (long long)self->debugAgent3Table.unk00, 0);
    hkpCollisionDispatcher_internalRegisterCollisionAgent(self, (long long)&self->agent2Types[0], self->numAgent2Types, typeA, typeB, typeA, typeB, (long long)self->debugAgent2Table.unk00, 0);

    if (((Struct_140b34770_rec*)rec)->isPredictive != 0) {
        hkpCollisionDispatcher_internalRegisterCollisionAgent(self, (long long)&self->agent3TypesPred[0], 1, typeA, typeB, typeA, typeB, (long long)self->debugAgent3TablePred.unk00, 0);
        hkpCollisionDispatcher_internalRegisterCollisionAgent(self, (long long)&self->agent2TypesPred[0], self->numAgent2Types, typeA, typeB, typeA, typeB, (long long)self->debugAgent2TablePred.unk00, 0);
    }

    self->numAgent2Types = self->numAgent2Types + 1;
}
