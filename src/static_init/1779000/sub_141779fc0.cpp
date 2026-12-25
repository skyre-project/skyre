// name: Setting_iGrandSoulActorLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aba60 is the setting "iGrandSoulActorLevel")
// Sets DAT_1420aba60 to the SettingT vtable, calls getter + vslot 0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aba60;

extern "C" void sub_141779fc0(void) {
    try {
        DAT_1420aba60 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420aba60);
        ((Setting*)&DAT_1420aba60)->Destroy();
    } catch (...) {
        throw;
    }
}
