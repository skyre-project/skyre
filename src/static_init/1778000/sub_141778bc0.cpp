// name: Setting_fMagicTelekinesisDualCastDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab3a0 is the setting "fMagicTelekinesisDualCastDamageMult")
// sub_141778bc0: set SettingT<GameSettingCollection> vptr global, call vfunc+0x10 on singleton, dtor global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab3a0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab3a0)->Destroy(); }
};
}

extern "C" void sub_141778bc0() {
    SettingGuard g;
    DAT_1420ab3a0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ab3a0);
}
