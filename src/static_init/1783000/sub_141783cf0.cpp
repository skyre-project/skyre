// name: Setting_sPickpocket_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad278 is the setting "sPickpocket")
// sub_141783cf0: init SettingT<GameSettingCollection> global, dispatch vfunc +0x10 on getter result, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ad278;
extern "C" char vtbl_1417e0360[];

namespace {
struct Cleanup {
  __forceinline ~Cleanup() { ((Setting*)&DAT_1420ad278)->Destroy(); }
};
}

extern "C" void sub_141783cf0() {
  Cleanup c;
  DAT_1420ad278 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420ad278);
}
