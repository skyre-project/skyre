// name: Setting_bVatsDebug_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9608 is the setting "bVatsDebug:VATS")
// sub_1417a0ce0: stores vtable ptr into DAT_1420b9608, calls obj->vfunc+0x10(obj,&DAT_1420b9608), then sub_140fc2320(&DAT_1420b9608).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b9608;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417a0ce0(void) {
  try {
    DAT_1420b9608 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420b9608);
    ((Setting*)&DAT_1420b9608)->Destroy();
  } catch (...) {
    throw;
  }
}
