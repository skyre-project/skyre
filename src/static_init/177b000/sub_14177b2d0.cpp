// name: Setting_fVATSCamZoomInTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad8f0 is the setting "fVATSCamZoomInTime")
// sub_14177b2d0: store vtable ptr to global, virtual dispatch on sub_1401499e0() result, then sub_140fc2320 via scope guard
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad8f0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ad8f0)->Destroy(); }
};
}

extern "C" void sub_14177b2d0() {
    SettingGuard g;
    DAT_1420ad8f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad8f0);
}
