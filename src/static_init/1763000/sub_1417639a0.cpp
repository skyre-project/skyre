// name: Setting_fCombatDialogueAttackDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e48 is the setting "fCombatDialogueAttackDistanceMult")
// Stores SettingT<GameSettingCollection> vtable into global, calls virtual getter-dispatch, then destroys the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4e48;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a4e48)->Destroy(); }
};
}
extern "C" void sub_1417639a0() {
    SettingGuard guard;
    DAT_1420a4e48 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4e48);
}
