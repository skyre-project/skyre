// name: Setting_fHandDamageSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5b80 is the setting "fHandDamageSkillBase")
// Static-init thunk: sets DAT_1420a5b80 vtable, registers it with the GameSettingCollection, dtor on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5b80;

namespace {
struct SettingGuard {
    void* p;
    SettingGuard(void* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141767780() {
    DAT_1420a5b80 = SettingT_GameSettingCollection_vftable;
    SettingGuard g((void*)&DAT_1420a5b80);
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5b80);
}
