// name: Setting_sQuitEnchanting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aff48 is the setting "sQuitEnchanting")
// sub_141784790: init off_1420AFF48 to SettingT<GameSettingCollection> vftable, register via vcall +0x10, then cleanup
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aff48;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aff48)->Destroy(); }
};
}

extern "C" void sub_141784790(void) {
    SettingGuard g;
    DAT_1420aff48 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aff48);
}
