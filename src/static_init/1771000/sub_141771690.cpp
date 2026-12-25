// name: Setting_fNPCBaseMagickaMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f28 is the setting "fNPCBaseMagickaMult")
// sub_141771690: set SettingT<GameSettingCollection> vtable on global, register via collection vfunc +0x10, then finalize setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8f28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141771690(void) {
    try {
        DAT_1420a8f28 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8f28);
        ((Setting*)&DAT_1420a8f28)->Destroy();
    } catch (...) {
        throw;
    }
}
