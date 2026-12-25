// name: Setting_sGenericCraftKeywordName10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd38 is the setting "sGenericCraftKeywordName10")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420afd38;
extern "C" char DAT_1417e0360[];
namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420afd38)->Destroy(); }
};
}
extern "C" void sub_14177fb50() {
  DAT_1420afd38 = SettingT_GameSettingCollection_vftable;
  Guard g;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420afd38);
}
