// name: Setting_fAITrespassWarningTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a02c0 is the setting "fAITrespassWarningTimer")
// sub_141750d50: init global GameSetting vtable, call singleton vfunc+0x10 with it, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a02c0[];
extern "C" char vtbl_1417e0360[];

namespace {
struct SetGuard {
  char* p;
  ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141750d50() {
  *(void**)DAT_1420a02c0 = (void*)vtbl_1417e0360;
  SetGuard g = { DAT_1420a02c0 };
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420a02c0);
}
