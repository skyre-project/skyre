// name: Setting_sRSMDirtColor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af1b0 is the setting "sRSMDirtColor")
// sub_141784e20: set global settings vtable, call factory, virtual-dispatch slot 2 with &global, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af1b0;

namespace {
struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_141784e20(void) {
    Setting_sRSMDirtColor = (void*)SettingT_GameSettingCollection_vftable;
    Guard g = { (Setting*)&Setting_sRSMDirtColor };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMDirtColor);
}
