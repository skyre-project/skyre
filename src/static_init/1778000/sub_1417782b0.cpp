// name: Setting_fMagicGrabActorRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab418 is the setting "fMagicGrabActorRange")
// sub_1417782b0: store SettingT<GameSettingCollection> vftable into DAT_1420ab418, call vslot+0x10 on singleton, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab418;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab418)->Destroy(); }
};
}

extern "C" void sub_1417782b0() {
    SettingGuard g;
    DAT_1420ab418 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ab418);
}
