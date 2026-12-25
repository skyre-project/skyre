// name: Setting_fSprintStaminaWeightMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaba8 is the setting "fSprintStaminaWeightMult")
// static initializer: set vtable on global setting object, register it via singleton vcall, then call sub_140fc2320
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aaba8;

extern "C" void sub_141774340() {
    try {
        DAT_1420aaba8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* mgr = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        mgr->Remove((void*)&DAT_1420aaba8);
        Setting_dtor_c2320((void*)&DAT_1420aaba8);
    } catch (...) {
        throw;
    }
}
