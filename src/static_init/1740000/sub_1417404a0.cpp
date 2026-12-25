// name: Setting_bKeepPluginWhenMerging_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077eb8 is the setting "bKeepPluginWhenMerging:General")
// sub_1417404a0: store INISettingCollection vftable into global, virtual-call registration, then cleanup via guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142077eb8;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Cleanup {
  void* p;
  ~Cleanup() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417404a0() {
  DAT_142077eb8 = SettingT_INISettingCollection_vftable;
  Cleanup c = { &DAT_142077eb8 };
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting(&DAT_142077eb8);
}
