// name: Setting_fRumblePainStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9750 is the setting "fRumblePainStrength")
// sub_1417738a0: stores SettingT<GameSettingCollection> vftable into global, registers via getter vcall, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9750;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417738a0() {
    SettingGuard g = { (void**)&DAT_1420a9750 };
    DAT_1420a9750 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a9750);
}
