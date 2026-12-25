// name: Setting_fFirstPersonLookAtVertOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b74e8 is the setting "fFirstPersonLookAtVertOffset")
// sub_14179bf30: installs SettingT<GameSettingCollection> vftable into DAT_1420b74e8, invokes vslot+0x10 on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b74e8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14179bf30(void) {
    try {
        DAT_1420b74e8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b74e8);
        ((Setting*)&DAT_1420b74e8)->Destroy();
    } catch (...) {
        throw;
    }
}
