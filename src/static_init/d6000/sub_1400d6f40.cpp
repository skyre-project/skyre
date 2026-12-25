// name: `dynamic initializer for 'hkpTriSampledHeightFieldCollectionTypeInfo''  // src: LE_MAP (??__EhkpTriSampledHeightFieldCollectionTypeInfo@@YAXXZ, matched by unique string "!hkpTriSampledHeightFieldCollection")
// sub_1400d6f40 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x1432629d0
// ("hkpTriSampledHeightFieldCollection"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d6f40_r;
extern "C" void* GetGlobal_3f860(void);  // 140b3f860
extern "C" void hkpTriSampledHeightFieldCollection_finishLoadedObject(void);  // 140b3f350
extern "C" void sub_140b3f3c0(char* a);
extern "C" void* DAT_1432629d0[6];

extern "C" void sub_1400d6f40(void) {
  Opaque_1400d6f40_r* r = (Opaque_1400d6f40_r*)(GetGlobal_3f860());
  hkpTriSampledHeightFieldCollectionTypeInfo[0] = (void*)"hkpTriSampledHeightFieldCollection";
  hkpTriSampledHeightFieldCollectionTypeInfo[1] = (void*)"!hkpTriSampledHeightFieldCollection";
  hkpTriSampledHeightFieldCollectionTypeInfo[2] = (void*)hkpTriSampledHeightFieldCollection_finishLoadedObject;
  hkpTriSampledHeightFieldCollectionTypeInfo[3] = (void*)sub_140b3f3c0;
  hkpTriSampledHeightFieldCollectionTypeInfo[4] = r;
  hkpTriSampledHeightFieldCollectionTypeInfo[5] = (void*)0x60;
}
