// name: Setting_fShoutRumbleSmallMotorFrequencyV3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142099210 is the setting "fShoutRumbleSmallMotorFrequencyV3")
// Sets the GameSettingCollection vtable on a global setting, calls its virtual init on the singleton, then runs the cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_142099210[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Cleanup {
    ~Cleanup() { ((Setting*)DAT_142099210)->Destroy(); }
};
}

extern "C" void sub_14174ae40() {
    Cleanup g;
    *(void**)DAT_142099210 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_142099210);
}
