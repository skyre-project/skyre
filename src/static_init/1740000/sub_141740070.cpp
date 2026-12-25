// name: Setting_uiCellFrameCaptureMinTime_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077bc8 is the setting "uiCellFrameCaptureMinTime:General")
// Sets SettingT<INISettingCollection> vtable into global, calls collection vfunc+0x10, then releases global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077bc8;
namespace {
struct Guard {
  Setting* p;
  ~Guard() { p->Destroy(); }
};
}
extern "C" void sub_141740070() {
  Guard g{ (Setting*)&DAT_142077bc8 };
  DAT_142077bc8 = SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(&DAT_142077bc8);
}
