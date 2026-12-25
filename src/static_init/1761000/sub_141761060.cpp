// name: Setting_iCombatAimMaxIterations_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3080 is the setting "iCombatAimMaxIterations")
// sub_141761060: init GameSettingCollection setting global via vtable call, then tear it down via guard
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3080;

namespace {
struct SetGuard {
    void* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141761060(void) {
    SetGuard g = { (void*)&DAT_1420a3080 };
    DAT_1420a3080 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a3080);
}
