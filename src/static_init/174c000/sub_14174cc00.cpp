// name: Setting_fDefaultStamina_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cd18 is the setting "fDefaultStamina")
// sub_14174cc00: install SettingT<GameSettingCollection> vftable into global, dispatch vfunc+0x10, then finalize global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cd18;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174cc00(void) {
    try {
        DAT_14209cd18 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209cd18);
        ((Setting*)&DAT_14209cd18)->Destroy();
    } catch (...) {
        throw;
    }
}
