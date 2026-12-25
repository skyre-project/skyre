// name: Setting_fPickPocketWeightMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1250 is the setting "fPickPocketWeightMult")
// sub_1417544a0: static-init thunk; set SettingT vtable on DAT_1420a1250, register it with collection vfunc +0x10, then finalize via sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a1250[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_1420a1250)->Destroy(); }
};
}

extern "C" void sub_1417544a0() {
    Guard g;
    *(void**)DAT_1420a1250 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* c = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    c->Remove((void*)DAT_1420a1250);
}
