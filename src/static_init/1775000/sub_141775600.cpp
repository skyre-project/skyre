// name: Setting_iClassKnight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a98b8 is the setting "iClassKnight")
// sub_141775600: store SettingT<GameSettingCollection> vftable into global, register via getter vcall, then dtor-call global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a98b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a98b8)->Destroy(); }
};
}

extern "C" void sub_141775600() {
    DAT_1420a98b8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a98b8);
}
