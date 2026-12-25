// name: Setting_fAICombatFleeScoreThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e68 is the setting "fAICombatFleeScoreThreshold")
// sub_1417613d0: static-init thunk; stores GameSettingCollection vtbl into global, vcalls getter result, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5e68;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417613d0(void) {
    DAT_1420a5e68 = (void*)vtbl_1417e0360;
    SettingGuard g = { (Setting*)&DAT_1420a5e68 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a5e68);
}
