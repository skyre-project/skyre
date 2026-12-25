// name: hkbBehaviorGraph::addSelfClone  // src: GUESS (confidence: medium) (enters a node as its own clone in the template to clone and clone to template maps)
// sub_140ace570 -- if self->+0xe0 is set, call sub_140aa6a60(table, &DAT_1420bce08, x, x) on both hash tables (+0xe0, +0xe8).
#include "types/hkbBlendingTransitionEffect.h"
#include "types/hkbBehaviorGraph.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" void hkMapBase_insert_a6a60(void*, void*, void*, void*);  // 140aa6a60
extern "C" void sub_140ace570(hkbBehaviorGraph* self, hkbBlendingTransitionEffect* x) {
    if ((void*)self->nodeTemplateToCloneMap.unk00 != 0) {
        hkMapBase_insert_a6a60((void*)self->nodeTemplateToCloneMap.unk00, hkContainerHeapAllocator_s_alloc, x, x);
        hkMapBase_insert_a6a60((void*)self->nodeCloneToTemplateMap.unk00, hkContainerHeapAllocator_s_alloc, x, x);
    }
}
