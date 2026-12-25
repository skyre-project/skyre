// name: Setting_iDebugTextLeftRightOffset_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3098 is the setting "iDebugTextLeftRightOffset:Display")
// sub_1417b5840: store SettingT<INISettingCollection> vptr into DAT_1420d3098, call sub_14019d780, virtual slot +0x10 on its result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d3098;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417b5840(void) {
  try {
    DAT_1420d3098 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d3098);
    ((Setting*)&DAT_1420d3098)->Destroy();
  } catch (...) {
    throw;
  }
}
