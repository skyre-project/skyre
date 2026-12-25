// name: Setting_fCombatMagicDefaultShortDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a38 is the setting "fCombatMagicDefaultShortDuration")
// Registers static GameSettingCollection setting via singleton vcall, then destroys it on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a2a38[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14175dd70() {
    *(void**)DAT_1420a2a38 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)DAT_1420a2a38 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a2a38);
}
