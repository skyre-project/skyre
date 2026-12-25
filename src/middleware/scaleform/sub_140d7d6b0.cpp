// name: GFxMovieDataDef::LoadTaskData::`scalar deleting destructor'  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.636))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d7d6b0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d7d6b0_a1;
extern "C" void GFxMovieDataDef_LoadTaskData_dtor_7c4f0(void*);  // 140d7c4f0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// Flag-driven dispatch on a1 after sub_140d7c4f0; returns a1.
extern "C" void* sub_140d7d6b0(Opaque_140d7d6b0_a1* self, char flags) {
    GFxMovieDataDef_LoadTaskData_dtor_7c4f0(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x1E8);
    }
    return self;
}
