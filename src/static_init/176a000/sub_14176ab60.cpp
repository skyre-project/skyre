// name: Setting_fVATSMeleeReachMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5670 is the setting "fVATSMeleeReachMult")
// sub_14176ab60: set global vtable slot, call singleton vfunc+0x10 with it, then tear it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5670;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176ab60() {
    SettingGuard g = { &DAT_1420a5670 };
    DAT_1420a5670 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a5670);
}
