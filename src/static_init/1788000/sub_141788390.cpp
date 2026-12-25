// name: Setting_sTeammateCantTakeOutfit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aec58 is the setting "sTeammateCantTakeOutfit")
// sub_141788390: stores SettingT<GameSettingCollection> vtable into DAT_1420aec58, calls vfunc +0x10 on sub_1401499e0() result, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aec58;

extern "C" void sub_141788390(void) {
    try {
        DAT_1420aec58 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aec58);
        ((Setting*)&DAT_1420aec58)->Destroy();
    } catch (...) {
        throw;
    }
}
