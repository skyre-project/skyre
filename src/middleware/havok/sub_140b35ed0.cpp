// name: hkpCollisionDispatcher::internalRegisterCollisionAgent  // src: HAVOK_SDK (same string literals 0.655; the same name in the 2010.2.0-r1 x86 libraries; declared void hkpCollisionDispatcher::internalRegisterCollisionAgent(unsigned char (* const)[32],int,hkpShapeType,hkpShapeType,hkpShapeType,hkpShapeType,hkpCollisionDispatcher::DebugEntry (*)[32][32],int))
// sub_140b35ed0 -- hkpCollisionDispatcher agent-table update (recursive): mark the table dirty, recurse into
// every registered shape-type inheritance pair (+0x2958, count +0x2960) whose parent is typeA / typeB, then
// write `agentType` into the 32x32 shape-type table for the (typeA|any) x (typeB|any) block, recording the
// debug owner pair + specialization depth in `dbg` (3-byte entries) and formatting a warning when a more
// specialized agent would be overridden (sub_140aa57b0 into a local buffer).
#include "types/hkpCollisionDispatcher.h"

namespace {
// Struct_hkpCollisionDispatcher_debugAgent2Table_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkpCollisionDispatcher_debugAgent2Table_unk00_el {
    unsigned char unk00[0x3];  // 00
};
}
extern "C" const char* hkcdShapeType_GetName(int);  // 140b3c5c0
extern "C" void hkString_snprintf(char*, int, const char*, ...);  // 140aa57b0
extern "C" void sub_140b35ed0(hkpCollisionDispatcher* self, char* table, unsigned agentType, int typeA, int typeB, unsigned dbgA,
                              unsigned dbgB, char* dbg, int depth) {
    self->collisionAgentRegistered = 1;
    for (int i = 0; i < self->shapeInheritance.size; ++i) {
        int* r = (int*)(&((unsigned long long*)self->shapeInheritance.data)[(long long)i]);
        if (r[1] == typeA) sub_140b35ed0(self, table, agentType, r[0], typeB, dbgA, dbgB, dbg, depth + 1);
        if (r[1] == typeB) sub_140b35ed0(self, table, agentType, typeA, r[0], dbgA, dbgB, dbg, depth + 1);
    }
    int aEnd = typeA + 1;
    int bEnd = typeB + 1;
    int aBeg = typeA;
    if (typeA == -1) {
        ++depth;
        aBeg = 1;
        aEnd = 32;
    }
    int bBeg = typeB;
    if (typeB == -1) {
        ++depth;
        bBeg = 1;
        bEnd = 32;
    }
    for (long long a = aBeg; a < aEnd; ++a) {
        for (long long b = bBeg; b < bEnd; ++b) {
            table[a * 32 + b] = agentType;
            if (dbg) {
                char* e = (char*)&((Struct_hkpCollisionDispatcher_debugAgent2Table_unk00_el*)dbg)[(a * 32 + b)];
                if (self->checkEnabled && e[2] < depth) {
                    char buf[1032];
                    const char* n0 = hkcdShapeType_GetName(e[0]);
                    const char* n1 = hkcdShapeType_GetName(e[1]);
                    const char* na = hkcdShapeType_GetName(typeA);
                    const char* nb = hkcdShapeType_GetName(typeB);
                    hkString_snprintf(buf, 1000,
                                      "Agent handling types <%s-%s> would override more specialized agent <%s-%s>\nMaybe the "
                                      "order of registering your collision agent is wrong, make sure you register your "
                                      "alternate type agents first",
                                      na, nb, n0, n1);
                }
                e[0] = dbgA;
                e[1] = dbgB;
                e[2] = depth;
            }
        }
    }
}
