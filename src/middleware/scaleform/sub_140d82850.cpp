// name: GFxMovieDataDef::LoadTaskData::SetLoadingPlaylistFrame  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.786; declared void GFxMovieDataDef::LoadTaskData::SetLoadingPlaylistFrame(GFxTimelineDef::Frame const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d82850: lock this+0x178, store qword+dword record from a2 into array[this->idx] (stride 16), unlock.
#include "types/GFxTimelineDef__Frame.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include <windows.h>

namespace {
// Struct_140d82850_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d82850_v4 {
    unsigned long long pTagPtrList;           // 00  src: GUESS (medium)
    unsigned int tagCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d82850_v4) == 0x10, "Struct_140d82850_v4 layout");
}

extern "C" void sub_140d82850(GFxMovieDataDef__LoadTaskData* self, GFxTimelineDef__Frame* frame) {
    EnterCriticalSection((LPCRITICAL_SECTION)self->PlaylistLock);
    unsigned long long idx = self->LoadingFrame;
    Struct_140d82850_v4* playlistEntry = &((Struct_140d82850_v4*)(*(void**)self->Playlist))[idx];
    playlistEntry->pTagPtrList = (unsigned long long)frame->pTagPtrList;
    playlistEntry->tagCount = frame->TagCount;
    LeaveCriticalSection((LPCRITICAL_SECTION)self->PlaylistLock);
}
