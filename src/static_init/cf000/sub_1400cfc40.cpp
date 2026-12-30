// name: `dynamic initializer for 'hkbEventsFromRangeModifierTypeInfo''  // src: LE_MAP (??__EhkbEventsFromRangeModifierTypeInfo@@YAXXZ, matched by unique string "!hkbEventsFromRangeModifier")
// sub_1400cfc40 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325e350
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6290, object size) for "hkbEventsFromRangeModifier".
#include "global_names.h"  // global names
struct Opaque_1400cfc40_r;
extern "C" void* hkbEventsFromRangeModifier_getVtable(void);  // 140ae6290
extern "C" void** hkbEventsFromRangeModifier_finishLoadedObject(char* self);  // 140ade550
extern "C" void sub_140ade5c0(char* a);
extern "C" unsigned long long DAT_14325e350[6];

extern "C" void sub_1400cfc40(void) {
  Opaque_1400cfc40_r* r = (Opaque_1400cfc40_r*)(hkbEventsFromRangeModifier_getVtable());
  hkbEventsFromRangeModifierTypeInfo[0] = (unsigned long long)"hkbEventsFromRangeModifier";
  hkbEventsFromRangeModifierTypeInfo[1] = (unsigned long long)"!hkbEventsFromRangeModifier";
  hkbEventsFromRangeModifierTypeInfo[2] = (unsigned long long)hkbEventsFromRangeModifier_finishLoadedObject;
  hkbEventsFromRangeModifierTypeInfo[3] = (unsigned long long)sub_140ade5c0;
  hkbEventsFromRangeModifierTypeInfo[4] = (unsigned long long)r;
  hkbEventsFromRangeModifierTypeInfo[5] = 0x70;
}
