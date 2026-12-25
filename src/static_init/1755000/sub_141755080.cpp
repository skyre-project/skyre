// name: Setting_fSandboxDurationRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c20 is the setting "fSandboxDurationRangeMult")
// sub_141755080: init global SettingT<GameSettingCollection> at DAT_1420a0c20, register via vcall, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a0c20[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141755080(void)
{
    try {
        *(void**)DAT_1420a0c20 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)DAT_1420a0c20);
        ((Setting*)DAT_1420a0c20)->Destroy();
    } catch (...) {
        throw;
    }
}
