// name: Setting_bTreesReceiveShadows_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b0a78 is the setting "bTreesReceiveShadows:Display")
// Stores a vtable into DAT_1420b0a78, calls a getter and virtual slot 0x10 with it, then runs the cleanup on scope exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char DAT_1417efb70[];
extern "C" void* DAT_1420b0a78;

namespace {
struct SettingScope {
  ~SettingScope() { ((Setting*)&DAT_1420b0a78)->Destroy(); }
};
}

extern "C" void sub_14178a4a0() {
  SettingScope guard;
  DAT_1420b0a78 = (void*)SettingT_INIPrefSettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
  v0->RemoveSetting((void*)&DAT_1420b0a78);
}
