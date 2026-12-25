// name: Setting_fCombatAdvanceInnerRadiusMid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c28 is the setting "fCombatAdvanceInnerRadiusMid")
// sub_141758780: set GameSettingCollection setting vtable into DAT_1420a1c28, vcall via sub_1401499e0, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1c28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141758780(void) {
    try {
        DAT_1420a1c28 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a1c28);
        ((Setting*)&DAT_1420a1c28)->Destroy();
    } catch (...) {
        throw;
    }
}
