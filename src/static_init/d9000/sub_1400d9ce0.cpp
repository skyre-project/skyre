// name: InitTypeInfo_hkpSimpleShapePhantom  // src: GUESS (confidence: medium) (fills the 6-slot Havok type-info record with class name, ctor/dtor, size 0x1c0; static-init thunk)
// sub_1400d9ce0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143264ec0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b52fd0, object size)
// for the Havok class "hkpSimpleShapePhantom".
#include "global_names.h"  // global names
struct Opaque_1400d9ce0_r;
extern "C" void* hkpSimpleShapePhantom_getVtable(void);  // 140b52fd0
extern "C" void hkpSimpleShapePhantom_hkpSimpleShapePhantom_IfNotNull(void);  // 140b51430
extern "C" void sub_140b51440(void);
namespace {
struct TypeInfoRec {
  const char* name;
  const char* scopedName;
  void (*ctor)(void);
  void (*dtor)(void);
  void* result;
  unsigned long long size;
};
}
extern "C" TypeInfoRec DAT_143264ec0;

extern "C" void sub_1400d9ce0(void) {
  Opaque_1400d9ce0_r* r = (Opaque_1400d9ce0_r*)(hkpSimpleShapePhantom_getVtable());
  hkpSimpleShapePhantomTypeInfo.name = "hkpSimpleShapePhantom";
  hkpSimpleShapePhantomTypeInfo.scopedName = "!hkpSimpleShapePhantom";
  hkpSimpleShapePhantomTypeInfo.ctor = hkpSimpleShapePhantom_hkpSimpleShapePhantom_IfNotNull;
  hkpSimpleShapePhantomTypeInfo.dtor = sub_140b51440;
  hkpSimpleShapePhantomTypeInfo.result = r;
  hkpSimpleShapePhantomTypeInfo.size = 0x1c0;
}
