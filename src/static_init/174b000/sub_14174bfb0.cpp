// name: Setting_sPronounIntFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cbd0 is the setting "sPronounIntFemale")
// sub_14174bfb0: install SettingT<GameSettingCollection> vtable into DAT_14209cbd0, register with the setting collection, then tear it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cbd0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174bfb0(void) {
    try {
        DAT_14209cbd0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209cbd0);
        ((Setting*)&DAT_14209cbd0)->Destroy();
    } catch (...) {
        throw;
    }
}
