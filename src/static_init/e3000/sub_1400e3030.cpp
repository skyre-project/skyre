// name: `dynamic initializer for 'hkxTextureInplaceClass''  // src: LE_MAP (order: between 1400e2fd0 and 1400e30a0, callees or strings agree)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1432726f0[];
extern "C" char DAT_14325acd0[];
extern "C" char str_141a157f0[];
extern "C" char off_141a143d0[];
extern "C" void* hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660

extern "C" void* sub_1400e3030(void) {
    return hkClass_ctor(DAT_1432726f0, (const char*)str_hkxTextureInplace, hkReferencedObjectClass, 0x38,
                         (void*)0, 0, (void*)0, 0, (void*)off_141a143d0, 4, (void*)0, (void*)0, 0, 1);
}
