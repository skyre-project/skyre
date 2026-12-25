// name: GFxMovieDefImpl::WaitForLoadFinish  // src: SCALEFORM_SDK (slot of a matched vtable 0.595, 1 matched callees agree; declared void GFxMovieDefImpl::WaitForLoadFinish(bool)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Conditional flag set, then drain-wait loops over two sub-objects (sub_140d83520).
#include "types/GFxMovieDataDef.h"
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxMovieDefImpl.h"

namespace {
struct Struct_140d83520_v3;
}

namespace {
// Struct_140d83520_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d83520_v3 {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_140d83520_v3) == 0x48, "Struct_140d83520_v3 layout");
}
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" void GWaitCondition_Wait(char* a);  // 140e14ef0

typedef void (*Fn3)(char*, char*, int);

extern "C" void sub_140d83520(GFxMovieDefImpl* self, char cancel) {
    GFxMovieDataDef* unk18 = self->pBindData->pDataDef;
    if (cancel) {
        GFxMovieDataDef__LoadTaskData* unk40 = (GFxMovieDataDef__LoadTaskData*)(void*)unk18->pData;
        if ((int32_t)unk40->LoadState <= 1)
            *(char*)&unk40->LoadingCanceled = 1;
    }
    GFxMovieDataDef__LoadTaskData* frameUpdate = (GFxMovieDataDef__LoadTaskData*)(void*)unk18->pData;
    if ((int32_t)frameUpdate->LoadState <= 1) {
        GFxLoadUpdateSync* unkE8 = (GFxLoadUpdateSync*)(void*)frameUpdate->pFrameUpdate;
        GMutex_Lock((char*)&unkE8->Mutex);
        while (!*(char*)&unkE8->LoadFinished)
            ((Fn3)GWaitCondition_Wait)((char*)&unkE8->WC, (char*)&unkE8->Mutex, -1);
        GMutex_Unlock((char*)&unkE8->Mutex);
    }
    GFxLoadUpdateSync* unkE0 = self->pBindData->pBindUpdate;
    GMutex_Lock((char*)&unkE0->Mutex);
    while (!*(char*)&unkE0->LoadFinished)
        ((Fn3)GWaitCondition_Wait)((char*)&unkE0->WC, (char*)&unkE0->Mutex, -1);
    GMutex_Unlock((char*)&unkE0->Mutex);
}
