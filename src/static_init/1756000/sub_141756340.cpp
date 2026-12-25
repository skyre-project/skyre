// name: Setting_fSurvColdFeetBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1550 is the setting "fSurvColdFeetBonus")
// sub_141756340: store SettingT<GameSettingCollection> vtable into global, call getter, vcall slot 0x10, then sub_140fc2320 on global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1550;

extern "C" void sub_141756340(void) {
    try {
        DAT_1420a1550 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a1550);
        ((Setting*)&DAT_1420a1550)->Destroy();
    } catch (...) {
        throw;
    }
}
