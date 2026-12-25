// name: Setting_fAIPatrolHysteresisWidth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f68 is the setting "fAIPatrolHysteresisWidth")
// sub_141750620: init global SettingT vtable, call virtual registrar on getter result, then dtor the global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0f68;

extern "C" void sub_141750620(void) {
    try {
        DAT_1420a0f68 = (void*)vtbl_1417e0360;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a0f68);
        ((Setting*)&DAT_1420a0f68)->Destroy();
    } catch (...) {
        throw;
    }
}
