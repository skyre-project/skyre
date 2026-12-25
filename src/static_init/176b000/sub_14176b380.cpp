// name: Setting_fVATSStrangerOdds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a56a0 is the setting "fVATSStrangerOdds")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a56a0;
extern "C" void sub_14176b380(void) {
    try {
        DAT_1420a56a0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a56a0);
        ((Setting*)&DAT_1420a56a0)->Destroy();
    } catch (...) {
        throw;
    }
}
