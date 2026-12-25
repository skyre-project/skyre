// name: Setting_fAIPatrolMinSecondsAtNormalFurniture_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f80 is the setting "fAIPatrolMinSecondsAtNormalFurniture")
// sub_141750670: init DAT_1420a0f80 as SettingT<GameSettingCollection>, register via vcall, tear down via dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0f80;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a0f80)->Destroy(); }
};
}

extern "C" void sub_141750670(void) {
    SettingGuard g;
    DAT_1420a0f80 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a0f80);
}
