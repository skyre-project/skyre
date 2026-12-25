// name: Setting_fMoveGraphY1_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8710 is the setting "fMoveGraphY1:Controls")
// sub_14179f530: init thunk, stores vtable into global, virtual-dispatches on singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8710;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14179f530() {
  try {
    DAT_1420b8710 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting((void*)&DAT_1420b8710);
    ((Setting*)&DAT_1420b8710)->Destroy();
  } catch (...) {
    throw;
  }
}
