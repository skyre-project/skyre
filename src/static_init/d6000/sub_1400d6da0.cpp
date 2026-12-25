// name: `dynamic initializer for 'hkpStorageSampledHeightFieldShapeTypeInfo''  // src: LE_MAP (??__EhkpStorageSampledHeightFieldShapeTypeInfo@@YAXXZ, matched by unique string "!hkpStorageSampledHeightFieldShape")
// sub_1400d6da0 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x1432628d0
// ("hkpStorageSampledHeightFieldShape"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d6da0_r;
extern "C" void* GetGlobal_3f840(void);  // 140b3f840
extern "C" void hkpStorageSampledHeightFieldShape_finishLoadedObject(void);  // 140b3f260
extern "C" void sub_140b3f2b0(char* a);
extern "C" void* DAT_1432628d0[6];

extern "C" void sub_1400d6da0(void) {
  Opaque_1400d6da0_r* r = (Opaque_1400d6da0_r*)(GetGlobal_3f840());
  hkpStorageSampledHeightFieldShapeTypeInfo[0] = (void*)"hkpStorageSampledHeightFieldShape";
  hkpStorageSampledHeightFieldShapeTypeInfo[1] = (void*)"!hkpStorageSampledHeightFieldShape";
  hkpStorageSampledHeightFieldShapeTypeInfo[2] = (void*)hkpStorageSampledHeightFieldShape_finishLoadedObject;
  hkpStorageSampledHeightFieldShapeTypeInfo[3] = (void*)sub_140b3f2b0;
  hkpStorageSampledHeightFieldShapeTypeInfo[4] = r;
  hkpStorageSampledHeightFieldShapeTypeInfo[5] = (void*)0x90;
}
