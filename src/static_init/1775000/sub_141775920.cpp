// name: Setting_iClassThief_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a99d8 is the setting "iClassThief")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a99d8[];

// Installs SettingT<GameSettingCollection> vtable into global, dispatches slot +0x10 on the lookup result, then tears down the global.
extern "C" void sub_141775920(void) {
    try {
        *(void**)DAT_1420a99d8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a99d8);
        ((Setting*)DAT_1420a99d8)->Destroy();
    } catch (...) {
        throw;
    }
}
