// name: Setting_sLocked_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ada28 is the setting "sLocked")
// sub_1417815e0: install SettingT<GameSettingCollection> vtable into global, invoke virtual slot 0x10 on sub_1401499e0() result, then run Setting cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ada28;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ada28)->Destroy(); }
};
}

extern "C" void sub_1417815e0() {
    SettingGuard g;
    DAT_1420ada28 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ada28);
}
