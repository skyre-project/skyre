// name: Setting_fMoveCharRunBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa4a0 is the setting "fMoveCharRunBase")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aa4a0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141771320(void) {
    *(void**)DAT_1420aa4a0 = (void*)SettingT_GameSettingCollection_vftable;
    try {
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420aa4a0);
        ((Setting*)DAT_1420aa4a0)->Destroy();
    } catch (...) {
        throw;
    }
}
