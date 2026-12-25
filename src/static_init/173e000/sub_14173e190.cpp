// name: Setting_iLockLevelMaxHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420773c8 is the setting "iLockLevelMaxHard")
// sub_14173e190: init global Setting vtable ptr, virtual-call collection with &global, then call sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420773c8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173e190(void) {
    try {
        DAT_1420773c8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420773c8);
        ((Setting*)&DAT_1420773c8)->Destroy();
    } catch (...) {
        throw;
    }
}
