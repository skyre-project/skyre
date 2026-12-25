// name: Setting_fIdleChatterCommentTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa50 is the setting "fIdleChatterCommentTimer")
// Set SettingT<GameSettingCollection> global vtable, dispatch vfunc+0x10 on singleton, destroy global.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_14209fa50[];
extern "C" char DAT_1417e0360[];

namespace {
struct GlobalSettingGuard {
  ~GlobalSettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(DAT_14209fa50)); }
};
}

extern "C" void sub_141753640() {
  GlobalSettingGuard g;
  *(char**)DAT_14209fa50 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(DAT_14209fa50);
}
