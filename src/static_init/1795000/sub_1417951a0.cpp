// name: Setting_bInvalidateOlderFiles_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6068 is the setting "bInvalidateOlderFiles:Archive")
// sub_1417951a0: sets INISettingCollection vtable global, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6068;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;

extern "C" void sub_1417951a0(void) {
  try {
    DAT_1420b6068 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b6068);
    ((Setting*)&DAT_1420b6068)->Destroy();
  } catch (...) {
    throw;
  }
}
