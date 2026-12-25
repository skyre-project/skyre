// name: Setting_fQuestCinematicCharacterFadeIn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adbf0 is the setting "fQuestCinematicCharacterFadeIn")
// Initializes global SettingT<GameSettingCollection> at DAT_1420adbf0, registers it via vfunc +0x10, dtor at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adbf0;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420adbf0)->Destroy(); }
};
}

extern "C" void sub_14177a920() {
    SettingDtorGuard g;
    DAT_1420adbf0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420adbf0);
}
