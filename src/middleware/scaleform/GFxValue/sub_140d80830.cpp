// name: GFxMovieDataDef::GetLabeledFrame  // src: SCALEFORM_SDK (slot 13 of GFxMovieDataDef's vtable 141a2ddb8 in the GFx 3.3.94 library)
// Dispatches to sub_140d82a30 under the object's critical section (skipped when state >= 2).
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GVClass_141a2ddb8.h"
#include <windows.h>

extern "C" unsigned char GFxMovieDataDef_TranslateFrameString(void* self, void* label, void* frame, bool canBeNumber);  // 140d82a30

extern "C" unsigned char sub_140d80830(GVClass_141a2ddb8* self, void* label, void* frameNumber, bool translateNumbers) {
    GFxMovieDataDef__LoadTaskData* unk40 = (GFxMovieDataDef__LoadTaskData*)self->loadTaskData;
    if (*(int32_t*)&unk40->LoadState >= 2)
        return GFxMovieDataDef_TranslateFrameString(&unk40->NamedFrames, label, frameNumber, translateNumbers);
    EnterCriticalSection((LPCRITICAL_SECTION)unk40->PlaylistLock);
    unsigned char r = GFxMovieDataDef_TranslateFrameString(&unk40->NamedFrames, label, frameNumber, translateNumbers);
    LeaveCriticalSection((LPCRITICAL_SECTION)unk40->PlaylistLock);
    return r;
}
