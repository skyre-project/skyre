// name: Setting_iMoodFaceValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f50 is the setting "iMoodFaceValue")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char DAT_1420a0f50[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a0f50)->Destroy(); }
};
}

extern "C" void sub_141757790(void) {
    SettingGuard g;
    *(void**)DAT_1420a0f50 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a0f50);
}
