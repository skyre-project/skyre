// name: Setting_fPerkLightArmorExpertSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a48 is the setting "fPerkLightArmorExpertSpeedMult")
// sub_141771d70: store SettingT vftable into global, call collection vfunc+0x10 with it, then sub_140fc2320 cleanup (RAII guard).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8a48;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141771d70(void) {
    DAT_1420a8a48 = SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    g.p = &DAT_1420a8a48;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a8a48);
}
