// name: Setting_fCombatSpeakHitChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d78 is the setting "fCombatSpeakHitChance")
// sub_141765250: set SettingT<GameSettingCollection> vftable into global, call vslot 0x10 on singleton, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5d78;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141765250() {
    DAT_1420a5d78 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    g.p = &DAT_1420a5d78;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a5d78);
}
