// name: Setting_fZKeyMaxForceScaleHigh_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa068 is the setting "fZKeyMaxForceScaleHigh")
// Sets DAT_1420aa068 to the SettingT vftable, calls vfunc+0x10 on sub_1401499e0() result, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* DAT_1420aa068;
extern "C" char DAT_1417e0360[];

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_fZKeyMaxForceScaleHigh)->Destroy(); }
};
}

extern "C" void sub_141774fc0(void) {
    Setting_fZKeyMaxForceScaleHigh = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&Setting_fZKeyMaxForceScaleHigh);
}
