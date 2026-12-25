// name: Setting_sDurationText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac900 is the setting "sDurationText")
// sub_14177e930: static init for SettingT<GameSettingCollection> global; registers vfunc+0x10 then cleanup via guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac900;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177e930() {
    SettingGuard g{ (Setting*)&DAT_1420ac900 };
    DAT_1420ac900 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ac900);
}
