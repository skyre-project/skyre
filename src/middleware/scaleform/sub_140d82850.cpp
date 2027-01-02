// name: GFxMovieDataDef::LoadTaskData::SetLoadingPlaylistFrame  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.786; declared void GFxMovieDataDef::LoadTaskData::SetLoadingPlaylistFrame(GFxTimelineDef::Frame const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d82850: lock this+0x178, store qword+dword record from a2 into array[this->idx] (stride 16), unlock.
#include "types/GFxTimelineDef__Frame.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include <windows.h>

extern "C" void sub_140d82850(GFxMovieDataDef__LoadTaskData* self, GFxTimelineDef__Frame* frame) {
    EnterCriticalSection((LPCRITICAL_SECTION)self->PlaylistLock);
    unsigned long long idx = self->LoadingFrame;
    GFxTimelineDef__Frame* playlistEntry = &((GFxTimelineDef__Frame*)(*(void**)self->Playlist))[idx];
    playlistEntry->pTagPtrList = (void *)(unsigned long long)frame->pTagPtrList;
    playlistEntry->TagCount = frame->TagCount;
    LeaveCriticalSection((LPCRITICAL_SECTION)self->PlaylistLock);
}
