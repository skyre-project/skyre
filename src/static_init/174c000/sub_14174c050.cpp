// name: Setting_sPronounMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cac8 is the setting "sPronounMale")
// sub_14174c050: installs the GameSettingCollection SettingT vtable into a global, calls vfunc +0x10 on the singleton, then runs the setting dtor at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cac8;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174c050(void) {
    SettingGuard g;
    g.p = (void**)&DAT_14209cac8;
    DAT_14209cac8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_14209cac8);
}
