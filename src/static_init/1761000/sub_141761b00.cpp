// name: Setting_fAIPowerAttackKnockdownBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5280 is the setting "fAIPowerAttackKnockdownBonus")
// sub_141761b00: init global GameSetting (vtable store), register via vcall on singleton, then cleanup via dtor guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5280;

namespace {
struct SettingGuard {
    void* p;
    SettingGuard(void* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141761b00() {
    DAT_1420a5280 = SettingT_GameSettingCollection_vftable;
    SettingGuard g(&DAT_1420a5280);
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a5280);
}
