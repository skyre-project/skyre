// name: Setting_sRSMFacialHairPresets_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adf38 is the setting "sRSMFacialHairPresets")
// sub_1417851e0: init global setting vtable, invoke collection vfunc+0x10 with it, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adf38;

extern "C" void sub_1417851e0(void) {
    try {
        Setting_sRSMFacialHairPresets = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_sRSMFacialHairPresets);
        ((Setting*)&Setting_sRSMFacialHairPresets)->Destroy();
    } catch (...) {
        throw;
    }
}
