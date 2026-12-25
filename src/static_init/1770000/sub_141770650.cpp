// name: Setting_fJumpDoubleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8988 is the setting "fJumpDoubleMult")
// sub_141770650: init SettingT<GameSettingCollection> global, register via vfunc +0x10, dtor at scope exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a8988[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)DAT_1420a8988)->Destroy(); }
};
}

extern "C" void sub_141770650() {
  SettingGuard g;
  *(void**)DAT_1420a8988 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove((void*)DAT_1420a8988);
}
