// name: Setting_fSplashScale3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9528 is the setting "fSplashScale3")
// sub_141774020: init global setting object (SettingT vtable), call vfunc+0x10 on singleton, then sub_140fc2320 on global at scope exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9528;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9528)->Destroy(); }
};
}

extern "C" void sub_141774020() {
    DAT_1420a9528 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9528);
}
