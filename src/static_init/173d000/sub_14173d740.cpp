// name: Setting_sMagicTypeAbility_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420768e0 is the setting "sMagicTypeAbility")
// sub_14173d740: set SettingT<GameSettingCollection> vtable into global, call getter, vcall +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420768e0;

extern "C" void sub_14173d740(void) {
    try {
        DAT_1420768e0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420768e0);
        ((Setting*)&DAT_1420768e0)->Destroy();
    } catch (...) {
        throw;
    }
}
