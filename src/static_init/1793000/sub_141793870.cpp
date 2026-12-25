// name: Setting_bConvertNonUtilitySaves_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b54b0 is the setting "bConvertNonUtilitySaves:SaveGame")
// sub_141793870: static-init thunk; set vtable into global, virtual-register it, then cleanup call.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b54b0;
namespace {
struct Guard { Setting* p; ~Guard() { p->Destroy(); } };
}
extern "C" void sub_141793870() {
  DAT_1420b54b0 = vtbl_1417ee3f8;
  Guard g{ (Setting*)&DAT_1420b54b0 };
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(&DAT_1420b54b0);
}
