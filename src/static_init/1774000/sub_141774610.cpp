// name: Setting_fSweetSpotAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa830 is the setting "fSweetSpotAverage")
// sub_141774610: static init for SettingT<GameSettingCollection> global; register via vfunc +0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aa830;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141774610() {
    Setting_fSweetSpotAverage = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&Setting_fSweetSpotAverage };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fSweetSpotAverage);
}
