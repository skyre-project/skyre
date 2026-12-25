// name: Setting_fAIRevertToScriptTracking_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1010 is the setting "fAIRevertToScriptTracking")
// sub_141750760: set DAT_1420a1010 to the setting vftable, call getter + vfunc+0x10 with it, then tear it down via RAII guard
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <new>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420a1010;

namespace {
struct SettingGuard {
    void** p;
    SettingGuard(void** q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141750760() {
    DAT_1420a1010 = desc_1417e0360;
    SettingGuard g(&DAT_1420a1010);
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1010);
}
