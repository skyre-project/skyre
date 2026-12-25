// name: Setting_fMagicCasterTargetUpdateInterval_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076ca0 is the setting "fMagicCasterTargetUpdateInterval")
// sub_14173cbf0: installs SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on sub_1401499e0() result, then releases global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_142076ca0;
extern "C" char vtbl_1417e0360[];

namespace {
struct GlobalRelease {
    ~GlobalRelease() { ((Setting*)&DAT_142076ca0)->Destroy(); }
};
}

extern "C" void sub_14173cbf0() {
    GlobalRelease g;
    DAT_142076ca0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142076ca0);
}
