// name: Setting_fUIMistModel_FadeOutTime_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb4d0 is the setting "fUIMistModel_FadeOutTime:Interface")
// sub_1417a9260: init global INI setting vtable slot, dispatch vcall +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bb4d0;

extern "C" void sub_1417a9260() {
  try {
    DAT_1420bb4d0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb4d0);
    ((Setting*)&DAT_1420bb4d0)->Destroy();
  } catch (...) {
    throw;
  }
}
