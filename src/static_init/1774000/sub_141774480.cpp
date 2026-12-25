// name: Setting_fSubmergedLODDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a93d8 is the setting "fSubmergedLODDistance")
// sub_141774480: store SettingT<GameSettingCollection> vftable into global, call vfunc+0x10 on singleton, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a93d8;

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420a93d8)->Destroy(); }
};
}

extern "C" void sub_141774480() {
  SettingGuard g;
  DAT_1420a93d8 = vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a93d8);
}
