// name: Setting_fCombatMagicDefaultLongDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a20 is the setting "fCombatMagicDefaultLongDuration")
// sub_14175dcd0: init SettingT<GameSettingCollection> global vtable, dispatch vslot 0x10, then dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2a20;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175dcd0(void) {
    try {
        DAT_1420a2a20 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a2a20);
        ((Setting*)&DAT_1420a2a20)->Destroy();
    } catch (...) {
        throw;
    }
}
