// name: Setting_fAISpectatorCommentTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f9f0 is the setting "fAISpectatorCommentTimer")
// sub_141750ad0: init static SettingT<GameSettingCollection> at DAT_14209f9f0, notify via vcall +0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" char DAT_14209f9f0[];

namespace {
struct SettingGuard {
  char* p;
  ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141750ad0() {
  SettingGuard g{DAT_14209f9f0};
  *(void**)DAT_14209f9f0 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_14209f9f0);
}
