// name: Setting_fCombatAimMeleeUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a30e0 is the setting "fCombatAimMeleeUpdateTime")
// sub_141758af0: init GameSettingCollection setting global, virtual call, then Setting dtor on exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a30e0[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a30e0)->Destroy(); }
};
}

extern "C" void sub_141758af0() {
    SettingGuard guard;
    *(char**)DAT_1420a30e0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a30e0);
}
