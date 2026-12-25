// name: hkbBehaviorGraph::getOrCreateNodeClone  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; the clone of a node template from the map, or a new one that is put into both maps)
// sub_140ace3f0: memoized pairing lookup on a two-table at self+0xe0/+0xe8 keyed by the source object.
#include "types/hkbBehaviorGraph.h"
#include "types/Struct_140ad01b0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ace3f0_p1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ace3f0_p1 {
    unsigned char _pad_0[0xE0];
    void* unkE0;                        // E0
    void* unkE8;                        // E8
};
static_assert(sizeof(Struct_140ace3f0_p1) == 0xF0, "Struct_140ace3f0_p1 layout");
}
extern "C" void* hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void*, void*, unsigned int);  // 140aa6960
extern "C" void hkMapBase_insert_a6a60(void*, void*, void*, void*);  // 140aa6a60
extern "C" char DAT_1420bce08[];
extern "C" void* sub_140ace3f0(hkbBehaviorGraph* p1, Struct_140ad01b0* p2) {
    if (p2->unk42 != 2 && (void*)p1->nodeTemplateToCloneMap.unk00 != 0) {
        void* plVar1 = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((void*)p1->nodeTemplateToCloneMap.unk00, p2, 0);
        if (plVar1 == 0) {
            plVar1 = ((void* (*)(void*, void*))(((void**)p2->unk00))[12])(p2, p1);
            hkMapBase_insert_a6a60((void*)p1->nodeTemplateToCloneMap.unk00, hkContainerHeapAllocator_s_alloc, p2, plVar1);
            hkMapBase_insert_a6a60((void*)p1->nodeCloneToTemplateMap.unk00, hkContainerHeapAllocator_s_alloc, plVar1, p2);
        }
        return plVar1;
    }
    return p2;
}
