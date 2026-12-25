// name: Setting_fWardAngleForExplosions_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abad8 is the setting "fWardAngleForExplosions")
// sub_141779cf0: init global SettingT<GameSettingCollection> vtable slot, call vfunc+0x10 on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abad8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420abad8)->Destroy(); }
};
}

extern "C" void sub_141779cf0(void) {
    SettingGuard g;
    DAT_1420abad8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420abad8);
}
