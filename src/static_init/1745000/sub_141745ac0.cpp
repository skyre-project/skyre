// name: Setting_fArrowWobbleAmplitude_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a900 is the setting "fArrowWobbleAmplitude")
// sub_141745ac0: set global SettingT vptr, call singleton vfunc+0x10 with &global, then cleanup via guard dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_14207a900;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14207a900)->Destroy(); }
};
}

extern "C" void sub_141745ac0() {
    SettingGuard g;
    DAT_14207a900 = desc_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_14207a900);
}
