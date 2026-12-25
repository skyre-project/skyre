// name: DestroyStaticCSAndObjectArray  // src: GUESS (confidence: medium) (DeleteCriticalSection on a global, then array-destroy of 3 x 0x20 objects with a dtor; static teardo)
// sub_1417b2d20: DeleteCriticalSection(&g_cs) then sub_1415a7e5c(array, 0x20, 3, dtor_1410149a0).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_143334730[];
extern "C" char DAT_1433346b8[];
extern "C" void dtor_1410149a0(void* p);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_1417b2d20() {
    try {
        DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_143334730[0]);
        CRT_EHVectorDestructorIterator((void*)&g_BSGraphics_VolumetricLightingNoiseBlur_data[0], 0x20, 3, &dtor_1410149a0);
    } catch (...) {
        throw;
    }
}
