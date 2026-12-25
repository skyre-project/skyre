// name: Setting_sRSMAge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ade48 is the setting "sRSMAge")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420ade48[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_1417847e0() {
    try {
        *(void**)DAT_1420ade48 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420ade48);
        ((Setting*)DAT_1420ade48)->Destroy();
    } catch (...) {
        throw;
    }
}
