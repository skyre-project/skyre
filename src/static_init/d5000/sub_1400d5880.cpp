// name: `dynamic initializer for 'hkpConvexVerticesConnectivityTypeInfo''  // src: LE_MAP (??__EhkpConvexVerticesConnectivityTypeInfo@@YAXXZ, matched by unique string "!hkpConvexVerticesConnectivity")
// sub_1400d5880 -- static-initializer thunk: fill the 6-slot type-info record at 0x143261ee0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e590, object size)
// for the Havok class "hkpConvexVerticesConnectivity".
#include "global_names.h"  // global names
struct Opaque_1400d5880_r;
extern "C" void* GetGlobal_3e590(void);  // 140b3e590
extern "C" void hkpConvexVerticesConnectivity_dtor_3d570(void);  // 140b3d570
extern "C" void sub_140b3d590(void);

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
extern "C" TypeInfoRec DAT_143261ee0;

extern "C" void sub_1400d5880(void) {
  Opaque_1400d5880_r* r = (Opaque_1400d5880_r*)(GetGlobal_3e590());
  hkpConvexVerticesConnectivityTypeInfo.name = "hkpConvexVerticesConnectivity";
  hkpConvexVerticesConnectivityTypeInfo.scopedName = "!hkpConvexVerticesConnectivity";
  hkpConvexVerticesConnectivityTypeInfo.ctor = hkpConvexVerticesConnectivity_dtor_3d570;
  hkpConvexVerticesConnectivityTypeInfo.dtor = sub_140b3d590;
  hkpConvexVerticesConnectivityTypeInfo.result = r;
  hkpConvexVerticesConnectivityTypeInfo.size = 0x30;
}
