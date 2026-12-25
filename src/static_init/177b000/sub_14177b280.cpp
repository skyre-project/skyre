// name: Setting_fSubtitleSpeechDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adbd8 is the setting "fSubtitleSpeechDelay")
// Stores a vtable pointer into a global, calls a virtual method on the singleton, then runs cleanup on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adbd8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420adbd8)->Destroy(); }
};
}

extern "C" void sub_14177b280(void) {
    SettingGuard g;
    DAT_1420adbd8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420adbd8);
}
