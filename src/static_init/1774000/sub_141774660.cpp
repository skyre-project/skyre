// name: Setting_fSweetSpotEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa818 is the setting "fSweetSpotEasy")
// sub_141774660: install SettingT<GameSettingCollection> vftable into global, register it with collection vslot+0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa818;

extern "C" void sub_141774660(void) {
    try {
        Setting_fSweetSpotEasy = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_fSweetSpotEasy);
        ((Setting*)&Setting_fSweetSpotEasy)->Destroy();
    } catch (...) {
        throw;
    }
}
