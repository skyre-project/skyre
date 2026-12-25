// name: Setting_fAIDodgeDecisionBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4488 is the setting "fAIDodgeDecisionBase")
// Sets DAT_1420a4488 to the GameSettingCollection setting vtable, calls the singleton's vfunc+0x10 on it, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4488;

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417615b0() {
    SettingGuard g{ (char*)&DAT_1420a4488 };
    DAT_1420a4488 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a4488);
}
