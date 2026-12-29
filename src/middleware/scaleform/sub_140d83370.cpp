// name: GFxMovieDefImpl::BindTaskData::WaitForBindStateFlags  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 1 matched callees agree; declared bool GFxMovieDefImpl::BindTaskData::WaitForBindStateFlags(unsigned int))
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"

extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" void GWaitCondition_Wait(char* a);  // 140e14ef0

// sub_140d83370: wait/poll on a state word at this+0xd8 against mask, with sub-object at this+0xe0.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140d83370(GFxMovieDefImpl__BindTaskData* self, int mask) {
    GFxLoadUpdateSync* bindUpdate = (GFxLoadUpdateSync*)(void*)self->pBindUpdate;
    GMutex_Lock((char*)&bindUpdate->Mutex);
    while ((unsigned char)((unsigned int)self->BindState & 0xf) < 3) {
        if (self->BindState & mask)
            break;
        ((void (*)(char*, char*, int))GWaitCondition_Wait)((char*)&((GFxLoadUpdateSync*)((void*)self->pBindUpdate))->WC,
                                                           (char*)&((GFxLoadUpdateSync*)((void*)self->pBindUpdate))->Mutex, -1);
    }
    bool r = (self->BindState & mask) != 0;
    GMutex_Unlock((char*)&bindUpdate->Mutex);
    return r;
}
