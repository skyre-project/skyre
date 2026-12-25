// name: Setting_sMagicTypePotion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076970 is the setting "sMagicTypePotion")
// Static-init thunk: set SettingT vtable into global, register via vslot 0x10, finalise global at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076970;

namespace {
struct SettingFinalGuard {
    ~SettingFinalGuard() { ((Setting*)&DAT_142076970)->Destroy(); }
};
}

extern "C" void sub_14173d970() {
    SettingFinalGuard g;
    DAT_142076970 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076970);
}
