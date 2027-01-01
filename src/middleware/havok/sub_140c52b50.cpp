// name: hkaFootstepAnalysisInfo::~hkaFootstepAnalysisInfo  // src: EXE (RTTI: slot 0 of hkaFootstepAnalysisInfo's vtable, the deleting destructor)
// Destroys the footstep analysis info and, if the flags say so, frees its memory.
#include "types/hkaFootstepAnalysisInfo.h"
#include "havok_object.h"

extern "C" void hkaFootstepAnalysisInfo_dtor_52460(hkaFootstepAnalysisInfo* self);  // 140c52460: hkaFootstepAnalysisInfo::~hkaFootstepAnalysisInfo

extern "C" hkaFootstepAnalysisInfo* sub_140c52b50(hkaFootstepAnalysisInfo* self, unsigned flags) throw(...) {
    hkaFootstepAnalysisInfo_dtor_52460(self);
    return havok::FreeDestroyed(self, flags);
}
