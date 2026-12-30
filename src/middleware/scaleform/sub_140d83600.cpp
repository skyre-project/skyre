// name: GFxMovieDataDef::LoadTaskData::WaitForLoadFinish  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917, 1 matched callees agree; declared void GFxMovieDataDef::LoadTaskData::WaitForLoadFinish(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d83600: if (a1->+0xd4 <= 1) { v = a1->+0xe8; init(v+0x10); while (!v->+0x40) step(v+0x38, v+0x10, -1); fin(v+0x10); }
#include "types/GFxMovieDataDef__LoadTaskData.h"

namespace {
// Struct_140d83600_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d83600_v1 {
    unsigned char _pad_0[0x10];
    unsigned char mutex[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char waitCondition[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d83600_v1) == 0x40, "Struct_140d83600_v1 layout");
}
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" void GWaitCondition_Wait(char* a);  // 140e14ef0

extern "C" void sub_140d83600(GFxMovieDataDef__LoadTaskData* self) {
    typedef void (*Fn3)(char*, char*, int);
    if (*(int32_t*)&self->LoadState <= 1) {
        Struct_140d83600_v1* frameUpdate = (Struct_140d83600_v1*)(*(void**)&self->pFrameUpdate);
        GMutex_Lock((char*)&frameUpdate->mutex);
        while (!((char*)frameUpdate)[0x40]) {
            ((Fn3)GWaitCondition_Wait)((char*)&frameUpdate->waitCondition, (char*)&frameUpdate->mutex, -1);
        }
        GMutex_Unlock((char*)&frameUpdate->mutex);
    }
}
