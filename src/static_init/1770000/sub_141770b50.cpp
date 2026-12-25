// name: Setting_fLockSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa248 is the setting "fLockSkillBase")
// sub_141770b50: store SettingT<GameSettingCollection> vftable into global, call collection vslot+0x10 with it, then release global via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa248;

namespace {
struct SettingReleaser {
    ~SettingReleaser() { ((Setting*)&DAT_1420aa248)->Destroy(); }
};
}

extern "C" void sub_141770b50() {
    SettingReleaser guard;
    DAT_1420aa248 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420aa248);
}
