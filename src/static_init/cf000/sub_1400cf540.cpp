// name: `dynamic initializer for 'hkbEventDrivenModifierInternalStateTypeInfo''  // src: LE_MAP (??__EhkbEventDrivenModifierInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbEventDrivenModifierInternalState")
// sub_1400cf540 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e200
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6240, object size) for "hkbEventDrivenModifierInternalState".
#include "global_names.h"  // global names
struct Opaque_1400cf540_r;
extern "C" void* GetGlobal_e6240(void);  // 140ae6240
extern "C" void hkbEventDrivenModifierInternalState_dtor_de480(char* a);  // 140ade480
extern "C" void sub_140ade4a0(char* a);
extern "C" unsigned long long DAT_14325e200[6];

extern "C" void sub_1400cf540(void) {
  Opaque_1400cf540_r* r = (Opaque_1400cf540_r*)(GetGlobal_e6240());
  hkbEventDrivenModifierInternalStateTypeInfo[0] = (unsigned long long)"hkbEventDrivenModifierInternalState";
  hkbEventDrivenModifierInternalStateTypeInfo[1] = (unsigned long long)"!hkbEventDrivenModifierInternalState";
  hkbEventDrivenModifierInternalStateTypeInfo[2] = (unsigned long long)hkbEventDrivenModifierInternalState_dtor_de480;
  hkbEventDrivenModifierInternalStateTypeInfo[3] = (unsigned long long)sub_140ade4a0;
  hkbEventDrivenModifierInternalStateTypeInfo[4] = (unsigned long long)r;
  hkbEventDrivenModifierInternalStateTypeInfo[5] = 0x18;
}
