// name: Setting_sAreaText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac918 is the setting "sAreaText")
// sub_14177c3b0: init GameSettingCollection setting global (vtable store, registry vfunc call, Setting dtor on scope exit).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void* DAT_1420ac918;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  void* p;
  SettingGuard(void* q) : p(q) {}
  __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177c3b0(void) {
  DAT_1420ac918 = SettingT_GameSettingCollection_vftable;
  SettingGuard g(&DAT_1420ac918);
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420ac918);
}
