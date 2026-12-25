// name: Setting_fAICombatNoAreaEffectAllyDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a69c0 is the setting "fAICombatNoAreaEffectAllyDistance")
// sub_141761420: init global GameSetting object (vftable store), vcall +0x10 on collection, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a69c0;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141761420() {
    SettingGuard g = { (Setting*)&DAT_1420a69c0 };
    DAT_1420a69c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a69c0);
}
