// name: INIPrefSettingCollection_RegisterStaticSetting  // src: GUESS (confidence: low) (stores a Setting vtable into a global, adds it to the INIPref collection via vfunc+0x10, then finali)
// Stores a vtable into DAT_1420b3080, calls its vfunc+0x10 on sub_1401b5310's result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b3080;

extern "C" void sub_14178d7e0() {
  try {
    DAT_1420b3080 = (void*)SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b3080);
    ((Setting*)&DAT_1420b3080)->Destroy();
  } catch (...) {
    throw;
  }
}
