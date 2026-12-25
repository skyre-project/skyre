// name: Setting_sSmithingMenuDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afdb0 is the setting "sSmithingMenuDescription")
// Stores SettingT<GameSettingCollection> vtable into a global, calls getter + vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afdb0;

extern "C" void sub_1417877b0(void) {
    try {
        DAT_1420afdb0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420afdb0);
        ((Setting*)&DAT_1420afdb0)->Destroy();
    } catch (...) {
        throw;
    }
}
