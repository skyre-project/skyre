// name: Setting_sSneakDanger_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420add40 is the setting "sSneakDanger")
// sub_1417878a0: set global settings vtable ptr, virtual call on sub_1401499e0() result, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420add40;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417878a0() {
    SettingGuard g{ (Setting*)&DAT_1420add40 };
    DAT_1420add40 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420add40);
}
