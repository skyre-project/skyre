// name: Setting_fBlinkUpTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0358 is the setting "fBlinkUpTime")
// Sets up the GameSettingCollection setting global, registers it via vfunc +0x10, then tears it down.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0358;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(p)); }
};
}

extern "C" void sub_1417891c0() {
    SettingGuard g = { (void**)&DAT_1420b0358 };
    DAT_1420b0358 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0358);
}
