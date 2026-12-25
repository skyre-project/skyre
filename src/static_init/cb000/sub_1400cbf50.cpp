// name: `dynamic initializer for 'hkReferencedObjectTypeInfo''  // src: LE_MAP (??__EhkReferencedObjectTypeInfo@@YAXXZ, matched by unique string "!hkReferencedObject")
// sub_1400cbf50 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325ad20
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140aaa4e0, object size).
#include "global_names.h"  // global names
struct Opaque_1400cbf50_r;
extern "C" void* GetGlobal_aa4e0(void);  // 140aaa4e0
extern "C" void hkReferencedObject_dtor_a9ef0(void);  // 140aa9ef0
extern "C" void sub_140aa9f10(void);

struct TypeInfoRec {
  const char* name;
  const char* scopedName;
  void (*ctor)(void);
  void (*dtor)(void);
  void* result;
  unsigned long long size;
};
extern "C" TypeInfoRec DAT_14325ad20;

extern "C" void sub_1400cbf50(void) {
  Opaque_1400cbf50_r* r = (Opaque_1400cbf50_r*)(GetGlobal_aa4e0());
  hkReferencedObjectTypeInfo.name = "hkReferencedObject";
  hkReferencedObjectTypeInfo.scopedName = "!hkReferencedObject";
  hkReferencedObjectTypeInfo.ctor = hkReferencedObject_dtor_a9ef0;
  hkReferencedObjectTypeInfo.dtor = sub_140aa9f10;
  hkReferencedObjectTypeInfo.result = r;
  hkReferencedObjectTypeInfo.size = 0x10;
}
