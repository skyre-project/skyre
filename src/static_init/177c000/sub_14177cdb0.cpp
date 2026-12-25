// name: Setting_sCantEquipGeneric_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac030 is the setting "sCantEquipGeneric")
// sub_14177cdb0: init global SettingT<GameSettingCollection> vftable, vcall on singleton, then ~Setting on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ac030[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)DAT_1420ac030)->Destroy(); }
};
}

extern "C" void sub_14177cdb0() {
    SettingDtorGuard g;
    *(void**)DAT_1420ac030 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ac030);
}
