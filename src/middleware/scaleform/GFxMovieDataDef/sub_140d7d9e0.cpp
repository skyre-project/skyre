// name: GFxMovieDataDef::LoadTaskData::AddNewResourceHandle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.808; declared GFxResourceHandle GFxMovieDataDef::LoadTaskData::AddNewResourceHandle(GFxResourceId))
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include <windows.h>

extern "C" void GFxObjectMap_Insert(void* a, void* b, void* c, unsigned long long d);  // 140d7a450

// Records a sequence entry under the critical section at +0x138 when the counter at +0xD4 is below 2, then calls sub_140d7a450 on the table at +0x160.
extern "C" int* sub_140d7d9e0(GFxMovieDataDef__LoadTaskData* self /* src: GUESS (medium) */, int* entry /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */) {
    int seq = self->ResIndexCounter;  // src: GUESS (medium)
    GFxMovieDataDef__LoadTaskData* locked = 0;  // src: GUESS (medium)
    *entry = 1;
    entry[2] = seq;
    ++*(int32_t*)&self->ResIndexCounter;
    if (*(int32_t*)&self->LoadState < 2) {
        locked = self;
        EnterCriticalSection((LPCRITICAL_SECTION)self->ResourceLock);
    }
    unsigned int keyVal = *key;  // src: GUESS (medium)
    unsigned long long hash = keyVal ^ ((unsigned long long)keyVal >> 8);  // src: GUESS (medium)
    void* args[3];  // src: GUESS (medium)
    args[0] = key;
    args[1] = entry;
    GFxObjectMap_Insert(&self->Resources, &self->Resources, args, hash);
    if (locked)
        LeaveCriticalSection((LPCRITICAL_SECTION)&locked->ResourceLock);
    return entry;  // src: GUESS (low)
}
