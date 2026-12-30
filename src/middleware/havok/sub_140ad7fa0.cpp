// name: hkbCharacter::setBehavior  // src: HAVOK_SDK (declared in hkbCharacter.h; counted, then tells the listeners at +0x78)
// sub_140ad7fa0 -- replace ref-counted member at +0x58, then notify every listener in the array at +0x78 (vfunc 0x18).
#include "types/hkbBehaviorGraph.h"
#include "types/hkbCharacter.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"

namespace {
// Struct_140ad7fa0_world: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad7fa0_world {
    unsigned char _pad_0[0x8];
    int listenerCount;  // 08  src: GUESS (medium)
};
}
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" char* hkbWorld_getListeners(void*);  // 140ad9890
extern "C" void sub_140ad7fa0(hkbCharacter* self, hkbBehaviorGraph* graph /* src: GUESS (high) */) {
    hkbBehaviorGraph* old = self->behaviorGraph;
    if (graph != 0) graph->AddReference();
    if (self->behaviorGraph != 0) hkReferencedObject_RemoveReference(self->behaviorGraph);
    self->behaviorGraph = graph;
    if (self->world != 0) {
        int i = 0;
        if (((Struct_140ad7fa0_world*)(hkbWorld_getListeners(self->world)))->listenerCount > 0) {
            long long off = 0;
            do {
                char* a = hkbWorld_getListeners(self->world);
                char* obj = *(char**)(off + *(char**)a);
                ((void (*)(void*, void*, void*))VSLOT(obj, 0x18))(obj, self, old);
                off += 8;
                ++i;
            } while (i < ((Struct_140ad7fa0_world*)(hkbWorld_getListeners(self->world)))->listenerCount);
        }
    }
}
