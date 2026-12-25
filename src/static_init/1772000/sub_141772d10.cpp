// name: Setting_fPersuasionMinSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9078 is the setting "fPersuasionMinSelect")
// sub_141772d10: store SettingT<GameSettingCollection> vtable into global, call vslot+0x10 on singleton, then run its dtor on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a9078;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9078)->Destroy(); }
};
}

extern "C" void sub_141772d10() {
    SettingGuard g;
    DAT_1420a9078 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9078);
}
