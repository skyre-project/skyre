// name: Setting_sMasterDisplayName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079130 is the setting "sMasterDisplayName")
// sub_141741510: set global settings vtable, call GameSettingCollection vslot 0x10 with the global, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142079130;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_142079130)->Destroy(); }
};
}

extern "C" void sub_141741510() {
    SettingGuard g;
    DAT_142079130 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_142079130);
}
