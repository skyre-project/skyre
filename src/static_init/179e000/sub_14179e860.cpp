// name: Setting_fDialogueHardStopAngle3P_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b86b0 is the setting "fDialogueHardStopAngle3P:Controls")
// sub_14179e860: init global Setting vtable, dispatch via factory object's vslot 0x10, then finalize global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420b86b0[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_14179e860() {
  try {
    *(void**)DAT_1420b86b0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b86b0);
    ((Setting*)DAT_1420b86b0)->Destroy();
  } catch (...) {
    throw;
  }
}
