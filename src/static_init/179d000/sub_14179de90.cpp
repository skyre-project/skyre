// name: Setting_fMinStairSpeed_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b81c8 is the setting "fMinStairSpeed:Pathfinding")
// sub_14179de90: set global vptr, virtual call slot 0x10 on sub_14019d780() result, then cleanup sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b81c8;

namespace {
struct GlobalCleanup {
  ~GlobalCleanup() { ((Setting*)&DAT_1420b81c8)->Destroy(); }
};
}

extern "C" void sub_14179de90(void) {
  GlobalCleanup g;
  DAT_1420b81c8 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting((void*)&DAT_1420b81c8);
}
