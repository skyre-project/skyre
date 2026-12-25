// name: Setting_fAIWalkAwayTimerForConversation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f948 is the setting "fAIWalkAwayTimerForConversation")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f948;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141750f30() {
    DAT_14209f948 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_14209f948 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f948);
}
