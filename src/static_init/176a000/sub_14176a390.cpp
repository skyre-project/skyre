// name: Setting_fVATSCameraMinTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5580 is the setting "fVATSCameraMinTime")
// sub_14176a390: store SettingT<GameSettingCollection> vftable into global, virtual-dispatch on singleton, then destroy the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5580;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a5580)->Destroy(); }
};
}

extern "C" void sub_14176a390() {
    SettingGuard g;
    DAT_1420a5580 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5580);
}
