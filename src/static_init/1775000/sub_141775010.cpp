// name: Setting_fZKeyMaxForceScaleLow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa080 is the setting "fZKeyMaxForceScaleLow")
// sub_141775010: stores vtable 0x1417e0360 into DAT_1420aa080, calls getter, vcall+0x10 with &DAT, then dtor on DAT.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa080;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&Setting_fZKeyMaxForceScaleLow)->Destroy(); }
};
}

extern "C" void sub_141775010() {
    SettingDtorGuard g;
    Setting_fZKeyMaxForceScaleLow = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&Setting_fZKeyMaxForceScaleLow);
}
