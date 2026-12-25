// name: Setting_fProjectileMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a63a8 is the setting "fProjectileMaxDistance")
// Sets global settings vtable, virtual-calls on sub_1401499e0() result with the global, then runs sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a63a8;

extern "C" void sub_1417692b0(void) {
    try {
        DAT_1420a63a8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a63a8);
        ((Setting*)&DAT_1420a63a8)->Destroy();
    } catch (...) {
        throw;
    }
}
