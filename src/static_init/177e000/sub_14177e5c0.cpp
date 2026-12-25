// name: Setting_sDiscoveredText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc78 is the setting "sDiscoveredText")
// Stores a vtable into a global setting, invokes the singleton's vfunc+0x10 with it, then destroys the setting on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acc78;

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420acc78)->Destroy(); }
};
}

extern "C" void sub_14177e5c0() {
  SettingGuard g;
  DAT_1420acc78 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove(&DAT_1420acc78);
}
