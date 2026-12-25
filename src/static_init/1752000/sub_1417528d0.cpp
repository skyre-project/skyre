// name: Setting_fFavorCostAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f570 is the setting "fFavorCostAttack")
// sub_1417528d0: init SettingT<GameSettingCollection> global, register via collection vfunc+0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209f570[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14209f570)->Destroy(); }
};
}

extern "C" void sub_1417528d0() {
    SettingGuard g;
    *(void**)DAT_14209f570 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209f570);
}
