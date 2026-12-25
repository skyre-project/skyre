// name: Setting_fPCBaseHealthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f40 is the setting "fPCBaseHealthMult")
// sub_141771910: set SettingT<GameSettingCollection> vtable on global, virtual-dispatch on singleton, then sub_140fc2320 on global.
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
extern "C" char DAT_1420a8f40[];

extern "C" void sub_141771910(void) {
    try {
        *(void**)DAT_1420a8f40 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a8f40);
        ((Setting*)DAT_1420a8f40)->Destroy();
    } catch (...) {
        throw;
    }
}
