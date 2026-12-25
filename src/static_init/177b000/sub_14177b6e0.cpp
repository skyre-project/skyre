// name: Setting_iHairColor05_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad080 is the setting "iHairColor05")
// sub_14177b6e0: store vtable into global setting object, call getter, virtual dispatch on result, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad080;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420ad080)->Destroy(); }
};
}

extern "C" void sub_14177b6e0() {
    SettingDtorGuard g;
    DAT_1420ad080 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420ad080);
}
