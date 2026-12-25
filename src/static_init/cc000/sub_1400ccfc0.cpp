// name: `dynamic initializer for 'hkbBehaviorGraphTypeInfo''  // src: LE_MAP (??__EhkbBehaviorGraphTypeInfo@@YAXXZ, matched by unique string "!hkbBehaviorGraph")
// sub_1400ccfc0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325bcc0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5b90, object size).
#include "global_names.h"  // global names
struct Opaque_1400ccfc0_r;
extern "C" void* hkbBehaviorGraph_getVtable(void);  // 140ae5b90
extern "C" void hkbBehaviorGraph_hkbBehaviorGraph_IfNotNull(char* a);  // 140adce00
extern "C" void sub_140adce10(char* a);
extern "C" unsigned long long DAT_14325bcc0[6];

extern "C" void sub_1400ccfc0(void) {
  Opaque_1400ccfc0_r* r = (Opaque_1400ccfc0_r*)(hkbBehaviorGraph_getVtable());
  hkbBehaviorGraphTypeInfo[0] = (unsigned long long)"hkbBehaviorGraph";
  hkbBehaviorGraphTypeInfo[1] = (unsigned long long)"!hkbBehaviorGraph";
  hkbBehaviorGraphTypeInfo[2] = (unsigned long long)hkbBehaviorGraph_hkbBehaviorGraph_IfNotNull;
  hkbBehaviorGraphTypeInfo[3] = (unsigned long long)sub_140adce10;
  hkbBehaviorGraphTypeInfo[4] = (unsigned long long)r;
  hkbBehaviorGraphTypeInfo[5] = 0x130;
}
