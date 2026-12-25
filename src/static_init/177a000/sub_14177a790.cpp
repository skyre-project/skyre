// name: Setting_fHUDCompassLocationMaxDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420add88 is the setting "fHUDCompassLocationMaxDist")
// Sets DAT_1420add88 to a vtable, calls a virtual slot-2 method on sub_1401499e0()'s result, then runs cleanup on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420add88;

namespace {
struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_14177a790() {
    Guard g{ (Setting*)&DAT_1420add88 };
    DAT_1420add88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420add88);
}
