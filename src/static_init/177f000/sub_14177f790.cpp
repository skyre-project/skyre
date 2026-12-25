// name: Setting_sGamepadDisconnectedMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac708 is the setting "sGamepadDisconnectedMessage")
// sub_14177f790: set global vtable slot, virtual-call on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac708;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177f790(void) {
    try {
        DAT_1420ac708 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac708);
        ((Setting*)&DAT_1420ac708)->Destroy();
    } catch (...) {
        throw;
    }
}
