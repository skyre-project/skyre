// name: Setting_iXPLevelSpeechChallengeVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2820 is the setting "iXPLevelSpeechChallengeVeryEasy")
// Stores a vtable into a global, calls a virtual method on sub_1401499e0's result, then releases the global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420b2820;
extern "C" char vtbl_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420b2820)->Destroy(); }
};
}

extern "C" void sub_14178c380() {
    Guard g;
    DAT_1420b2820 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b2820);
}
