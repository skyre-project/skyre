// name: Setting_sVideoChange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad1a0 is the setting "sVideoChange")
// sub_141788ac0: install vtable into global setting object, dispatch vfunc+0x10 on factory result, then run cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad1a0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141788ac0() {
    SettingGuard g = { &DAT_1420ad1a0 };
    DAT_1420ad1a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad1a0);
}
