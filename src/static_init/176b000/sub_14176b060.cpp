// name: Setting_fVATSRangeSpreadUncertainty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b60 is the setting "fVATSRangeSpreadUncertainty")
// sub_14176b060: stores SettingT<GameSettingCollection> vftable into global, calls getter + vslot 0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7b60;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176b060(void) {
    try {
        DAT_1420a7b60 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a7b60);
        ((Setting*)&DAT_1420a7b60)->Destroy();
    } catch (...) {
        throw;
    }
}
