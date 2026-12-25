// name: hkpCachingShapePhantom::InitTypeInfo  // src: GUESS (confidence: medium) (fills six-slot type record with class name, "!"-name, factory pointers, size 0x1c0)
// sub_1400d7740 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143264d50
// ("hkpCachingShapePhantom"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d7740_r;
extern "C" void* hkpCachingShapePhantom_getVtable(void);  // 140b52cf0
extern "C" void hkpCachingShapePhantom_hkpCachingShapePhantom_IfNotNull(char* a);  // 140b513e0
extern "C" void sub_140b513f0(char* a);
extern "C" void* DAT_143264d50[6];

extern "C" void sub_1400d7740(void) {
  Opaque_1400d7740_r* r = (Opaque_1400d7740_r*)(hkpCachingShapePhantom_getVtable());
  hkpCachingShapePhantomTypeInfo[0] = (void*)"hkpCachingShapePhantom";
  hkpCachingShapePhantomTypeInfo[1] = (void*)"!hkpCachingShapePhantom";
  hkpCachingShapePhantomTypeInfo[2] = (void*)hkpCachingShapePhantom_hkpCachingShapePhantom_IfNotNull;
  hkpCachingShapePhantomTypeInfo[3] = (void*)sub_140b513f0;
  hkpCachingShapePhantomTypeInfo[4] = r;
  hkpCachingShapePhantomTypeInfo[5] = (void*)0x1c0;
}
