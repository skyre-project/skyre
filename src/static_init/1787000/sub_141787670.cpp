// name: Setting_sSkillsCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abfe8 is the setting "sSkillsCount")
// sub_141787670: init global SettingT<GameSettingCollection> vptr, call vslot 0x10 on settings singleton, dtor global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420abfe8;
extern "C" char DAT_1417e0360[];
namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420abfe8)->Destroy(); }
};
}
extern "C" void sub_141787670() {
  SettingGuard g;
  DAT_1420abfe8 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420abfe8);
}
