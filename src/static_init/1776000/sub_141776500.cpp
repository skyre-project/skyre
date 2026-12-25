// name: Setting_iPersuasionDemandDisposition_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8508 is the setting "iPersuasionDemandDisposition")
// sub_141776500: init SettingT<GameSettingCollection> global, call vfunc +0x10 on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char DAT_1420a8508[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141776500() {
    SettingGuard g = { DAT_1420a8508 };
    *(void**)DAT_1420a8508 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a8508);
}
