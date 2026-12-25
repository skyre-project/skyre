// name: Setting_fMagicAccumulatingModifierEffectHoldDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb08 is the setting "fMagicAccumulatingModifierEffectHoldDuration")
// sub_1417772c0: init GameSettingCollection setting global, dispatch vfunc+0x10, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420abb08[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417772c0() {
    SettingGuard g = { DAT_1420abb08 };
    *(void**)DAT_1420abb08 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_1420abb08);
}
