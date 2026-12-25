// name: GFxMovieDataDef::LoadTaskData::InitEmptyMovieDef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.968, 3 matched callees agree; declared void GFxMovieDataDef::LoadTaskData::InitEmptyMovieDef(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d81270: lock a1+0x178, reset a1 state via sub_140d820d0, then notify sub-objects of a1+0xe8 and tail-call sub_140e14e40.
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include <windows.h>

extern "C" void GArrayData_Resize_820d0(void* p, unsigned long long n);  // 140d820d0
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40

extern "C" void sub_140d81270(GFxMovieDataDef__LoadTaskData* self) {
    EnterCriticalSection((LPCRITICAL_SECTION)(&self->PlaylistLock));
    GArrayData_Resize_820d0(&self->Playlist, (((unsigned int)self->Header_FrameCount)));
    GArrayData_Resize_820d0(&self->InitActionList, (((unsigned int)self->Header_FrameCount)));
    self->InitActionsCnt = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(&self->PlaylistLock));
    GFxLoadUpdateSync* frameUpdate = self->pFrameUpdate;
    unsigned int unk6C = (self->Header_FrameCount);
    GMutex_Lock((char*)&frameUpdate->Mutex);
    char* waitCondition = (char*)&self->pFrameUpdate->WC;
    self->LoadingFrame = unk6C;
    self->LoadState = 2;
    GWaitConditionImpl_NotifyAll((char**)waitCondition);
    return GMutex_Unlock((char*)&frameUpdate->Mutex);
}
