// name: BSVisit::TraverseScenegraphAVObjects<`anonymous namespace'::SetAlwaysDrawFunctor>  // src: LE_MAP (??$TraverseScenegraphAVObjects@USetAlwaysDrawFunctor@?A0x28b3c173@@@BSVisit@@YA?AW4BSVisitControl@0@PAVNiAVObject@@AAUSetAlwaysDrawFunctor@?A0x28b3c173@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405d8650: recursive node visitor (ModelReferenceEffect). Marks the node (+0xf4 |= 0x800, +0xf0 = 1.0f),
// calls vslot 3 (+0x18) to get a child container, then recurses over its children (array at +0x118, count u16 at +0x122)
// until a child returns 1.
#include "types/NiObject.h"

namespace {
// Struct_1405d8650_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d8650_node {
    void* unk00;  // 00
    unsigned char _pad_8[0xE8];
    unsigned int fadeAmount;                 // F0  src: GUESS (low)
    unsigned int flags;                 // F4  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_1405d8650_node) == 0xF8, "Struct_1405d8650_node layout");
}

namespace {
// Struct_1405d8650_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d8650_container {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1405d8650_container) == 0x128, "Struct_1405d8650_container layout");
}
extern "C" int sub_1405d8650(Struct_1405d8650_node* node /* src: GUESS (medium) */, char* context /* src: GUESS (low) */) {
    int hit = 0;  // src: GUESS (medium) result of the last child visit
    if (!node)
        return 0;
    char* vt = (char*)node->unk00;  // src: GUESS (medium) vtable pointer of the node
    node->flags |= 0x800;
    node->fadeAmount = 0x3f800000;
    Struct_1405d8650_container* container = (Struct_1405d8650_container*)(char*)((NiObject*)node)->AsNode();  // src: GUESS (medium) child container from vslot 3; class: RECORDED (receiver seen in the original game)
    if (!container)
        return 0;
    unsigned childCount = container->childCount;  // src: GUESS (medium) u16 count at +0x122
    if (!childCount)
        return 0;
    unsigned i = 0;  // src: GUESS (high) loop index
    unsigned long long childOffset = 0;  // src: GUESS (high) byte offset into the child array (8 per entry)
    while (hit != 1) {
        hit = sub_1405d8650((Struct_1405d8650_node*)(*(char**)((char*)container->children + childOffset)), context);  // src: GUESS (low)
        ++i;
        childOffset += 8;
        if (i >= childCount)
            return hit;  // src: GUESS (low)
    }
    return 1;
}
