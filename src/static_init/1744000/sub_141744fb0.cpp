// name: Setting_sTimeSpanSunset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a6d8 is the setting "sTimeSpanSunset")
// sub_141744fb0: store SettingT<GameSettingCollection> vtable into global, register via vslot+0x10, then dtor-call the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14207a6d8[];
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
    char* obj;
    ~SettingGuard() { ((Setting*)obj)->Destroy(); }
};
}

extern "C" void sub_141744fb0() {
    SettingGuard g = { DAT_14207a6d8 };
    *(void**)DAT_14207a6d8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14207a6d8);
}
