// name: Setting_fDefaultAngleTolerance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e90 is the setting "fDefaultAngleTolerance")
// sub_141751de0: init global GameSettingCollection Setting slot (vtable 0x1417e0360), register via getter vcall, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a0e90;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingScope {
    __forceinline ~SettingScope() { ((Setting*)&DAT_1420a0e90)->Destroy(); }
};
}

extern "C" void sub_141751de0(void) {
    SettingScope scope;
    DAT_1420a0e90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0e90);
}
