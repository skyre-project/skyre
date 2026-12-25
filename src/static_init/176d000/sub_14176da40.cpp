// name: Setting_sBloodTextureDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a66f0 is the setting "sBloodTextureDefault")
// sub_14176da40: set global vtable, call getter, virtual dispatch on result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a66f0;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a66f0)->Destroy(); }
};
}

extern "C" void sub_14176da40(void) {
    Guard g;
    DAT_1420a66f0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a66f0);
}
