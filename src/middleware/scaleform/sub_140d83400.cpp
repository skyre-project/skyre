// name: GFxMovieDefImpl::WaitForFrame  // src: SCALEFORM_SDK (slot 14 of GFxMovieDefImpl's vtable 141a2de68 in the GFx 3.3.94 library)
// sub_140d83400: guarded update loop over the a1->+0x38->+0x18->+0x40 object, with helper calls on +0xe8.
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieDataDef.h"
#include "types/GFxMovieDefImpl.h"

extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" void GWaitCondition_Wait(char* a);  // 140e14ef0

extern "C" __int64 sub_140d83400(GFxMovieDefImpl* self, unsigned int frame) {
    GFxMovieDefImpl__BindTaskData* result = self->pBindData;
    GFxMovieDataDef__LoadTaskData* unk40 = (GFxMovieDataDef__LoadTaskData*)(char*)result->pDataDef->pData;
    if ((int32_t)unk40->LoadState <= 1 && unk40->LoadingFrame <= frame) {
        GFxLoadUpdateSync* unkE8 = (GFxLoadUpdateSync*)(void*)unk40->pFrameUpdate;
        GMutex_Lock((char*)&unkE8->Mutex);
        while ((int32_t)unk40->LoadState <= 1) {
            if (unk40->LoadingFrame > frame)
                break;
            ((void (*)(char*, char*, unsigned int))GWaitCondition_Wait)(
                (char*)&((GFxLoadUpdateSync*)((void*)unk40->pFrameUpdate))->WC, (char*)&((GFxLoadUpdateSync*)((void*)unk40->pFrameUpdate))->Mutex, 0xFFFFFFFFu);
        }
        return ((__int64 (*)(char*))GMutex_Unlock)((char*)&unkE8->Mutex);
    }
    return (__int64)result;
}
