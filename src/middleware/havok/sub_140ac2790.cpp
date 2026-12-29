// name: hkTrackerLayoutCalculator::setLayout  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 2 matched callees agree; declared void hkTrackerLayoutCalculator::setLayout(hkTrackerTypeTreeNode const *,hkTrackerTypeLayout const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ac2790: lookup by key in table at +0x10, release found entry if idx<=count, then tail-call insert.
#include "types/hkTrackerLayoutCalculator.h"
#include "types/hkTrackerTypeTreeNode.h"
#include "types/hkTrackerTypeLayout.h"
#include "global_names.h"  // global names
struct RefObj;
namespace {
// Struct_140ac2790_ent: 16-byte hash entry (key, refcounted value); src: SHAPE (docs/naming.md)
struct Struct_140ac2790_ent {
    unsigned long long unk00;
    RefObj* unk08;
};
}
struct Map;
extern "C" int hkMapBase_findKey(char* m, unsigned long long key);  // 140aa6700
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char DAT_1420bce08[];

extern "C" int sub_140ac2790(hkTrackerLayoutCalculator* self, hkTrackerTypeTreeNode* trackerTypeTreeNode, hkTrackerTypeLayout* layout) {
    int index;
    index = hkMapBase_findKey((char*)&self->layoutMap.elem, (unsigned long long)trackerTypeTreeNode);
    if (index <= self->layoutMap.hashMod)
        hkReferencedObject_RemoveReference(((Struct_140ac2790_ent*)self->layoutMap.elem)[index].unk08);
    layout->AddReference();
    return hkMapBase_insert_a6a60((Map*)&self->layoutMap.elem, hkContainerHeapAllocator_s_alloc, (unsigned long long)trackerTypeTreeNode, (unsigned long long)layout);
}
