// name: Setting_fAIShoutToleranceDegrees_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0680 is the setting "fAIShoutToleranceDegrees")
// sub_141750850: init global SettingT<GameSettingCollection> vptr, register via getter vcall, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0680;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141750850(void)
{
    try {
        DAT_1420a0680 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0680);
        ((Setting*)&DAT_1420a0680)->Destroy();
    } catch (...) {
        throw;
    }
}
