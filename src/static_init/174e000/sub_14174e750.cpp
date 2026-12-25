// name: Setting_fMasserSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e628 is the setting "fMasserSpeed")
// sub_14174e750: init global GameSettingCollection setting (vtable store), vcall +0x10 on collection, finalize setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209e628[];

extern "C" void sub_14174e750(void) {
    try {
        *(void**)DAT_14209e628 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_14209e628);
        ((Setting*)DAT_14209e628)->Destroy();
    } catch (...) {
        throw;
    }
}
