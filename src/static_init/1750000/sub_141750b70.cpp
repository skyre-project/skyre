// name: Setting_fAISpectatorShutdownDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa20 is the setting "fAISpectatorShutdownDistance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209fa20[];

namespace {
struct GlobalSettingGuard {
    ~GlobalSettingGuard() { ((Setting*)&DAT_14209fa20)->Destroy(); }
};
}

extern "C" void sub_141750b70() {
    GlobalSettingGuard g;
    *(void**)&DAT_14209fa20 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fa20);
}
