// name: Setting_sRSMLaughLines_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af1c8 is the setting "sRSMLaughLines")
// sub_141785550: store SettingT<GameSettingCollection> vftable into global, call vfunc+0x10 on singleton, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420af1c8[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { ((Setting*)Setting_sRSMLaughLines)->Destroy(); }
};
}

extern "C" void sub_141785550() {
    SettingGuard g;
    *(void**)Setting_sRSMLaughLines = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)Setting_sRSMLaughLines);
}
