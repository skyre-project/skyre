// name: Setting_bDisableAssertQueuing_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6278 is the setting "bDisableAssertQueuing:MESSAGES")
// sub_141794e30: stores vtable ptr into DAT_1420b6278, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6278;

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420b6278)->Destroy(); }
};
}

extern "C" void sub_141794e30() {
  DAT_1420b6278 = (void*)SettingT_INISettingCollection_vftable;
  SettingGuard g;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(&DAT_1420b6278);
}
