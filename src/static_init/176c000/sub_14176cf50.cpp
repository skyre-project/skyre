// name: Setting_iCombatDismemberPartChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7968 is the setting "iCombatDismemberPartChance")
// Sets global settings vtable, calls virtual +0x10 on sub_1401499e0() result, then destroys the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a7968;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a7968)->Destroy(); }
};
}

extern "C" void sub_14176cf50() {
    SettingGuard g;
    DAT_1420a7968 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7968);
}
