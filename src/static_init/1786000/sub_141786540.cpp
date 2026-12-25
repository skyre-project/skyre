// name: Setting_sReportModConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae940 is the setting "sReportModConfirm")
// Static init: register global GameSettingCollection setting (vftable store, vcall +0x10, teardown).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae940;

namespace {
struct SettingGuard {
  void* p;
  ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141786540() {
  DAT_1420ae940 = (void*)SettingT_GameSettingCollection_vftable;
  SettingGuard g = { (void*)&DAT_1420ae940 };
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420ae940);
}
