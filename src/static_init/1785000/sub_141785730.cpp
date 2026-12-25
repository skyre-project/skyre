// name: Setting_sRSMName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae1d8 is the setting "sRSMName")
// sub_141785730: init global SettingT<GameSettingCollection> at 0x1420ae1d8, dispatch via singleton vslot 0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ae1d8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141785730(void)
{
    try {
        DAT_1420ae1d8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ae1d8);
        ((Setting*)&DAT_1420ae1d8)->Destroy();
    } catch (...) {
        throw;
    }
}
