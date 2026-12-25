// name: Setting_iCrimeGoldAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d18 is the setting "iCrimeGoldAttack")
// sub_141775a60: stores SettingT<GameSettingCollection> vftable into global, calls vslot+0x10 on the collection singleton, then runs Setting dtor on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8d18;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8d18)->Destroy(); }
};
}

extern "C" void sub_141775a60() {
    SettingGuard g;
    DAT_1420a8d18 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a8d18);
}
