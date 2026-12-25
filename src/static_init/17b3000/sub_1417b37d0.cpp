// name: DestroyGlobalTableAndLock  // src: GUESS (confidence: medium) (array-dtor loop over a 16x16 global, then DeleteCriticalSection on another global; shutdown-style cl)
// Destroys a 16x16-byte global table via the array dtor iterator, then deletes a global critical section.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void dtor_141050fe0(void* p);
extern "C" char DAT_143336578[];
extern "C" char DAT_143336550[];
extern "C" __declspec(dllimport) void DeleteCriticalSection(void* cs);

extern "C" void sub_1417b37d0() {
    try {
        CRT_EHVectorDestructorIterator(g_InitStaticCriticalSectionAndTable_data_2, 0x10, 0x10, dtor_141050fe0);
    } catch (...) {
        throw;
    }
    DeleteCriticalSection(g_InitStaticCriticalSectionAndTable_data);
}
