// name: Setting_sKeyLocked_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ace58 is the setting "sKeyLocked")
// sub_141780c30: init global GameSettingCollection setting object, call vslot+0x10 on singleton, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ace58[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)DAT_1420ace58)->Destroy(); }
};
}

extern "C" void sub_141780c30() {
    *(void**)DAT_1420ace58 = (void*)SettingT_GameSettingCollection_vftable;
    SettingDtorGuard g;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420ace58);
}
