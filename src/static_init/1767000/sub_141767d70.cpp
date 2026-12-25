// name: Setting_fKnockbackAgilBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7278 is the setting "fKnockbackAgilBase")
// sub_141767d70: install SettingT<GameSettingCollection> vtable in global, call getter + vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7278;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141767d70(void) {
    try {
        DAT_1420a7278 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a7278);
        ((Setting*)&DAT_1420a7278)->Destroy();
    } catch (...) {
        throw;
    }
}
