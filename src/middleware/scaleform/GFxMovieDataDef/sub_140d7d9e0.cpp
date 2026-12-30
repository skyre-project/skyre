// name: GFxMovieDataDef::LoadTaskData::AddNewResourceHandle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.808; declared GFxResourceHandle GFxMovieDataDef::LoadTaskData::AddNewResourceHandle(GFxResourceId))
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include <windows.h>

namespace {
// Struct_140d7d9e0_locked: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7d9e0_locked {
    unsigned char _pad_0[0x138];
    unsigned char lock[0x8];  // 138  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d7d9e0_locked) == 0x140, "Struct_140d7d9e0_locked layout");
}

extern "C" void GFxObjectMap_Insert(void* a, void* b, void* c, unsigned long long d);  // 140d7a450

// Records a sequence entry under the critical section at +0x138 when the counter at +0xD4 is below 2, then calls sub_140d7a450 on the table at +0x160.
extern "C" int* sub_140d7d9e0(GFxMovieDataDef__LoadTaskData* self /* src: GUESS (medium) */, int* entry /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */) {
    int seq = self->ResIndexCounter;  // src: GUESS (medium)
    Struct_140d7d9e0_locked* locked = 0;  // src: GUESS (medium)
    *entry = 1;
    entry[2] = seq;
    ++*(int32_t*)&self->ResIndexCounter;
    if (*(int32_t*)&self->LoadState < 2) {
        locked = (Struct_140d7d9e0_locked*)self;
        EnterCriticalSection((LPCRITICAL_SECTION)self->ResourceLock);
    }
    unsigned int keyVal = *key;  // src: GUESS (medium)
    unsigned long long hash = keyVal ^ ((unsigned long long)keyVal >> 8);  // src: GUESS (medium)
    void* args[3];  // src: GUESS (medium)
    args[0] = key;
    args[1] = entry;
    GFxObjectMap_Insert(&self->Resources, &self->Resources, args, hash);
    if (locked)
        LeaveCriticalSection((LPCRITICAL_SECTION)&locked->lock);
    return entry;  // src: GUESS (low)
}
