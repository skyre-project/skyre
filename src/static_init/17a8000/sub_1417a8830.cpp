// name: RegisterINISettingGlobal  // src: GUESS (confidence: low) (sets a global Setting vtable, registers it via a collection vfunc+0x10, then initializes it)
// sub_1417a8830: init INI setting global vtable, dispatch via sub_14019d780 result vfunc+0x10, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" char DAT_1420bb398[];
extern "C" char vtbl_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a8830(void) {
  try {
    *(void**)DAT_1420bb398 = vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(DAT_1420bb398);
    ((Setting*)DAT_1420bb398)->Destroy();
  } catch (...) {
    throw;
  }
}
