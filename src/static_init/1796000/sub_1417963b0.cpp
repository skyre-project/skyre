// name: Setting_sAudioAPI_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5c00 is the setting "sAudioAPI:Audio")
// sub_1417963b0: stores vtable ptr to DAT_1420b5c00, virtual call on sub_14019d780() result, then cleanup via guard dtor
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5c00;

namespace {
struct Guard2 {
  ~Guard2() { ((Setting*)&DAT_1420b5c00)->Destroy(); }
};
}

extern "C" void sub_1417963b0() {
  Guard2 g;
  DAT_1420b5c00 = SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting((void*)&DAT_1420b5c00);
}
