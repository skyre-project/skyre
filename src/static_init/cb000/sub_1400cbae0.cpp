// name: `dynamic initializer for 'hkLocalFrameGroupTypeInfo''  // src: LE_MAP (??__EhkLocalFrameGroupTypeInfo@@YAXXZ, matched by unique string "!hkLocalFrameGroup")
// sub_1400cbae0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325b570
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140aaa4b0, object size).
#include "global_names.h"  // global names
struct Opaque_1400cbae0_r;
extern "C" void* hkLocalFrameGroup_getVtable(void);  // 140aaa4b0
extern "C" void hkLocalFrameGroup_dtor_aa120(void);  // 140aaa120
extern "C" void sub_140aaa140(void);

struct TypeInfoRec {
  const char* name;
  const char* scopedName;
  void (*ctor)(void);
  void (*dtor)(void);
  void* result;
  unsigned long long size;
};
extern "C" TypeInfoRec DAT_14325b570;

extern "C" void sub_1400cbae0(void) {
  Opaque_1400cbae0_r* r = (Opaque_1400cbae0_r*)(hkLocalFrameGroup_getVtable());
  hkLocalFrameGroupTypeInfo.name = "hkLocalFrameGroup";
  hkLocalFrameGroupTypeInfo.scopedName = "!hkLocalFrameGroup";
  hkLocalFrameGroupTypeInfo.ctor = hkLocalFrameGroup_dtor_aa120;
  hkLocalFrameGroupTypeInfo.dtor = sub_140aaa140;
  hkLocalFrameGroupTypeInfo.result = r;
  hkLocalFrameGroupTypeInfo.size = 0x18;
}
