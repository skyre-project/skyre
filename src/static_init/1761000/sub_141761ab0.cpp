// name: Setting_fAIPowerAttackCreatureChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5238 is the setting "fAIPowerAttackCreatureChance")
// sub_141761ab0: store SettingT<GameSettingCollection> vptr into global, call getter, virtual dispatch +0x10, then Setting cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a5238[];

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_141761ab0() {
    *(void**)DAT_1420a5238 = SettingT_GameSettingCollection_vftable;
    SettingGuard g{(Setting*)DAT_1420a5238};
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a5238);
}
