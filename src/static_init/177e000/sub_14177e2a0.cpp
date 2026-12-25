// name: Setting_sDeleteSuccessful_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac570 is the setting "sDeleteSuccessful")
// sub_14177e2a0: init global GameSettingCollection setting vtable, virtual-register it, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ac570;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ac570)->Destroy(); }
};
}

extern "C" void sub_14177e2a0() {
    SettingGuard g;
    DAT_1420ac570 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ac570);
}
