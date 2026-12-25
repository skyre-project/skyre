// name: Setting_fMagicDispelMagnitudeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab460 is the setting "fMagicDispelMagnitudeMult")
// sub_141777bd0: init SettingT<GameSettingCollection> global, register via vfunc+0x10, dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ab460;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab460)->Destroy(); }
};
}

extern "C" void sub_141777bd0() {
    DAT_1420ab460 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420ab460);
}
