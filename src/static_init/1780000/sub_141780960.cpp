// name: Setting_sInvalidPickpocket_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420accc0 is the setting "sInvalidPickpocket")
// Sets global setting vtable, virtual-calls singleton at +0x10, then destroys the global setting on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420accc0;

namespace {
struct SettingDtorGuard {
  ~SettingDtorGuard() { ((Setting*)&DAT_1420accc0)->Destroy(); }
};
}

extern "C" void sub_141780960() {
  SettingDtorGuard g;
  DAT_1420accc0 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420accc0);
}
