// name: Setting_sMenuDisplayAutosaveName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac318 is the setting "sMenuDisplayAutosaveName")
// sub_141781ae0: init global setting vtable, call singleton vfunc+0x10 with it, then destroy it (scope guard).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac318;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141781ae0(void) {
    DAT_1420ac318 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_1420ac318 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ac318);
}
