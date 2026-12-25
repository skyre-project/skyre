// name: Setting_fJumpFallSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8910 is the setting "fJumpFallSkillBase")
// Sets the GameSettingCollection vtable into a global slot, invokes a virtual on the collection, then runs its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8910;
namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}
extern "C" void sub_1417708d0() {
    DAT_1420a8910 = SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_1420a8910 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a8910);
}
