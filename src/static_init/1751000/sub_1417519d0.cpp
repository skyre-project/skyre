// name: Setting_fCombatAngleTolerance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e78 is the setting "fCombatAngleTolerance")
// sub_1417519d0: set GameSettingCollection setting vtable into global, call vfunc +0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0e78;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417519d0(void) {
    try {
        DAT_1420a0e78 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a0e78);
        ((Setting*)&DAT_1420a0e78)->Destroy();
    } catch (...) {
        throw;
    }
}
