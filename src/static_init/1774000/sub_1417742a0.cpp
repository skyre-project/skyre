// name: Setting_fSprintStaminaDrainMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b68 is the setting "fSprintStaminaDrainMult")
// sub_1417742a0: init DAT_1420a8b68 vtable slot, call sub_1401499e0 then vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8b68;

extern "C" void sub_1417742a0(void) {
    try {
        DAT_1420a8b68 = (void*)vtbl_1417e0360;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a8b68);
        ((Setting*)&DAT_1420a8b68)->Destroy();
    } catch (...) {
        throw;
    }
}
