// name: `dynamic initializer for 'hkSimpleLocalFrameTypeInfo''  // src: LE_MAP (??__EhkSimpleLocalFrameTypeInfo@@YAXXZ, matched by unique string "!hkSimpleLocalFrame")
// sub_1400cc100 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325b5f0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140aaa4f0, object size).
#include "global_names.h"  // global names
struct Opaque_1400cc100_r;
extern "C" void* hkSimpleLocalFrame_getVtable(void);  // 140aaa4f0
extern "C" void hkSimpleLocalFrame_dtor_aa150(void);  // 140aaa150
extern "C" void sub_140aaa170(void);

struct TypeInfoRec {
  const char* name;
  const char* scopedName;
  void (*ctor)(void);
  void (*dtor)(void);
  void* result;
  unsigned long long size;
};
extern "C" TypeInfoRec DAT_14325b5f0;

extern "C" void sub_1400cc100(void) {
  Opaque_1400cc100_r* r = (Opaque_1400cc100_r*)(hkSimpleLocalFrame_getVtable());
  hkSimpleLocalFrameTypeInfo.name = "hkSimpleLocalFrame";
  hkSimpleLocalFrameTypeInfo.scopedName = "!hkSimpleLocalFrame";
  hkSimpleLocalFrameTypeInfo.ctor = hkSimpleLocalFrame_dtor_aa150;
  hkSimpleLocalFrameTypeInfo.dtor = sub_140aaa170;
  hkSimpleLocalFrameTypeInfo.result = r;
  hkSimpleLocalFrameTypeInfo.size = 0x80;
}
