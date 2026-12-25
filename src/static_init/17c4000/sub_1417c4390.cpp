// name: Setting_fReflectionMarchingRadius_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8708 is the setting "fReflectionMarchingRadius:Display")
// Sets DAT_1420d8708 to the vtable, invokes factory result's vfunc+0x10 with it, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8708;

extern "C" void sub_1417c4390() {
  try {
    DAT_1420d8708 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d8708);
    ((Setting*)&DAT_1420d8708)->Destroy();
  } catch (...) {
    throw;
  }
}
