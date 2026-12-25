// name: Setting_iWortcraftMaxEffectsMaster_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076c58 is the setting "iWortcraftMaxEffectsMaster")
// Stores SettingT<GameSettingCollection> vftable into DAT_142076c58, dispatches via sub_1401499e0 result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076c58;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173cec0(void) {
    try {
        DAT_142076c58 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142076c58);
        ((Setting*)&DAT_142076c58)->Destroy();
    } catch (...) {
        throw;
    }
}
