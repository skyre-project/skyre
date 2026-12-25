// name: Setting_fVATSRadialRampup_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5430 is the setting "fVATSRadialRampup")
// sub_14176af20: store SettingT<GameSettingCollection> vftable into DAT_1420a5430, call getter + vfunc+0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5430;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a5430)->Destroy(); }
};
}

extern "C" void sub_14176af20(void) {
    SettingGuard g;
    DAT_1420a5430 = (void*)&SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5430);
}
