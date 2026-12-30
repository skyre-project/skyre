// name: GFxMovieDataDef::LoadTaskData::WaitForFrame  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.906, 1 matched callees agree; declared void GFxMovieDataDef::LoadTaskData::WaitForFrame(unsigned int))
#include "types/GFxLoadUpdateSync.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"

namespace {
// Struct_140d83490_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d83490_self {
    unsigned char _pad_0[0xD4];
    int unkD4;                          // D4
    unsigned int unkD8;                 // D8
    unsigned char _pad_DC[0xC];
    void* unkE8;  // E8
};
static_assert(sizeof(Struct_140d83490_self) == 0xF0, "Struct_140d83490_self layout");
}
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" void GWaitCondition_Wait(char* a, char* b, int c);  // 140e14ef0

// sub_140d83490: guarded update loop on this+0xE8 sub-object, then finalize
extern "C" void sub_140d83490(GFxMovieDataDef__LoadTaskData* self, unsigned int targetFrame /* src: GUESS (high) */) {
    if ((int)self->LoadState <= 1 && self->LoadingFrame <= targetFrame) {
        GFxLoadUpdateSync* e = self->pFrameUpdate;
        GMutex_Lock((char*)&e->Mutex);
        while ((int)self->LoadState <= 1) {
            if (self->LoadingFrame > targetFrame)
                break;
            GWaitCondition_Wait((char*)&self->pFrameUpdate->WC, (char*)&self->pFrameUpdate->Mutex, -1);  // retail rdx = p+0x10, r8d = -1
        }
        GMutex_Unlock((char*)&e->Mutex);
    }
}
