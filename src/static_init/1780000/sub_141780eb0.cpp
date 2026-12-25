// name: Setting_sLackRequiredSkillToImprove_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afdf8 is the setting "sLackRequiredSkillToImprove")
// sub_141780eb0: installs SettingT<GameSettingCollection> vftable into DAT_1420afdf8, registers it with the GameSettingCollection, then runs its dtor at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

namespace {
struct Guard {
    Setting* p;
    ~Guard();
};
}

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afdf8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
Guard::~Guard() { p->Destroy(); }
}

extern "C" void sub_141780eb0(void) {
    Guard g = { (Setting*)&DAT_1420afdf8 };
    DAT_1420afdf8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420afdf8);
}
