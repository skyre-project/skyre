// name: Setting_fConfidenceCautious_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420781b8 is the setting "fConfidenceCautious")
// Sets the SettingT<GameSettingCollection> vtable into a global, calls a virtual on the GameSettingCollection singleton with it, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420781b8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420781b8)->Destroy(); }
};
}

extern "C" void sub_141740d30() {
    SettingGuard g;
    DAT_1420781b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420781b8);
}
