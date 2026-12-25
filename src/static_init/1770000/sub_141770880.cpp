// name: Setting_fJumpFallRiderMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8940 is the setting "fJumpFallRiderMult")
// sub_141770880: init global GameSettingCollection setting-table vftable slot, virtual-dispatch on singleton, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8940;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141770880() {
    try {
        DAT_1420a8940 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8940);
        ((Setting*)&DAT_1420a8940)->Destroy();
    } catch (...) {
        throw;
    }
}
