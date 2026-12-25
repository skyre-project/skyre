// name: hkaFootstepAnalysisInfoContainer::newPreviewInfo  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 3 matched callees agree; declared hkaFootstepAnalysisInfo * hkaFootstepAnalysisInfoContainer::newPreviewInfo(int,float,float,float,char const *,char const *,char const *,char const *,char const *))
// Adds a new, empty result of the footstep analysis for a preview and returns it.
#include "havok_object.h"
#include "types/hkaFootstepAnalysisInfo.h"
#include "types/hkaFootstepAnalysisInfoContainer.h"

extern "C" hkaFootstepAnalysisInfo* hkaFootstepAnalysisInfo_ctor_51f20(void* memory, int numSamples, float positionTolerance, float velocityTolerance, float duration,
                                                                       const char* name, const char* strikeName, const char* liftName, const char* lockName,
                                                                       const char* unlockName);  // constructor

extern "C" hkaFootstepAnalysisInfo* sub_140c52a00(hkaFootstepAnalysisInfoContainer* self, int numSamples, float positionTolerance, float velocityTolerance,
                                                  float duration, const char* name, const char* strikeName, const char* liftName, const char* lockName,
                                                  const char* unlockName) {
    hkaFootstepAnalysisInfo* info = hkaFootstepAnalysisInfo_ctor_51f20(havok::AllocateObject<sizeof(hkaFootstepAnalysisInfo)>(), numSamples, positionTolerance, velocityTolerance,
                                                                       duration, name, strikeName, liftName, lockName, unlockName);
    if (info) info->AddReference();
    havok::ReserveOneMore<8>(self->previewInfo);
    hkaFootstepAnalysisInfo** slot = (hkaFootstepAnalysisInfo**)self->previewInfo.data + self->previewInfo.size;
    if (slot) {
        if (info) info->AddReference();
        *slot = info;
    }
    ++self->previewInfo.size;

    hkReferencedObject_RemoveReference(info);  // the array keeps it alive now
    hkaFootstepAnalysisInfo* added = ((hkaFootstepAnalysisInfo**)self->previewInfo.data)[self->previewInfo.size - 1];
    if (info) hkReferencedObject_RemoveReference(info);
    return added;
}
