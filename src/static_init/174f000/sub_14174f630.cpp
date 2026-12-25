// name: Setting_fAIDistanceTeammateDrawWeapon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fde0 is the setting "fAIDistanceTeammateDrawWeapon")
// sub_14174f630: init global GameSettingCollection setting object, virtual call on singleton, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209fde0[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)Setting_fAIDistanceTeammateDrawWeapon)->Destroy(); }
};
}

extern "C" void sub_14174f630() {
    SettingGuard g;
    *(void**)Setting_fAIDistanceTeammateDrawWeapon = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)Setting_fAIDistanceTeammateDrawWeapon);
}
