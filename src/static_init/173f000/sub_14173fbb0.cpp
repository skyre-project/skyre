// name: Setting_sSysUtil_Retry_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a18 is the setting "sSysUtil_Retry:LANGUAGE")
// sub_14173fbb0: init global setting vtable, call getter + virtual slot 0x10, then release via scope guard
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077a18;

namespace {
struct SettingGuard {
  void* p;
  ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14173fbb0() {
  SettingGuard g = { (void*)&DAT_142077a18 };
  DAT_142077a18 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting((void*)&DAT_142077a18);
}
