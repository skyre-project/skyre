// name: Setting_fLeveledActorMultVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077608 is the setting "fLeveledActorMultVeryHard")
// Initializes the GameSettingCollection setting global, dispatches slot 0x10 on the factory result, then runs its destructor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_142077608[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14173e000() {
    SettingGuard g = { DAT_142077608 };
    *(void**)DAT_142077608 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_142077608);
}
