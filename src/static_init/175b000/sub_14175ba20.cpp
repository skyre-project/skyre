// name: Setting_fCombatFindAttackLocationKeyAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a31e8 is the setting "fCombatFindAttackLocationKeyAngle")
// sub_14175ba20: init GameSettingCollection setting global, dispatch vfunc+0x10, then cleanup via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a31e8[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { ((Setting*)DAT_1420a31e8)->Destroy(); }
};
}

extern "C" void sub_14175ba20() {
    SettingGuard g;
    *(void**)DAT_1420a31e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a31e8);
}
