// name: hkpCollisionDispatcher::registerAgent3  // src: HAVOK_SDK (declared in hkpCollisionDispatcher.h; stores the 0x80-byte agent functions, a flipped entry for the other order, and the type tables)
// sub_140b34f20 -- hkpCollisionDispatcher::registerCollisionAgent: copy the 0x80-byte AgentFuncs record
// (param_2) into the agent array (self+0x1cc0, 0x90 stride: record + dword flag), then write the new agent
// index into the shape-type tables (self+0x14c0, and self+0x18c0 when record+0x70 isPredictive is set) via
// sub_140b35ed0. For typeA != typeB without record+0x71 (ignoreSymmetricVersion) a symmetric entry (flag 2)
// is first registered for (typeB, typeA). record+0x72 (reuseAsymmetricAgent) reuses the last entry.
// Returns the agent index. Debug owner tables at self+0x2978 / self+0x2980.
// FIX (front10): the symmetric call passed record dword 8 (low half of a function pointer) as typeA, and
// (typeA, typeB, typeA) for the rest -> sub_140b35ed0 indexed the 32x32 table with garbage and faulted.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpCollisionDispatcher.h"

namespace {
// Struct_140b34f20_agent3Func_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b34f20_agent3Func_el {
    unsigned char agentFunctions[0x90];  // 00  src: GUESS (medium)
};
}
namespace {
struct alignas(16) Rec {
    unsigned char b[0x80];
};
struct alignas(16) Entry {
    Rec rec;
    unsigned int flag;
    unsigned int pad[3];  // retail copies the whole 16-byte slot (uninitialised tail)
};
}

extern "C" void hkpCollisionDispatcher_internalRegisterCollisionAgent(hkpCollisionDispatcher* self, char* table, int agentType, int typeA, int typeB, int dbgA, int dbgB, char* dbg, int depth);  // 140b35ed0

extern "C" int sub_140b34f20(hkpCollisionDispatcher* self, const unsigned char* funcs, int typeA, int typeB) {
    self->agent3Registered = 1;
    Entry e;
    e.rec = *(const Rec*)funcs;
    e.flag = 0;
    if (typeA != typeB && funcs[0x71] == 0) {
        e.flag = 2;
        *(Entry*)&((Struct_140b34f20_agent3Func_el*)(&self->agent3Func[0]))[(long long)self->numAgent3Types].agentFunctions[0] = e;
        hkpCollisionDispatcher_internalRegisterCollisionAgent(self, (char*)&self->agent3Types[0], self->numAgent3Types, typeB, typeA, typeB, typeA, (char*)self->debugAgent3Table.unk00, 0);
        if (e.rec.b[0x70])
            hkpCollisionDispatcher_internalRegisterCollisionAgent(self, (char*)&self->agent3TypesPred[0], self->numAgent3Types, typeB, typeA, typeB, typeA, (char*)self->debugAgent3TablePred.unk00, 0);
        ++self->numAgent3Types;
        e.flag = 1;
    }
    int idx;
    if (funcs[0x72] == 0) {
        idx = self->numAgent3Types;
        self->numAgent3Types = idx + 1;
        *(Entry*)&((Struct_140b34f20_agent3Func_el*)(&self->agent3Func[0]))[(long long)idx].agentFunctions[0] = e;
    } else {
        idx = self->numAgent3Types - 1;
    }
    hkpCollisionDispatcher_internalRegisterCollisionAgent(self, (char*)&self->agent3Types[0], idx, typeA, typeB, typeA, typeB, (char*)self->debugAgent3Table.unk00, 0);
    if (e.rec.b[0x70])
        hkpCollisionDispatcher_internalRegisterCollisionAgent(self, (char*)&self->agent3TypesPred[0], idx, typeA, typeB, typeA, typeB, (char*)self->debugAgent3TablePred.unk00, 0);
    return idx;
}
