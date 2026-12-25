// name: hkpMoppObbVirtualMachine::queryAabb  // src: LE_MAP (?queryAabb@hkpMoppObbVirtualMachine@@QAEXPBVhkpMoppCode@@ABVhkAabb@@PAV?$hkArray@VhkpMoppPrimitiveInfo@@UhkContainerHeapAllocator@@@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Collects the keys of all triangles whose cells touch a box: turns the box into the integer grid of the tree, one cell larger on each side, and
// walks the tree.
#include <stddef.h>
#include "types/hkpMoppCode.h"

namespace {

struct ObbMachine {  // hkpMoppObbVirtualMachine
    void* primitivesOut;                // 00
    unsigned char unk08[0x18];          // 08
    int high[3];                        // 20
    unsigned int unk2C;                 // 2C
    int low[3];                         // 30
    unsigned int unk3C;                 // 3C
    const hkpMoppCode* code;            // 40
    int unk48;                          // 48  -1 for a tree that begins with the command 0x0D, else 0
    unsigned int unk4C;                 // 4C
};
static_assert(offsetof(ObbMachine, low) == 0x30 && offsetof(ObbMachine, unk48) == 0x48, "hkpMoppObbVirtualMachine layout");

struct Aabb {  // hkAabb
    float min[4];                       // 00
    float max[4];                       // 10
};

struct Query {  // the box on the coarsest level of the tree
    int high[3];                        // 00
    unsigned int unk0C;                 // 0C
    int low[3];                         // 10
    unsigned int unk1C;                 // 1C
    unsigned long long state[3];        // 20  the walk starts at the root
};
static_assert(offsetof(Query, low) == 0x10 && sizeof(Query) == 0x38, "Query layout");

}  // namespace

extern "C" void hkpMoppObbVirtualMachine_queryAabbOnTree(ObbMachine* machine, const Query* query, const unsigned char* command, int level);  // 140b92430: queryAabbOnTree

extern "C" void sub_140b92300(ObbMachine* self, const hkpMoppCode* code, const Aabb* box, void* primitivesOut) {
    constexpr int kCoarseShift = 16;
    self->code = code;
    self->primitivesOut = primitivesOut;

    const float* offset = &code->info.offset.x;
    const float scale = code->info.offset.w;
    Query query;
    for (int axis = 0; axis < 3; ++axis) {
        self->low[axis] = (int)((box->min[axis] - offset[axis]) * scale) - 1;
        self->high[axis] = (int)((box->max[axis] - offset[axis]) * scale) + 1;
        query.low[axis] = self->low[axis] >> kCoarseShift;
        query.high[axis] = (self->high[axis] >> kCoarseShift) + 1;
        query.state[axis] = 0;
    }

    const unsigned char* commands = code->data.items;
    self->unk48 = commands[0] == 0x0D ? -1 : 0;
    hkpMoppObbVirtualMachine_queryAabbOnTree(self, &query, commands, 0);
}
