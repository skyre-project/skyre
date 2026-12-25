// name: Setting_fDeathForceDamageMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7548 is the setting "fDeathForceDamageMax")
// sub_1417664c0: init global GameSetting object (vtable store), register via singleton vfunc+0x10, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a7548[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417664c0() {
    SettingGuard g = { DAT_1420a7548 };
    *(void**)DAT_1420a7548 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a7548);
}
