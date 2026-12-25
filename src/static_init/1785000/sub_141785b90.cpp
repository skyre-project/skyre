// name: Setting_sRSMWeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ade30 is the setting "sRSMWeight")
// sub_141785b90: init global setting object (vtable store), virtual call on sub_1401499e0 result, then destroy global via scope guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ade30;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_sRSMWeight)->Destroy(); }
};
}

extern "C" void sub_141785b90() {
    Setting_sRSMWeight = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMWeight);
}
