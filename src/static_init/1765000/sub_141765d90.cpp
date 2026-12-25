// name: Setting_fDamageArmConditionMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7110 is the setting "fDamageArmConditionMult")
// sub_141765d90: set DAT_1420a7110 to vtable, call getter, virtual dispatch on it, then dtor-call the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7110;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a7110)->Destroy(); }
};
}

extern "C" void sub_141765d90() {
    SettingGuard g;
    DAT_1420a7110 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a7110);
}
