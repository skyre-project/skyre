// name: Setting_iRelationshipFriendValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f300 is the setting "iRelationshipFriendValue")
// Stores SettingT<GameSettingCollection> vtable into global setting, calls singleton vfunc +0x10, then dtor-releases the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f300;

namespace {
struct SettingScope {
  ~SettingScope() { ((Setting*)&DAT_14209f300)->Destroy(); }
};
}

extern "C" void sub_141757b00(void) {
  SettingScope g;
  DAT_14209f300 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_14209f300);
}
