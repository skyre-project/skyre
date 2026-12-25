// name: Setting_fEyeHeadingMinOffsetEmotionHappy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0508 is the setting "fEyeHeadingMinOffsetEmotionHappy")
// Registers SettingT<GameSettingCollection> global via factory vcall, then runs its teardown on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0508;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417894e0() {
    DAT_1420b0508 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    g.p = (void*)&DAT_1420b0508;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420b0508);
}
