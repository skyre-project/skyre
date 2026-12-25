// name: Setting_fHandHealthMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5bf8 is the setting "fHandHealthMax")
// Sets DAT_1420a5bf8 vtable, calls virtual +0x10 on sub_1401499e0() result, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a5bf8;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420a5bf8)->Destroy(); }
};
}

extern "C" void sub_1417678c0() {
  SettingGuard g;
  DAT_1420a5bf8 = vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a5bf8);
}
