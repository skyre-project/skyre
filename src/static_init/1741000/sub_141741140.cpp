// name: Setting_fSpecialLootMinZoneLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078f88 is the setting "fSpecialLootMinZoneLevelMult")
// Stores SettingT<GameSettingCollection> vtable into global, invokes virtual +0x10 on the singleton, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_142078f88;
extern "C" char vtbl_1417e0360[];

namespace {
struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)&DAT_142078f88)->Destroy(); }
};
}

extern "C" void sub_141741140(void) {
    TeardownGuard g;
    DAT_142078f88 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142078f88);
}
