// name: Setting_fAIEscortStartStopDelayTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209feb8 is the setting "fAIEscortStartStopDelayTime")
// sub_14174f7c0: set SettingT<GameSettingCollection> vtable global, dispatch slot 0x10 on registry, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209feb8;
namespace {
struct SettingGuard {
  void* p;
  ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_14174f7c0(void) {
  DAT_14209feb8 = SettingT_GameSettingCollection_vftable;
  SettingGuard g = { &DAT_14209feb8 };
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_14209feb8);
}
