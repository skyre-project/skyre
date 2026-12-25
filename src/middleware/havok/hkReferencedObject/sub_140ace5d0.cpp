// name: hkbBehaviorGraph::deleteNodeClone  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; takes the clone out of both maps and releases it)
// sub_140ace5d0 -- if (self->+0xe0) { r = sub_140aa6960(e0, p, 0); sub_140aa6bb0(e0, p);
// sub_140aa6bb0(e8, r); tail sub_140aa2770(r); } else if ((byte)(p->+0x42 - 2) < 2) sub_140aa2770(p).
#include "types/hkbBehaviorGraph.h"
#include "types/BGSGamebryoSequenceGenerator.h"

namespace {
// Struct_140ace5d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ace5d0_self {
    unsigned char _pad_0[0xE0];
    void* unkE0;                        // E0
    void* unkE8;                        // E8
};
static_assert(sizeof(Struct_140ace5d0_self) == 0xF0, "Struct_140ace5d0_self layout");
}
extern "C" void* hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* a, void* b, int c);  // 140aa6960
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey(void* a, void* b);  // 140aa6bb0
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770

extern "C" void sub_140ace5d0(hkbBehaviorGraph* self, BGSGamebryoSequenceGenerator* p) {
    void* e0 = (void*)self->nodeTemplateToCloneMap.unk00;
    if (e0 != nullptr) {
        void* r = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(e0, p, 0);
        hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey((void*)self->nodeTemplateToCloneMap.unk00, p);
        hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey((void*)self->nodeCloneToTemplateMap.unk00, r);
        hkReferencedObject_RemoveReference(r);
        return;
    }
    unsigned char b = p->cloneState - 2;
    if (b < 2) hkReferencedObject_RemoveReference(p);
}
