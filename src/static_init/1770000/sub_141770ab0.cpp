// name: Setting_fJumpSwimmingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8970 is the setting "fJumpSwimmingMult")
// sub_141770ab0: static init of SettingT<GameSettingCollection> global; register via vfunc +0x10 then dtor call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a8970[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141770ab0(void)
{
    try {
        *(void**)DAT_1420a8970 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a8970);
        ((Setting*)DAT_1420a8970)->Destroy();
    } catch (...) {
        throw;
    }
}
