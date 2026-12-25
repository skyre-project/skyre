// name: Setting_fAItalktoNPCtimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ea60 is the setting "fAItalktoNPCtimer")
// sub_141750fd0: store SettingT<GameSettingCollection> vtable into global, call singleton vfunc+0x10 with it, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* DAT_14209ea60;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141750fd0() {
    SettingGuard g{ (Setting*)&DAT_14209ea60 };
    DAT_14209ea60 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_14209ea60);
}
