// name: Setting_fStaggerPlayerMassMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ec0 is the setting "fStaggerPlayerMassMult")
// sub_141769c60: static init of SettingT<GameSettingCollection> global; register via vslot+0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7ec0;

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141769c60() {
    DAT_1420a7ec0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    SettingGuard g{ (Setting*)&DAT_1420a7ec0 };
    v0->Remove((void*)&DAT_1420a7ec0);
}
