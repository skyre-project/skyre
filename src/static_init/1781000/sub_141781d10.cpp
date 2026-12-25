// name: Setting_sMenuDisplaySave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac2a0 is the setting "sMenuDisplaySave")
// sub_141781d10: store vtable into global, dispatch getter's vslot+0x10 on it, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac2a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141781d10(void) {
    try {
        DAT_1420ac2a0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac2a0);
        ((Setting*)&DAT_1420ac2a0)->Destroy();
    } catch (...) {
        throw;
    }
}
