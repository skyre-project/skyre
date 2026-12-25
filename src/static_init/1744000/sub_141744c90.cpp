// name: Setting_sTimeAM_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a168 is the setting "sTimeAM")
// Sets the global GameSetting vtable, invokes the collection's virtual slot +0x10 with it, then calls sub_140fc2320 on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <new>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a168;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SetGuard {
    void* p;
    SetGuard(void* q) : p(q) {}
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141744c90() {
    SetGuard g((void*)&DAT_14207a168);
    DAT_14207a168 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a168);
}
