// name: Setting_fCombatDialogueBleedoutDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ec0 is the setting "fCombatDialogueBleedoutDistanceMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a4ec0;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a4ec0)->Destroy(); }
};
}
// SettingT<GameSettingCollection> static init: bind global vtable, dispatch, dtor at exit.
extern "C" void sub_141763c70(void) {
    SettingGuard g;
    DAT_1420a4ec0 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a4ec0);
}
