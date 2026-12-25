// name: Setting_sHairColor6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acf18 is the setting "sHairColor6")
// sub_1417802d0: stores SettingT<GameSettingCollection> vftable into global, calls virtual +0x10 on singleton, then runs Setting dtor on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acf18;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420acf18)->Destroy(); }
};
}

extern "C" void sub_1417802d0() {
    SettingDtorGuard g;
    DAT_1420acf18 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420acf18);
}
