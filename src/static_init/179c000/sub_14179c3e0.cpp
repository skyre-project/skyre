// name: Setting_fPlayerFlyingMountBaseTargetSpeed_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7518 is the setting "fPlayerFlyingMountBaseTargetSpeed:GENERAL")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7518;
namespace {
struct TeardownGuard {
  ~TeardownGuard() { ((Setting*)&DAT_1420b7518)->Destroy(); }
};
}
// sub_14179c3e0: init SettingT<INISettingCollection> global vtable, dispatch slot 0x10, teardown
extern "C" void sub_14179c3e0() {
  TeardownGuard g;
  DAT_1420b7518 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting((void*)&DAT_1420b7518);
}
