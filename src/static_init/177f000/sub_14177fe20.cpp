// name: Setting_sHUDFailed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef28 is the setting "sHUDFailed")
// Sets the GameSettingCollection setting-vtable global, calls its vfunc+0x10 with it, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aef28;

namespace {
struct SettingRef {
    Setting* p;
    __forceinline SettingRef(Setting* q) : p(q) {}
    ~SettingRef() { p->Destroy(); }
};
}

extern "C" void sub_14177fe20() {
    DAT_1420aef28 = SettingT_GameSettingCollection_vftable;
    SettingRef g((Setting*)&DAT_1420aef28);
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aef28);
}
