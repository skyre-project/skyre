// name: Setting_fPersJokeAggr_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8058 is the setting "fPersJokeAggr")
// Stores SettingT<GameSettingCollection> vptr into global, calls vfunc+0x10 on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a8058[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417725e0(void) {
    try {
        *(void**)DAT_1420a8058 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)DAT_1420a8058);
        ((Setting*)DAT_1420a8058)->Destroy();
    } catch (...) {
        throw;
    }
}
