// name: Setting_fFavorEventTriggerDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f600 is the setting "fFavorEventTriggerDistance")
// sub_141752c90: store SettingT<GameSettingCollection> vptr to global, call getter + vcall, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f600;
namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_14209f600)->Destroy(); }
};
}
extern "C" void sub_141752c90() {
    Guard g;
    DAT_14209f600 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f600);
}
