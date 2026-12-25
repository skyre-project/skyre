// name: GFxMovieDataDef::LoadTaskData::UpdateLoadState  // src: SCALEFORM_SDK (called from a matched function 0.913, 1 matched callees agree; declared void GFxMovieDataDef::LoadTaskData::UpdateLoadState(unsigned int,GFxMovieDataDef::MovieLoadState))
// sub_140d82ba0: cache sub-object at +0xe8, store two ints at +0xd8/+0xd4, run init/finish helpers
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"

extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40

extern "C" void sub_140d82ba0(GFxMovieDataDef__LoadTaskData* self, int loadingFrame, int loadState) {
    GFxLoadUpdateSync* unkE8 = (GFxLoadUpdateSync*)(void*)self->pFrameUpdate;
    GMutex_Lock((char*)&unkE8->Mutex);
    char** unk38 = (char**)&((GFxLoadUpdateSync*)((void*)self->pFrameUpdate))->WC;
    self->LoadingFrame = loadingFrame;
    self->LoadState = loadState;
    GWaitConditionImpl_NotifyAll(unk38);
    GMutex_Unlock((char*)&unkE8->Mutex);
}
