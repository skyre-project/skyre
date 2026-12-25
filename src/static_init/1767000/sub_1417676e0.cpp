// name: Setting_fGunSpreadWalkBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a77d0 is the setting "fGunSpreadWalkBase")
// sub_1417676e0: static-init thunk; registers SettingT<GameSettingCollection> global and tears it down via guard dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a77d0;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417676e0() {
    SettingGuard g;
    DAT_1420a77d0 = (void*)vtbl_1417e0360;
    g.p = &DAT_1420a77d0;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a77d0);
}
