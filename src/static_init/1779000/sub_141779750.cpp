// name: Setting_fShockBranchSegmentVariance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab760 is the setting "fShockBranchSegmentVariance")
// sub_141779750: static init of SettingT<GameSettingCollection> global; register via collection vfunc+0x10, dtor at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" char DAT_1420ab760[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420ab760)->Destroy(); }
};
}

extern "C" void sub_141779750() {
    SettingGuard g;
    *(void**)DAT_1420ab760 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ab760);
}
