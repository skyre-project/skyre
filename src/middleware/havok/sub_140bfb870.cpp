// name: hkaFootstepAnalysisInfoContainer::~hkaFootstepAnalysisInfoContainer  // src: EXE (RTTI: slot 0 of hkaFootstepAnalysisInfoContainer's vtable, the deleting destructor)
// Destroys the footstep analysis info container and, if the flags say so, frees its memory.
#include "types/hkaFootstepAnalysisInfoContainer.h"
#include "havok_object.h"

extern "C" void hkaFootstepAnalysisInfoContainer_dtor_52950(hkaFootstepAnalysisInfoContainer* self);  // 140c52950: hkaFootstepAnalysisInfoContainer::~hkaFootstepAnalysisInfoContainer

extern "C" hkaFootstepAnalysisInfoContainer* sub_140bfb870(hkaFootstepAnalysisInfoContainer* self, unsigned flags) throw(...) {
    hkaFootstepAnalysisInfoContainer_dtor_52950(self);
    return havok::FreeDestroyed(self, flags);
}
