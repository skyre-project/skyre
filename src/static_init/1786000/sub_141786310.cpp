// name: Setting_sReportModCat_PrivateInfo_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0260 is the setting "sReportModCat_PrivateInfo")
// sub_141786310: set global setting vtable, invoke vfunc+0x10 on singleton, then release global via RAII guard
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0260;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct Guard {
    ~Guard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b0260)); }
};
}

extern "C" void sub_141786310() {
    Guard g;
    DAT_1420b0260 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0260);
}
