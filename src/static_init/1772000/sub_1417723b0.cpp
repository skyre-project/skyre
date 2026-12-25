// name: Setting_fPersBullyConf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8130 is the setting "fPersBullyConf")
// sub_1417723b0: install SettingT<GameSettingCollection> vtable into global, register it via vfunc+0x10, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a8130[];

namespace {
struct SettingHolder {
  char* p;
  ~SettingHolder() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417723b0() {
  *(void**)DAT_1420a8130 = (void*)SettingT_GameSettingCollection_vftable;
  SettingHolder h = { DAT_1420a8130 };
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove((void*)DAT_1420a8130);
}
