// name: Setting_sHUDColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac7b0 is the setting "sHUDColor")
// sub_14177fd30: init global setting object (vtable store), vcall on sub_1401499e0 result, then cleanup via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1420ac7b0;
extern "C" char DAT_1417e0360[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ac7b0)->Destroy(); }
};
}

extern "C" void sub_14177fd30() {
    SettingGuard g;
    DAT_1420ac7b0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ac7b0);
}
