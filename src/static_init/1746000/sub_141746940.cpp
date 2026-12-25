// name: Setting_iArmorWeightHelmet_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207afb8 is the setting "iArmorWeightHelmet")
// Sets the global SettingT<GameSettingCollection> vptr, registers it via singleton vslot +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void** DAT_14207afb8;

extern "C" void sub_141746940(void) {
    try {
        DAT_14207afb8 = (void**)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207afb8);
        ((Setting*)&DAT_14207afb8)->Destroy();
    } catch (...) {
        throw;
    }
}
