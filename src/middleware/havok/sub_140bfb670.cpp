// name: hkaAnimationPreviewColorContainer::~hkaAnimationPreviewColorContainer  // src: EXE (RTTI: slot 0 of hkaAnimationPreviewColorContainer's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkaAnimationPreviewColorContainer.h"
#include "havok_b_delete.h"

extern "C" void hkaAnimationPreviewColorContainer_dtor_50af0(hkaAnimationPreviewColorContainer* self);  // 140c50af0

extern "C" hkaAnimationPreviewColorContainer* sub_140bfb670(hkaAnimationPreviewColorContainer* self, unsigned flags) throw(...) {
    hkaAnimationPreviewColorContainer_dtor_50af0(self);  // ~hkaAnimationPreviewColorContainer
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
