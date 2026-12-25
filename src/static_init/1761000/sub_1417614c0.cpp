// name: Setting_fAICombatSlopeDifference_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ab0 is the setting "fAICombatSlopeDifference")
// sub_1417614c0: static-init thunk for SettingT<GameSettingCollection> global (ctor + register + cleanup)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6ab0;
extern "C" char DAT_1417e0360[];
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a6ab0)->Destroy(); }
};
}
extern "C" void sub_1417614c0() {
    SettingGuard g;
    DAT_1420a6ab0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6ab0);
}
