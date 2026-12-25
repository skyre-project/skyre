// name: Setting_fActionPointsFOVMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c68 is the setting "fActionPointsFOVMult")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420b0c68, dispatches via getter's vfunc +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0c68;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178a7c0(void) {
    try {
        DAT_1420b0c68 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b0c68);
        ((Setting*)&DAT_1420b0c68)->Destroy();
    } catch (...) {
        throw;
    }
}
