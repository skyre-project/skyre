// name: Setting_fCombatCastConcentrationOffensiveMagicCastTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c18 is the setting "fCombatCastConcentrationOffensiveMagicCastTimeMax")
// sub_141759d60: init global SettingT<GameSettingCollection> vtable slot, register via singleton vfunc+0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2c18;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141759d60(void) {
    try {
        DAT_1420a2c18 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove(&DAT_1420a2c18);
        ((Setting*)&DAT_1420a2c18)->Destroy();
    } catch (...) {
        throw;
    }
}
