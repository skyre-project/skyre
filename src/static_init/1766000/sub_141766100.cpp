// name: Setting_fDamageStrengthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a70b0 is the setting "fDamageStrengthMult")
// sub_141766100: init global SettingT<GameSettingCollection> vtable, virtual-call on collection, then finalize global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a70b0;

extern "C" void sub_141766100(void)
{
    try {
        DAT_1420a70b0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a70b0);
        ((Setting*)&DAT_1420a70b0)->Destroy();
    } catch (...) {
        throw;
    }
}
