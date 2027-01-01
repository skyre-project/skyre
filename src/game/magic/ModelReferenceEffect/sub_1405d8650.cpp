// name: BSVisit::TraverseScenegraphAVObjects<`anonymous namespace'::SetAlwaysDrawFunctor>  // src: LE_MAP (??$TraverseScenegraphAVObjects@USetAlwaysDrawFunctor@?A0x28b3c173@@@BSVisit@@YA?AW4BSVisitControl@0@PAVNiAVObject@@AAUSetAlwaysDrawFunctor@?A0x28b3c173@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405d8650: recursive node visitor (ModelReferenceEffect). Marks the node (+0xf4 |= 0x800, +0xf0 = 1.0f),
// calls vslot 3 (+0x18) to get a child container, then recurses over its children (array at +0x118, count u16 at +0x122)
// until a child returns 1.
#include "types/NiObject.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"

extern "C" int sub_1405d8650(NiAVObject* node /* src: GUESS (medium) */, char* context /* src: GUESS (low) */) {
    int hit = 0;  // src: GUESS (medium) result of the last child visit
    if (!node)
        return 0;
    char* vt = (char*)(*(void **)node);  // src: GUESS (medium) vtable pointer of the node
    node->flags |= 0x800;
    node->worldBound.radius = 1.0f;
    NiNode* container = ((NiObject*)node)->AsNode();  // src: GUESS (medium) child container from vslot 3; class: RECORDED (receiver seen in the original game)
    if (!container)
        return 0;
    unsigned childCount = container->children.freeIdx;  // src: GUESS (medium) u16 count at +0x122
    if (!childCount)
        return 0;
    unsigned i = 0;  // src: GUESS (high) loop index
    unsigned long long childOffset = 0;  // src: GUESS (high) byte offset into the child array (8 per entry)
    while (hit != 1) {
        hit = sub_1405d8650((NiAVObject*)(*(char**)((char*)container->children.data + childOffset)), context);  // src: GUESS (low)
        ++i;
        childOffset += 8;
        if (i >= childCount)
            return hit;  // src: GUESS (low)
    }
    return 1;
}
