// name: Setting_fSneakLightRunMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ece8 is the setting "fSneakLightRunMult")
// sub_141755c10: init SettingT<GameSettingCollection> global vtable, dispatch virtual +0x10 on sub_1401499e0 result, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209ece8[];

extern "C" void sub_141755c10(void) {
    try {
        *(void**)DAT_14209ece8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_14209ece8);
        ((Setting*)DAT_14209ece8)->Destroy();
    } catch (...) {
        throw;
    }
}
