// name: Setting_fMovementTargetAvoidCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a48c0 is the setting "fMovementTargetAvoidCost")
// sub_1417685e0: init global setting vtable, dispatch virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a48c0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417685e0(void) {
    try {
        *(void**)DAT_1420a48c0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(DAT_1420a48c0);
        ((Setting*)DAT_1420a48c0)->Destroy();
    } catch (...) {
        throw;
    }
}
