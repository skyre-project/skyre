// name: Setting_iBethesdaEntitlementsProductId_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d50d8 is the setting "iBethesdaEntitlementsProductId:Bethesda.net")
// sub_1417b8240: store vtable ptr into global, vcall slot +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d50d8;

extern "C" void sub_1417b8240(void) {
  try {
    DAT_1420d50d8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d50d8);
    ((Setting*)&DAT_1420d50d8)->Destroy();
  } catch (...) {
    throw;
  }
}
