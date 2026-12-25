// name: Setting_fCombatFindAttackLocationDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a31b8 is the setting "fCombatFindAttackLocationDistance")
// Sets DAT_1420a31b8 to the setting vtable, calls vfunc+0x10 on the collection, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a31b8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a31b8)->Destroy(); }
};
}

extern "C" void sub_14175b9d0() {
    SettingGuard g;
    DAT_1420a31b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a31b8);
}
