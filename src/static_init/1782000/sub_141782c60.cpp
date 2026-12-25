// name: Setting_sNoRepairInCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad4b8 is the setting "sNoRepairInCombat")
// Sets the GameSettingCollection setting vtable, calls getter and vfunc+0x10 on it, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ad4b8[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141782c60() {
    SettingGuard g = { (Setting*)DAT_1420ad4b8 };
    *(void**)DAT_1420ad4b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ad4b8);
}
