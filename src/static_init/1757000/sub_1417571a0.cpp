// name: Setting_iDetectEventLightLevelInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209efe8 is the setting "iDetectEventLightLevelInterior")
// sub_1417571a0: init SettingT<GameSettingCollection> global vtable, register via singleton vslot 0x10, then finalize
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209efe8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417571a0(void) {
    try {
        *(void**)DAT_14209efe8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_14209efe8);
        ((Setting*)DAT_14209efe8)->Destroy();
    } catch (...) {
        throw;
    }
}
