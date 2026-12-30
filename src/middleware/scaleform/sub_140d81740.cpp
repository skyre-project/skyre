// name: GFxMovieDataDef::LoadTaskData::NotifyFrameUpdated  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxMovieDataDef::LoadTaskData::NotifyFrameUpdated(void))
// Calls sub_140e14600(obj+0x10), sub_140e14720(obj->[0xe8]+0x38), then tail-jumps sub_140e14e40(obj+0x10).
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"

extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d81740(GFxMovieDataDef__LoadTaskData* loadSync /* src: GUESS (high) */) {
    GFxLoadUpdateSync* frameUpdate = loadSync->pFrameUpdate;
    GMutex_Lock((char*)&frameUpdate->Mutex);
    GWaitConditionImpl_NotifyAll((char**)&loadSync->pFrameUpdate->WC);
    GMutex_Unlock((char*)&frameUpdate->Mutex);
}
