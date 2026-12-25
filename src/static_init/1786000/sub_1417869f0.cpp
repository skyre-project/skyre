// name: Setting_sRide_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aedf0 is the setting "sRide")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aedf0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

// Init GameSettingCollection setting global, dispatch vfunc +0x10, then tear it down via guard.
extern "C" void sub_1417869f0() {
    SettingGuard g{ (void**)&DAT_1420aedf0 };
    DAT_1420aedf0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420aedf0);
}
