// name: Setting_fSubmergedLinearDampingV_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9420 is the setting "fSubmergedLinearDampingV")
// Static init for GameSettingCollection setting global: set vptr, register via vslot 0x10, finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a9420[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141774520(void) {
    try {
        *(char**)DAT_1420a9420 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(DAT_1420a9420);
        ((Setting*)DAT_1420a9420)->Destroy();
    } catch (...) {
        throw;
    }
}
