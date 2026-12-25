// name: Setting_fSandBoxRadiusHysteresis_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0908 is the setting "fSandBoxRadiusHysteresis")
// sub_141754b80: stores the GameSettingCollection setting vtable into a global, calls a getter and virtual slot 0x10 on the result, then runs the setting's dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0908;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a0908)->Destroy(); }
};
}

extern "C" void sub_141754b80(void) {
    SettingGuard guard;
    DAT_1420a0908 = vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a0908);
}
