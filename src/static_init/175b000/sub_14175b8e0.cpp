// name: Setting_fCombatFindAllyAttackLocationDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3230 is the setting "fCombatFindAllyAttackLocationDistanceMax")
// sub_14175b8e0: init global GameSettingCollection setting (vtable store, vcall +0x10), then dtor at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a3230[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14175b8e0() {
    SettingGuard g = { (Setting*)DAT_1420a3230 };
    *(void**)DAT_1420a3230 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a3230);
}
