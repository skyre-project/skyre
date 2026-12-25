// name: Setting_fDebugFontSize_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2ff0 is the setting "fDebugFontSize:Interface")
// sub_1417b5780: init global setting vtable slot, dispatch virtual +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d2ff0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b5780() {
  try {
    DAT_1420d2ff0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d2ff0);
    ((Setting*)&DAT_1420d2ff0)->Destroy();
  } catch (...) {
    throw;
  }
}
