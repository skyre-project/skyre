// name: hkbBehaviorGraph::GlobalTransitionData::~GlobalTransitionData  // src: EXE (RTTI: slot 0 of hkbBehaviorGraph::GlobalTransitionData's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkbBehaviorGraph__GlobalTransitionData.h"
#include "havok_b_delete.h"

extern "C" void hkbBehaviorGraph_GlobalTransitionData_dtor_cc7e0(hkbBehaviorGraph__GlobalTransitionData* self);  // 140acc7e0

extern "C" hkbBehaviorGraph__GlobalTransitionData* sub_140ad1bf0(hkbBehaviorGraph__GlobalTransitionData* self, unsigned flags) throw(...) {
    hkbBehaviorGraph_GlobalTransitionData_dtor_cc7e0(self);  // ~GlobalTransitionData
    havok::FinishDelete(self, flags, 0x60);
    return self;
}
