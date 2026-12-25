// name: Setting_fCombatHoverTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a27e0 is the setting "fCombatHoverTimeMin")
// sub_14175cf60: init global Setting vtable, call GameSettingCollection vfunc+0x10 with it, then destroy the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a27e0;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14175cf60(void) {
    DAT_1420a27e0 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void**)&DAT_1420a27e0 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a27e0);
}
