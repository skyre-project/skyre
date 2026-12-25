// name: Setting_uMaxSkinDecalPerActor_Decals_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079268 is the setting "uMaxSkinDecalPerActor:Decals")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079268;
namespace {
struct SettingGuard { ~SettingGuard() { ((Setting*)&DAT_142079268)->Destroy(); } };
}
extern "C" void sub_141741a60() {
  SettingGuard g;
  DAT_142079268 = SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting((void*)&DAT_142079268);
}
