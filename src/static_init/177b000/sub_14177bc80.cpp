// name: Setting_sActiveEffects_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad800 is the setting "sActiveEffects")
// sub_14177bc80: init global SettingT<GameSettingCollection> object, register via vcall +0x10, then finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad800;

extern "C" void sub_14177bc80(void) {
    try {
        DAT_1420ad800 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad800);
        ((Setting*)&DAT_1420ad800)->Destroy();
    } catch (...) {
        throw;
    }
}
