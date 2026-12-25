// name: Setting_fMotionFeedbackMinAngleDelta_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6fc0 is the setting "fMotionFeedbackMinAngleDelta:Animation")
// sub_14179a440: store SettingT<INISettingCollection> vptr into DAT_1420b6fc0, call singleton vslot+0x10 with it, then sub_140fc2320 on exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420b6fc0[];
extern "C" char DAT_1417ee3f8[];

namespace {
struct Scope {
  ~Scope() { ((Setting*)DAT_1420b6fc0)->Destroy(); }
};
}

extern "C" void sub_14179a440() {
  Scope s;
  *(void**)DAT_1420b6fc0 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(DAT_1420b6fc0);
}
