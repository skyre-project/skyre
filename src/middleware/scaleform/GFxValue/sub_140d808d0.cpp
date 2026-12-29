// name: GFxMovieDataDef::LoadTaskData::GetLabeledFrame  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.779, 2 matched callees agree; declared bool GFxMovieDataDef::LoadTaskData::GetLabeledFrame(char const *,unsigned int *,bool))
// sub_140d808d0: if (*(int*)(self+0xd4) >= 2) direct call to sub_140d82a30 on self+0x1d8; else EnterCriticalSection(self+0x178), call, LeaveCriticalSection.
#include "types/GFxMovieDataDef__LoadTaskData.h"
extern "C" bool GFxMovieDataDef_TranslateFrameString(void* self, void* label, void* frame, bool canBeNumber);  // 140d82a30
extern "C" __declspec(dllimport) void EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* cs);

extern "C" bool sub_140d808d0(GFxMovieDataDef__LoadTaskData* self, void* label, void* frameNumber, bool translateNumbers) {
    if ((int)self->LoadState >= 2)
        return GFxMovieDataDef_TranslateFrameString(&self->NamedFrames, label, frameNumber, translateNumbers);
    char* cs = (char*)&self->PlaylistLock;
    EnterCriticalSection(cs);
    bool r = GFxMovieDataDef_TranslateFrameString(&self->NamedFrames, label, frameNumber, translateNumbers);
    LeaveCriticalSection(cs);
    return r;
}
