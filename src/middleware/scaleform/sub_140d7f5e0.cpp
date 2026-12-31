// name: GFxMovieDataDef::LoadTaskData::FinishLoadingFrame  // src: SCALEFORM_SDK (called from a matched function 0.863, 2 matched callees agree; declared bool GFxMovieDataDef::LoadTaskData::FinishLoadingFrame(GFxLoadProcess *,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7f5e0: allocate/link a record into a->list (a1+0xf0/0xf8), set state a1+0xd4, return flag.
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxLoadProcess.h"
#include <stdint.h>

namespace {
// Struct_140d7f5e0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7f5e0_a2 {
    unsigned char _pad_0[0x48];
    unsigned char stream[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7f5e0_a2) == 0x50, "Struct_140d7f5e0_a2 layout");
}

namespace {
// Struct_140d7f5e0_unkF8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7f5e0_unkF8 {
    unsigned char _pad_0[0x30];
    char* next;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7f5e0_unkF8) == 0x38, "Struct_140d7f5e0_unkF8 layout");
}

namespace {
// Struct_140d7f5e0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7f5e0_v8 {
    unsigned char _pad_0[0x4C];
    int filePos;                          // 4C  src: GUESS (low)
    int position;                          // 50  src: GUESS (low)
    int dataSize;                          // 54  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7f5e0_v8) == 0x58, "Struct_140d7f5e0_v8 layout");
}

extern "C" void GFxLoadProcess_CommitFrameTags(GFxLoadProcess* self);  // 140df8b30
extern "C" void* GFxLoadProcess_CreateFrameBindData(char* self);  // 140df8be0
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40

extern "C" unsigned char sub_140d7f5e0(GFxMovieDataDef__LoadTaskData* self, GFxLoadProcess* plp, char finished) {
    unsigned char result;
    int* frameBindData;
    Struct_140d7f5e0_v8* unk3E8;
    GFxLoadUpdateSync* unkE8;

    GFxLoadProcess_CommitFrameTags(plp);
    result = 1;
    frameBindData = (int*)GFxLoadProcess_CreateFrameBindData((char*)plp);
    if (frameBindData) {
        *frameBindData = (int32_t)self->LoadingFrame;
        unk3E8 = (Struct_140d7f5e0_v8*)plp->pAltStream;
        if (!unk3E8)
            unk3E8 = (Struct_140d7f5e0_v8*)((Struct_140d7f5e0_a2*)plp)->stream;
        frameBindData[1] = ((unk3E8->dataSize - unk3E8->position) - plp->ProcessInfo.FileStartPos) + unk3E8->filePos;
    }
    unkE8 = (GFxLoadUpdateSync*)(void*)self->pFrameUpdate;
    GMutex_Lock((char*)&unkE8->Mutex);
    if (!frameBindData) {
        result = 0;
        *(int32_t*)&self->LoadState = 4;
        GWaitConditionImpl_NotifyAll((char**)&((GFxLoadUpdateSync*)((void*)self->pFrameUpdate))->WC);
    } else {
        if (*(void**)&self->BindData)
            ((Struct_140d7f5e0_unkF8*)(void*)self->BindData_pFrameDataLast)->next = (char*)frameBindData;
        else
            *(void**)&self->BindData = frameBindData;
        ++*(int32_t*)&self->LoadingFrame;
        *(void**)&self->BindData_pFrameDataLast = frameBindData;
        if (finished) {
            *(int32_t*)&self->LoadState = 2;
            GWaitConditionImpl_NotifyAll((char**)&((GFxLoadUpdateSync*)((void*)self->pFrameUpdate))->WC);
        }
    }
    GMutex_Unlock((char*)&unkE8->Mutex);
    return result;
}
