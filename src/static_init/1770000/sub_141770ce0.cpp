// name: Setting_fLockpickBreakNovice_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa950 is the setting "fLockpickBreakNovice")
// sub_141770ce0: registers the static GameSetting object with the collection, then tears it down via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa950;

namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { ((Setting*)&DAT_1420aa950)->Destroy(); }
};
}

extern "C" void sub_141770ce0() {
    SettingGuard g;
    DAT_1420aa950 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420aa950);
}
