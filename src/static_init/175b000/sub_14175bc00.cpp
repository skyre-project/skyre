// name: Setting_fCombatFlankingAngleOffsetCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a20d8 is the setting "fCombatFlankingAngleOffsetCostMult")
// sub_14175bc00: store SettingT<GameSettingCollection> vftable into global, call getter, vcall slot 0x10, then finalize the global via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a20d8;
namespace {
struct Guard {
    void* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_14175bc00() {
    Guard g;
    g.p = &DAT_1420a20d8;
    DAT_1420a20d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a20d8);
}
