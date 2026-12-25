// name: Setting_fSandboxSleepStartMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0998 is the setting "fSandboxSleepStartMax")
// Sets global setting slot to SettingT<GameSettingCollection> vtable, dispatches via GameSettingCollection, then tears down the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0998;

namespace {
struct SettingGuard {
  Setting* self;
  ~SettingGuard() { self->Destroy(); }
};
}

extern "C" void sub_141755530(void) {
  DAT_1420a0998 = (void*)SettingT_GameSettingCollection_vftable;
  SettingGuard g{ (Setting*)&DAT_1420a0998 };
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove(&DAT_1420a0998);
}
