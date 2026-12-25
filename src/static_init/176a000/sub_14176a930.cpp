// name: Setting_fVATSHitChanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a79e0 is the setting "fVATSHitChanceMult")
// sub_14176a930: init static GameSettingCollection setting (vptr store, virtual call on sub_1401499e0 result, release)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a79e0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176a930(void) {
    try {
        *(void**)DAT_1420a79e0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a79e0);
        ((Setting*)DAT_1420a79e0)->Destroy();
    } catch (...) {
        throw;
    }
}
