// name: Setting_fmodifiedTargetAttackRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3440 is the setting "fmodifiedTargetAttackRange")
// sub_14175cfb0: set global vtable ptr, virtual call on sub_1401499e0() result, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3440;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3440)->Destroy(); }
};
}

extern "C" void sub_14175cfb0() {
    DAT_1420a3440 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3440);
}
