// name: `dynamic initializer for 'hkbClipTriggerArrayTypeInfo''  // src: LE_MAP (??__EhkbClipTriggerArrayTypeInfo@@YAXXZ, matched by unique string "!hkbClipTriggerArray")
// sub_1400ce1e0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325ceb0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5eb0, object size).
#include "global_names.h"  // global names
struct Opaque_1400ce1e0_r;
extern "C" void* GetGlobal_e5eb0(void);  // 140ae5eb0
extern "C" void hkbClipTriggerArray_dtor_dd830(char* a);  // 140add830
extern "C" void sub_140add850(char* a);
extern "C" unsigned long long DAT_14325ceb0[6];

extern "C" void sub_1400ce1e0(void) {
  Opaque_1400ce1e0_r* r = (Opaque_1400ce1e0_r*)(GetGlobal_e5eb0());
  hkbClipTriggerArrayTypeInfo[0] = (unsigned long long)"hkbClipTriggerArray";
  hkbClipTriggerArrayTypeInfo[1] = (unsigned long long)"!hkbClipTriggerArray";
  hkbClipTriggerArrayTypeInfo[2] = (unsigned long long)hkbClipTriggerArray_dtor_dd830;
  hkbClipTriggerArrayTypeInfo[3] = (unsigned long long)sub_140add850;
  hkbClipTriggerArrayTypeInfo[4] = (unsigned long long)r;
  hkbClipTriggerArrayTypeInfo[5] = 0x20;
}
