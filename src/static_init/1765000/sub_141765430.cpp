// name: Setting_fCombatSplashDamageMinRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4560 is the setting "fCombatSplashDamageMinRadius")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a4560[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141765430() {
    *(char**)DAT_1420a4560 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)DAT_1420a4560 };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_1420a4560);
}
