// name: Setting_sAutoSaving_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac4f8 is the setting "sAutoSaving")
// sub_14177c770: set DAT_1420ac4f8 to a vtable, call getter, vfunc+0x10 on result with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac4f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177c770(void) {
    try {
        DAT_1420ac4f8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac4f8);
        ((Setting*)&DAT_1420ac4f8)->Destroy();
    } catch (...) {
        throw;
    }
}
