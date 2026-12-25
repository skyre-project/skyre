// name: Setting_fCombatDialogueAvoidThreatMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d58 is the setting "fCombatDialogueAvoidThreatMinElapsedTime")
// sub_141763b30: init global SettingT vptr, call vfunc+0x10 on sub_1401499e0() result, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a4d58[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a4d58)->Destroy(); }
};
}

extern "C" void sub_141763b30() {
    SettingGuard g;
    *(void**)DAT_1420a4d58 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(DAT_1420a4d58);
}
