// name: `dynamic initializer for 'hkbGetWorldFromModelModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbGetWorldFromModelModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbGetWorldFromModelModifierInternalState")
// sub_1400d0b40 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e8e0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6580, object size) for "hkbGetWorldFromModelModifierInternalState".
#include "global_names.h"  // global names
struct Opaque_1400d0b40_r;
extern "C" void* GetGlobal_e6580(void);  // 140ae6580
extern "C" void hkbGetWorldFromModelModifierInternalState_dtor_de990(char* a);  // 140ade990
extern "C" void sub_140ade9b0(char* a);
extern "C" unsigned long long DAT_14325e8e0[6];

extern "C" void sub_1400d0b40(void) {
  Opaque_1400d0b40_r* r = (Opaque_1400d0b40_r*)(GetGlobal_e6580());
  hkbGetWorldFromModelModifierInternalStateTypeInfo[0] = (unsigned long long)"hkbGetWorldFromModelModifierInternalState";
  hkbGetWorldFromModelModifierInternalStateTypeInfo[1] = (unsigned long long)"!hkbGetWorldFromModelModifierInternalState";
  hkbGetWorldFromModelModifierInternalStateTypeInfo[2] = (unsigned long long)hkbGetWorldFromModelModifierInternalState_dtor_de990;
  hkbGetWorldFromModelModifierInternalStateTypeInfo[3] = (unsigned long long)sub_140ade9b0;
  hkbGetWorldFromModelModifierInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbGetWorldFromModelModifierInternalStateTypeInfo[5] = 0x30;
}
