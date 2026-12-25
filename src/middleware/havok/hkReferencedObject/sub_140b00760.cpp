// name: hkbBehaviorGraphData::setStringData  // src: HAVOK_SDK (declared in hkbBehaviorGraphData.h; counted)
// sub_140b00760 -- refcounted pointer assign at +0x78 (hk refcount helpers)
#include "types/hkbBehaviorGraphStringData.h"
#include "types/hkbBehaviorGraphData.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770
extern "C" void sub_140b00760(hkbBehaviorGraphData* self, hkbBehaviorGraphStringData* p) {
    if (p != 0) p->AddReference();
    if (self->stringData != nullptr) hkReferencedObject_RemoveReference(self->stringData);
    self->stringData = p;
}
