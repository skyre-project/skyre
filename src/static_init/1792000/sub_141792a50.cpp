// name: Setting_uiNumIter_Verlet_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4c80 is the setting "uiNumIter:Verlet")
// sub_141792a50: init thunk, stores vtable into DAT_1420b4c80, dispatches vfunc+0x10 on sub_14019d780() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4c80;

extern "C" void sub_141792a50() {
  try {
    DAT_1420b4c80 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b4c80);
    ((Setting*)&DAT_1420b4c80)->Destroy();
  } catch (...) {
    throw;
  }
}
