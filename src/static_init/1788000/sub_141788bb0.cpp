// name: Setting_sWaitHere_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aee38 is the setting "sWaitHere")
// sub_141788bb0: init global SettingT<GameSettingCollection> vtable, call vfunc +0x10 on singleton, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aee38;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141788bb0() {
    DAT_1420aee38 = (void*)vtbl_1417e0360;
    SettingGuard g = { (void**)&DAT_1420aee38 };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420aee38);
}
