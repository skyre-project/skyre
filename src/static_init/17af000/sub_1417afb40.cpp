// name: Setting_uTraceStatusOfQuest_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bccb8 is the setting "uTraceStatusOfQuest:Papyrus")
// sub_1417afb40: set global vtable slot, call getter, virtual +0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bccb8;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417afb40() {
  try {
    DAT_1420bccb8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bccb8);
    ((Setting*)&DAT_1420bccb8)->Destroy();
  } catch (...) {
    throw;
  }
}
