// name: Setting_sLerpCloseColor_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420777c0 is the setting "sLerpCloseColor:Weather")
// sub_14173f7a0: init global setting vtable, call vslot+0x10 on sub_14019d780() result, then destroy global setting.
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420777c0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
namespace {
struct SettingGuard {
  ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420777c0)); }
};
}
extern "C" void sub_14173f7a0() {
  SettingGuard g;
  DAT_1420777c0 = SettingT_INISettingCollection_vftable;
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting(&DAT_1420777c0);
}
