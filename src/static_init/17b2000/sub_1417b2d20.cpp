// name: DestroyStaticCSAndObjectArray  // src: GUESS (confidence: medium) (DeleteCriticalSection on a global, then array-destroy of 3 x 0x20 objects with a dtor; static teardo)
// sub_1417b2d20: DeleteCriticalSection(&g_cs) then sub_1415a7e5c(array, 0x20, 3, dtor_1410149a0).
#include "counted_array_delete.h"
#include <windows.h>
#include "global_names.h"

extern "C" void dtor_1410149a0(void* data);  // the destructor of an element

namespace {
struct NoiseBlurData {
    char elements[3][0x20];        // 00
    char unknown60[0x18];          // 60
    CRITICAL_SECTION section;      // 78

    __forceinline ~NoiseBlurData() {
        DeleteCriticalSection(&section);
        DestroyArray<0x20, 3, dtor_1410149a0>(elements);
    }
};
}
extern "C" NoiseBlurData DAT_1433346b8;

extern "C" void sub_1417b2d20() throw(...) { g_BSGraphics_VolumetricLightingNoiseBlur_data.~NoiseBlurData(); }
