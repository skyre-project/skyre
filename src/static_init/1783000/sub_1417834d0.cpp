// name: Setting_sNotEnoughRoomWarning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac000 is the setting "sNotEnoughRoomWarning")
// sub_1417834d0: static-init thunk; set vtable global, virtual-register it on the singleton, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ac000;

extern "C" void sub_1417834d0(void) {
    try {
        DAT_1420ac000 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac000);
        ((Setting*)&DAT_1420ac000)->Destroy();
    } catch (...) {
        throw;
    }
}
