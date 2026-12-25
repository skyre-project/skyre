// name: Setting_fDetectEventSneakDistanceVeryLoud_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209efb8 is the setting "fDetectEventSneakDistanceVeryLoud")
// sub_141751f70: set global Setting vtable, call virtual +0x10 on sub_1401499e0() result, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209efb8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209efb8)->Destroy(); }
};
}

extern "C" void sub_141751f70() {
    SettingGuard g;
    DAT_14209efb8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209efb8);
}
