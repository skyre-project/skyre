// name: Setting_fFlyingActorDefaultTurningSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0398 is the setting "fFlyingActorDefaultTurningSpeed")
// Sets SettingT<GameSettingCollection> vptr into global, registers via vslot 0x10 on the collection, then tears down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0398;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141752e20(void) {
    try {
        DAT_1420a0398 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0398);
        ((Setting*)&DAT_1420a0398)->Destroy();
    } catch (...) {
        throw;
    }
}
