// name: Setting_fSandboxBreakfastMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a09e0 is the setting "fSandboxBreakfastMin")
// Sets GameSettingCollection setting vtable global, calls virtual +0x10 on sub_1401499e0() result, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a09e0;

namespace {
struct Guard {
    void* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141754c70() {
    DAT_1420a09e0 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g = { (void*)&DAT_1420a09e0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a09e0);
}
