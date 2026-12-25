// name: Setting_sDefaultOrdSuffix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a1e0 is the setting "sDefaultOrdSuffix")
// Stores SettingT<GameSettingCollection> vtable into global, calls virtual slot 0x10 on sub_1401499e0() result, then dtor of global on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_14207a1e0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_14207a1e0)->Destroy(); }
};
}

extern "C" void sub_1417441a0(void) {
    Guard g;
    *(void**)DAT_14207a1e0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(DAT_14207a1e0);
}
