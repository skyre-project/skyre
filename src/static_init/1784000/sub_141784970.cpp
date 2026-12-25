// name: Setting_sRSMBrowTypes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aded8 is the setting "sRSMBrowTypes")
// sub_141784970: set GameSettingCollection setting vtable into global, call getter + vslot 0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aded8;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141784970(void) {
    SettingGuard g = { (void**)&Setting_sRSMBrowTypes };
    Setting_sRSMBrowTypes = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMBrowTypes);
}
