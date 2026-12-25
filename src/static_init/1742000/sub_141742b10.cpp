// name: Setting_uAnimatedObjectsCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079910 is the setting "uAnimatedObjectsCount:BudgetCaps")
// sub_141742b10: install SettingT<INISettingCollection> vptr into global, register it via vfunc+0x10, teardown at exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_142079910[];
extern "C" char DAT_1417ee3f8[];
namespace {
struct Guard {
  ~Guard() { ((Setting*)DAT_142079910)->Destroy(); }
};
}
extern "C" void sub_141742b10() {
  *(void**)DAT_142079910 = (void*)SettingT_INISettingCollection_vftable;
  Guard g;
  INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  o->RemoveSetting((void*)DAT_142079910);
}
