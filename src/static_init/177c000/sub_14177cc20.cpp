// name: Setting_sCanNotTrainAnymore_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae760 is the setting "sCanNotTrainAnymore")
// sub_14177cc20: init GameSettingCollection-backed setting global, call vfunc +0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae760;

namespace {
struct SettingGuard {
  Setting* p;
  ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177cc20() {
  DAT_1420ae760 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove((void*)&DAT_1420ae760);
  SettingGuard g = { (Setting*)&DAT_1420ae760 };
}
