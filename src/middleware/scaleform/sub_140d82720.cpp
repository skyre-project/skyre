// name: GFxMovieDefImpl::BindTaskData::SetBindState  // src: SCALEFORM_SDK (called from a matched function 0.947, 1 matched callees agree; declared void GFxMovieDefImpl::BindTaskData::SetBindState(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d82720: stores a2 into self+0xd8, calls sub_140e14720 on the +0xe0 sub-object, and tail-calls sub_140e14e40 on its +0x10 member.
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"

extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40

extern "C" void sub_140d82720(GFxMovieDefImpl__BindTaskData* self, int newState) {
    GFxLoadUpdateSync* unkE0 = self->pBindUpdate;
    GMutex_Lock((char*)&unkE0->Mutex);
    char* waitCondition = (char*)&self->pBindUpdate->WC;
    self->BindState = newState;
    GWaitConditionImpl_NotifyAll((char**)waitCondition);
    GMutex_Unlock((char*)&unkE0->Mutex);
}
