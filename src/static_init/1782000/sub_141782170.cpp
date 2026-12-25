// name: Setting_sModdedString_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af4b0 is the setting "sModdedString")
// sub_141782170: set off_1420AF4B0 to vtable, virtual-call on sub_1401499e0() result, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af4b0;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420af4b0)->Destroy(); }
};
}

extern "C" void sub_141782170() {
    Guard g;
    DAT_1420af4b0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420af4b0);
}
