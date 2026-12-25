// name: Setting_sMagicDeliverySelf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a60 is the setting "sMagicDeliverySelf")
// sub_14173d2e0: init global vtable slot, call getter, vfunc+0x10 dispatch, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_142076a60;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173d2e0(void) {
    try {
        DAT_142076a60 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_142076a60);
        ((Setting*)&DAT_142076a60)->Destroy();
    } catch (...) {
        throw;
    }
}
