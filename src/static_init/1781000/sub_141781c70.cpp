// name: Setting_sMenuDisplayPlayTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac2b8 is the setting "sMenuDisplayPlayTime")
// sub_141781c70: store SettingT<GameSettingCollection> vtable into global, virtual-call a registry object with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac2b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141781c70(void) {
    try {
        DAT_1420ac2b8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac2b8);
        ((Setting*)&DAT_1420ac2b8)->Destroy();
    } catch (...) {
        throw;
    }
}
