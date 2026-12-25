// name: GFxMovieBindProcess::SetBindState  // src: SCALEFORM_SDK (called from a matched function 0.955, 1 matched callees agree; declared void GFxMovieBindProcess::SetBindState(unsigned int))
// sub_140d82780: null-checked dispatch on obj->+0x38; stores int at +0xd8 and calls helpers on +0xe0 sub-objects
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieBindProcess.h"

extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40

extern "C" void sub_140d82780(GFxMovieBindProcess* self, int newState) {
    GFxMovieDefImpl__BindTaskData* bindData = self->pBindData;
    if (bindData) {
        GFxLoadUpdateSync* unkE0 = (GFxLoadUpdateSync*)(void*)bindData->pBindUpdate;
        GMutex_Lock((char*)&unkE0->Mutex);
        char* unk38 = (char*)&((GFxLoadUpdateSync*)((void*)bindData->pBindUpdate))->WC;
        bindData->BindState = newState;
        GWaitConditionImpl_NotifyAll((char**)unk38);
        GMutex_Unlock((char*)&unkE0->Mutex);
    }
}
