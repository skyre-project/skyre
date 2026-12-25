// name: Setting_fPerkLightArmorNoviceDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a60 is the setting "fPerkLightArmorNoviceDamageMult")
// Init global SettingT<GameSettingCollection> object: set vptr, register via singleton vcall, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a8a60;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  void* p;
  ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141771e10() {
  SettingGuard g = { (void*)&DAT_1420a8a60 };
  DAT_1420a8a60 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove((void*)&DAT_1420a8a60);
}
