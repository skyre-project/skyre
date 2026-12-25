// name: Setting_sQuestFailed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abf28 is the setting "sQuestFailed")
// sub_1417845b0: install GameSettingCollection vtable in global, virtual-call on singleton, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420abf28;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingRelease {
  ~SettingRelease() { ((Setting*)&DAT_1420abf28)->Destroy(); }
};
}

extern "C" void sub_1417845b0() {
  SettingRelease guard;
  DAT_1420abf28 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420abf28);
}
