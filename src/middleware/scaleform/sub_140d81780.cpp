// name: GFxMovieBindProcess::OnAbandon  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.960, 1 matched callees agree; declared void GFxMovieBindProcess::OnAbandon(bool))
// Dispatches on a2: sets a flag byte at obj->+0x38->+0xf0, or runs the init/teardown call chain on the sub-object.
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieBindProcess.h"

extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40

extern "C" void sub_140d81780(GFxMovieBindProcess* bindProcess /* src: GUESS (medium) */, bool cancelOnly /* src: GUESS (medium) */) {
    GFxMovieDefImpl__BindTaskData* rdi = bindProcess->pBindData;
    if (!rdi) return;
    if (cancelOnly) {
        rdi->BindingCanceled = 1;
        return;
    }
    GFxLoadUpdateSync* rbx = (GFxLoadUpdateSync*)(void*)rdi->pBindUpdate;
    GMutex_Lock((char*)&rbx->Mutex);
    char** p = (char**)&((GFxLoadUpdateSync*)((void*)rdi->pBindUpdate))->WC;
    rdi->BindState = 3;
    GWaitConditionImpl_NotifyAll(p);
    GMutex_Unlock((char*)&rbx->Mutex);
}
