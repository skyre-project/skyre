// name: Setting_fGunSpreadArmBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a76b0 is the setting "fGunSpreadArmBase")
// sub_141767140: stores the GameSettingCollection SettingT vftable into a global, calls the collection getter, invokes its vfunc+0x10 with the global's address, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a76b0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141767140(void) {
    try {
        DAT_1420a76b0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a76b0);
        ((Setting*)&DAT_1420a76b0)->Destroy();
    } catch (...) {
        throw;
    }
}
