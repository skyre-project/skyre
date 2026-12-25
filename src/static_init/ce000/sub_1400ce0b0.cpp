// name: `dynamic initializer for 'hkbClipGeneratorInternalStateTypeInfo''  // src: LE_MAP (??__EhkbClipGeneratorInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbClipGeneratorInternalState")
// sub_1400ce0b0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325d000
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5ea0, object size).
#include "global_names.h"  // global names
struct Opaque_1400ce0b0_r;
extern "C" void* GetGlobal_e5ea0(void);  // 140ae5ea0
extern "C" void hkbClipGeneratorInternalState_dtor_dd8b0(char* a);  // 140add8b0
extern "C" void sub_140add8d0(char* a);
extern "C" unsigned long long DAT_14325d000[6];

extern "C" void sub_1400ce0b0(void) {
  Opaque_1400ce0b0_r* r = (Opaque_1400ce0b0_r*)(GetGlobal_e5ea0());
  hkbClipGeneratorInternalStateTypeInfo[0] = (unsigned long long)"hkbClipGeneratorInternalState";
  hkbClipGeneratorInternalStateTypeInfo[1] = (unsigned long long)"!hkbClipGeneratorInternalState";
  hkbClipGeneratorInternalStateTypeInfo[2] = (unsigned long long)hkbClipGeneratorInternalState_dtor_dd8b0;
  hkbClipGeneratorInternalStateTypeInfo[3] = (unsigned long long)sub_140add8d0;
  hkbClipGeneratorInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbClipGeneratorInternalStateTypeInfo[5] = 0x70;
}
