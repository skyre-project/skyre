// name: GFxMovieDataDef::LoadTaskData::GetImageHeap  // src: SCALEFORM_SDK (called from a matched function 0.800; declared GMemoryHeap * GFxMovieDataDef::LoadTaskData::GetImageHeap(void))
// sub_140d80510: lazily resolve and cache "_Images" handle at this+0x40 via this+0x38 vtable.
#include "types/GMemoryHeap.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141a2e158[];

namespace {
struct QueryOpts {
    int kind;
    long long a;
    long long b;
    long long c;
    unsigned long long d;
    long long e;
    long long f;
    long long g;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GMemoryHeap* sub_140d80510(GFxMovieDataDef__LoadTaskData* self) {
    void* result = self->pImageHeap;
    if (!result) {
        GMemoryHeap* heap = (GMemoryHeap*)self->pHeap;
        QueryOpts o;
        o.g = 0;
        o.kind = 4;
        o.a = 0x20;
        o.b = 0x1000;
        o.c = 0;
        o.d = 0xFFFFFFFFFFFFFFFFull;
        o.e = 0;
        o.f = 7;
        void* newHeap = heap->vtbl->CreateHeap(heap, str_Images, &o);
        GMemoryHeap* imageHeap = (GMemoryHeap*)self->pImageHeap;
        if (imageHeap)
            imageHeap->vtbl->Release(imageHeap);
        *(void**)&self->pImageHeap = newHeap;
        return (GMemoryHeap*)newHeap;
    }
    return (GMemoryHeap*)result;
}
