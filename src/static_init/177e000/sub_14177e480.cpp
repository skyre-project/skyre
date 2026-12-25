// name: Setting_sDisableHelp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae5c8 is the setting "sDisableHelp")
// Static-init thunk: install SettingT vtable into DAT_1420ae5c8, call vfunc+0x10 on singleton, then dtor-call on the global.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae5c8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420ae5c8)); }
};
}

extern "C" void sub_14177e480(void) {
    SettingGuard g;
    DAT_1420ae5c8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420ae5c8);
}
