// name: Setting_fCombatDialogueAttackMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4cc8 is the setting "fCombatDialogueAttackMinElapsedTime")
// sub_141763a40: init GameSettingCollection setting global, call vfunc+0x10 on sub_1401499e0() result, then release the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4cc8;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141763a40() {
    DAT_1420a4cc8 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_1420a4cc8 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a4cc8);
}
