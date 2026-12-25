// name: Setting_sVatsTarget_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad8a8 is the setting "sVatsTarget")
// Sets DAT_1420ad8a8 to a SettingT<GameSettingCollection> vtable, calls vfunc+0x10 on the singleton, then releases the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ad8a8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    SettingGuard(Setting* q) : p(q) {}
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141788a70() {
    DAT_1420ad8a8 = SettingT_GameSettingCollection_vftable;
    SettingGuard g((Setting*)&DAT_1420ad8a8);
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad8a8);
}
