// name: Setting_fSneakRunningMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ebe0 is the setting "fSneakRunningMult")
// Sets vtable of global setting object, calls vfunc +0x10 on factory result, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209ebe0[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  char* p;
  ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141755d50() {
  *(void**)DAT_14209ebe0 = (void*)SettingT_GameSettingCollection_vftable;
  SettingGuard g{DAT_14209ebe0};
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_14209ebe0);
}
