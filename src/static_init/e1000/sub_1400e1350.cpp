// name: `dynamic initializer for 'hkpStorageExtendedMeshShapeShapeSubpartStorageClass''  // src: LE_MAP (order: between 1400e12f0 and 1400e13c0, callees or strings agree)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" __int64 hkClass_ctor(void*, const char*, void*, int, __int64, int, __int64, int, void*, int, __int64, __int64, int, int);  // 140ab1660
extern "C" char DAT_1432718e0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a111d0[];
extern "C" __int64 sub_1400e1350() {
  return hkClass_ctor(
           (void*)DAT_1432718e0,
           "hkpStorageExtendedMeshShapeShapeSubpartStorage",
           (void*)hkReferencedObjectClass,
           0x40,
           0,
           0,
           0,
           0,
           (void*)DAT_141a111d0,
           3,
           0,
           0,
           0,
           2);
}
