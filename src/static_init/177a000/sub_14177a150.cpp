// name: Setting_iMaxPlayerRunes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abbf8 is the setting "iMaxPlayerRunes")
// Stores SettingT vftable into global, calls getter + vslot 0x10 on result, then tears down the global via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <new>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abbf8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void** slot;
    ~SettingGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_14177a150() {
    DAT_1420abbf8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (void**)&DAT_1420abbf8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abbf8);
}
