// name: Setting_fLowStaminaTutorialPercentage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa3c8 is the setting "fLowStaminaTutorialPercentage")
// sub_141771050: SettingT<GameSettingCollection> static init thunk (vtable store, register via vfunc +0x10, atexit-style teardown)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa3c8;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141771050() {
    DAT_1420aa3c8 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_1420aa3c8 };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420aa3c8);
}
