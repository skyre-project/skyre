// name: Setting_fImpactShaderMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa4e8 is the setting "fImpactShaderMaxDistance")
// Static-init thunk: sets GameSettingCollection setting vtable at DAT_1420aa4e8, registers it via vfunc+0x10, cleanup in guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aa4e8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_1420aa4e8)->Destroy(); }
};
}

extern "C" void sub_141770510() {
    Guard g;
    *(char**)DAT_1420aa4e8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420aa4e8);
}
