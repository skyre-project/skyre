// name: Setting_fGrassMaxStartFadeDistance_Grass_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420793c8 is the setting "fGrassMaxStartFadeDistance:Grass")
// Stores a vtable into global DAT_1420793c8, calls vfunc+0x10 on the singleton from sub_1401b5310 with &global, then calls sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void* DAT_1420793c8;
extern "C" char vtbl_1417efb70[];

extern "C" void sub_141742000() {
  try {
    DAT_1420793c8 = (void*)vtbl_1417efb70;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420793c8);
    ((Setting*)&DAT_1420793c8)->Destroy();
  } catch (...) {
    throw;
  }
}
