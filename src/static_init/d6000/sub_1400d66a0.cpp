// name: `dynamic initializer for 'hkpSingleShapeContainerTypeInfo''  // src: LE_MAP (??__EhkpSingleShapeContainerTypeInfo@@YAXXZ, matched by unique string "!hkpSingleShapeContainer")
// sub_1400d66a0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143262630
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b3e670, object size)
// for the Havok class "hkpSingleShapeContainer".
#include "global_names.h"  // global names
struct Opaque_1400d66a0_r;
extern "C" void* GetGlobal_3e670(void);  // 140b3e670
extern "C" void hkpSingleShapeContainer_dtor_3d890(void);  // 140b3d890
extern "C" void sub_140b3d8b0(void);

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
extern "C" TypeInfoRec DAT_143262630;

extern "C" void sub_1400d66a0(void) {
  Opaque_1400d66a0_r* r = (Opaque_1400d66a0_r*)(GetGlobal_3e670());
  hkpSingleShapeContainerTypeInfo.name = "hkpSingleShapeContainer";
  hkpSingleShapeContainerTypeInfo.scopedName = "!hkpSingleShapeContainer";
  hkpSingleShapeContainerTypeInfo.ctor = hkpSingleShapeContainer_dtor_3d890;
  hkpSingleShapeContainerTypeInfo.dtor = sub_140b3d8b0;
  hkpSingleShapeContainerTypeInfo.result = r;
  hkpSingleShapeContainerTypeInfo.size = 0x10;
}
