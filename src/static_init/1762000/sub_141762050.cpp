// name: Setting_fArrowBowSlowMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a73f8 is the setting "fArrowBowSlowMult")
// sub_141762050: init global SettingT<GameSettingCollection> vtable, register via collection vfunc +0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a73f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141762050(void)
{
    try {
        DAT_1420a73f8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a73f8);
        ((Setting*)&DAT_1420a73f8)->Destroy();
    } catch (...) {
        throw;
    }
}
