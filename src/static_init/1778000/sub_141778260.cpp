// name: Setting_fMagicGrabActorMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab3e8 is the setting "fMagicGrabActorMinDistance")
// Sets GameSettingCollection setting global vtable, dispatches via singleton slot +0x10, then calls its teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab3e8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab3e8)->Destroy(); }
};
}

extern "C" void sub_141778260() {
    SettingGuard g;
    DAT_1420ab3e8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab3e8);
}
