// name: Setting_fMapMoveKeyboardSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc478 is the setting "fMapMoveKeyboardSpeed:MapMenu")
// Sets DAT_1420bc478 to a vtable, calls sub_14019d780()->vfunc[0x10](obj,&DAT), then sub_140fc2320(&DAT).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bc478;

extern "C" void sub_1417ac380(void) {
  try {
    DAT_1420bc478 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bc478);
    ((Setting*)&DAT_1420bc478)->Destroy();
  } catch (...) {
    throw;
  }
}
