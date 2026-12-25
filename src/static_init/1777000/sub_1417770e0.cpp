// name: Setting_fEnchantmentGoldMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aac38 is the setting "fEnchantmentGoldMult")
// Init GameSettingCollection setting global: set vftable, call vfunc +0x10 on singleton, then dtor setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aac38;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aac38)->Destroy(); }
};
}

extern "C" void sub_1417770e0() {
    SettingGuard g;
    DAT_1420aac38 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aac38);
}
