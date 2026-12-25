// name: Setting_fCombatDetectionDialogueMaxElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e00 is the setting "fCombatDetectionDialogueMaxElapsedTime")
// sub_141763810: store SettingT<GameSettingCollection> vftable into global, virtual-dispatch via sub_1401499e0 result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4e00;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141763810(void) {
    try {
        DAT_1420a4e00 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a4e00);
        ((Setting*)&DAT_1420a4e00)->Destroy();
    } catch (...) {
        throw;
    }
}
