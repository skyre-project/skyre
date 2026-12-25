// name: `dynamic initializer for 'hkpTriSampledHeightFieldBvTreeShapeTypeInfo''  // src: LE_MAP (??__EhkpTriSampledHeightFieldBvTreeShapeTypeInfo@@YAXXZ, matched by unique string "!hkpTriSampledHeightFieldBvTreeShape")
// sub_1400d6e70 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143262950
// ("hkpTriSampledHeightFieldBvTreeShape"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d6e70_r;
extern "C" void* GetGlobal_3f850(void);  // 140b3f850
extern "C" void hkpTriSampledHeightFieldBvTreeShape_finishLoadedObject(void);  // 140b3f2e0
extern "C" void sub_140b3f340(char* a);
extern "C" void* DAT_143262950[6];

extern "C" void sub_1400d6e70(void) {
  Opaque_1400d6e70_r* r = (Opaque_1400d6e70_r*)(GetGlobal_3f850());
  hkpTriSampledHeightFieldBvTreeShapeTypeInfo[0] = (void*)"hkpTriSampledHeightFieldBvTreeShape";
  hkpTriSampledHeightFieldBvTreeShapeTypeInfo[1] = (void*)"!hkpTriSampledHeightFieldBvTreeShape";
  hkpTriSampledHeightFieldBvTreeShapeTypeInfo[2] = (void*)hkpTriSampledHeightFieldBvTreeShape_finishLoadedObject;
  hkpTriSampledHeightFieldBvTreeShapeTypeInfo[3] = (void*)sub_140b3f340;
  hkpTriSampledHeightFieldBvTreeShapeTypeInfo[4] = r;
  hkpTriSampledHeightFieldBvTreeShapeTypeInfo[5] = (void*)0x50;
}
