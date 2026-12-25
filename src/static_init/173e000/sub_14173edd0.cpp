// name: Setting_bWriteTACOutputToFile_Debug_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077bb0 is the setting "bWriteTACOutputToFile:Debug")
// sub_14173edd0: init SettingT<INISettingCollection> global, virtual dispatch on sub_14019d780 result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_142077bb0;

extern "C" void sub_14173edd0(void) {
  try {
    DAT_142077bb0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_142077bb0);
    ((Setting*)&DAT_142077bb0)->Destroy();
  } catch (...) {
    throw;
  }
}
