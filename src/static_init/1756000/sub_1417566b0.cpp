// name: Setting_fSurvWarmHeadBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a14c0 is the setting "fSurvWarmHeadBonus")
// sub_1417566b0: init global setting vtable ptr, virtual-dispatch on sub_1401499e0() result, then tear down global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a14c0;

extern "C" void sub_1417566b0(void) {
    try {
        DAT_1420a14c0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a14c0);
        ((Setting*)&DAT_1420a14c0)->Destroy();
    } catch (...) {
        throw;
    }
}
