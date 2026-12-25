// name: Setting_fVATSLimbSelectCamPanTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad908 is the setting "fVATSLimbSelectCamPanTime")
// sub_14177b320: static-init thunk; sets vptr of global setting, registers it via virtual call and sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ad908;

extern "C" void sub_14177b320(void) {
    try {
        DAT_1420ad908 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad908);
        ((Setting*)&DAT_1420ad908)->Destroy();
    } catch (...) {
        throw;
    }
}
