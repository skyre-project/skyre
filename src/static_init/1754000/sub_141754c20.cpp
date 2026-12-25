// name: Setting_fSandboxBreakfastMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a09f8 is the setting "fSandboxBreakfastMax")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a09f8[];
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a09f8)->Destroy(); }
};
}

extern "C" void sub_141754c20(void) {
    SettingGuard g;
    *(void**)DAT_1420a09f8 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a09f8);
}
