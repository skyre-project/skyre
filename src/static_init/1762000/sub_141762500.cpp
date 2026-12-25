// name: Setting_fAutoAimMaxDegrees_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a52f8 is the setting "fAutoAimMaxDegrees")
// Stores SettingT vtable into a global, calls a virtual on the singleton collection, then tears the global down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a52f8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a52f8)->Destroy(); }
};
}

extern "C" void sub_141762500() {
    SettingGuard g;
    DAT_1420a52f8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a52f8);
}
