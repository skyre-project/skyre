// name: Setting_iWortcraftMaxEffectsNovice_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076bf8 is the setting "iWortcraftMaxEffectsNovice")
// sub_14173cf10: init global GameSetting vtable slot, call singleton vfunc+0x10 with it, then release it via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076bf8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_142076bf8)->Destroy(); }
};
}

extern "C" void sub_14173cf10(void) {
    SettingGuard g;
    DAT_142076bf8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142076bf8);
}
