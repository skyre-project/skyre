// name: Setting_fBowHoldTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a04e8 is the setting "fBowHoldTimer")
// Sets global SettingT vtable, calls getter + virtual +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a04e8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141751610() {
    try {
        DAT_1420a04e8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a04e8);
        ((Setting*)&DAT_1420a04e8)->Destroy();
    } catch (...) {
        throw;
    }
}
