// name: Setting_fCombatPathingStartRayCastPathDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e18 is the setting "fCombatPathingStartRayCastPathDistance")
// sub_14175f030: store vtable into global setting, dispatch via returned object's vslot+0x10, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3e18;

extern "C" void sub_14175f030(void) {
    try {
        DAT_1420a3e18 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3e18);
        ((Setting*)&DAT_1420a3e18)->Destroy();
    } catch (...) {
        throw;
    }
}
