// name: Setting_fLeveledActorMultMedium_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420775d8 is the setting "fLeveledActorMultMedium")
// sub_14173dfb0: set global vtbl ptr, virtual-dispatch on getter result, then cleanup global via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420775d8;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420775d8)->Destroy(); }
};
}

extern "C" void sub_14173dfb0(void) {
    Guard g;
    DAT_1420775d8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420775d8);
}
