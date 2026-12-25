// name: Setting_fJoyConStrapInstructionDelay_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb268 is the setting "fJoyConStrapInstructionDelay:General")
// sub_1417a8460: stores the SettingT<INISettingCollection> vtable into a global, fetches a singleton, calls its vfunc+0x10 with the global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb268;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a8460() {
  try {
    DAT_1420bb268 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bb268);
    ((Setting*)&DAT_1420bb268)->Destroy();
  } catch (...) {
    throw;
  }
}
