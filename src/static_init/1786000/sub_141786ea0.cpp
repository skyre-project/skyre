// name: Setting_sSaveOnWait_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac768 is the setting "sSaveOnWait")
// sub_141786ea0: set DAT_1420ac768 to SettingT vftable, notify GameSettingCollection vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ac768;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141786ea0(void)
{
    try {
        DAT_1420ac768 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac768);
        ((Setting*)&DAT_1420ac768)->Destroy();
    } catch (...) {
        throw;
    }
}
