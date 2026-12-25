// name: Setting_iPersuasionOuter_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8310 is the setting "iPersuasionOuter")
// Initializes the global setting object's vtable, invokes collection vslot+0x10 on it, then runs the setting's teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a8310[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)DAT_1420a8310)->Destroy(); }
};
}

extern "C" void sub_1417766e0() {
  SettingGuard g;
  *(void**)DAT_1420a8310 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(DAT_1420a8310);
}
