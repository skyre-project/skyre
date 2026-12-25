// name: Setting_fCombatMagicReanimateDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f48 is the setting "fCombatMagicReanimateDistance")
// sub_14175e220: store SettingT<GameSettingCollection> vftable into global slot, virtual-dispatch on sub_1401499e0() result, then sub_140fc2320(slot).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2f48;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175e220(void) {
    try {
        DAT_1420a2f48 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove(&DAT_1420a2f48);
        ((Setting*)&DAT_1420a2f48)->Destroy();
    } catch (...) {
        throw;
    }
}
