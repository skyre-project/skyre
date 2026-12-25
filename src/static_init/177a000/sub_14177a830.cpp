// name: Setting_fLoadingWheelScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adda0 is the setting "fLoadingWheelScale")
// sub_14177a830: registers global GameSettingCollection setting object (vtable store, vfunc +0x10 registration) and dtor on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420adda0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_1420adda0)->Destroy(); }
};
}

extern "C" void sub_14177a830() {
    *(void**)DAT_1420adda0 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420adda0);
}
