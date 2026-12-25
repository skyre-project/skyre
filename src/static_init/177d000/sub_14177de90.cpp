// name: Setting_sCriticalStrike_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af6c0 is the setting "sCriticalStrike")
// sub_14177de90: store vtable into DAT_1420af6c0, virtual-call on sub_1401499e0() result, then sub_140fc2320(&DAT_1420af6c0).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af6c0;

extern "C" void sub_14177de90(void) {
    try {
        DAT_1420af6c0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420af6c0);
        ((Setting*)&DAT_1420af6c0)->Destroy();
    } catch (...) {
        throw;
    }
}
