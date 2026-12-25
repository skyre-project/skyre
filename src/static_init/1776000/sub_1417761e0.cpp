// name: Setting_iNumberActorsGoThroughLoadDoorInCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ac8 is the setting "iNumberActorsGoThroughLoadDoorInCombat")
// sub_1417761e0: stores SettingT<GameSettingCollection> vftable into DAT_1420a9ac8, calls vfunc+0x10 on singleton, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9ac8;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417761e0() {
    SettingGuard g = { (Setting*)&DAT_1420a9ac8 };
    DAT_1420a9ac8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9ac8);
}
