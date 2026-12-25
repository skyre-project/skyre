// name: Setting_fVATSStrangerDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5688 is the setting "fVATSStrangerDistance")
// sub_14176b330: stores the GameSettingCollection vftable into a global, calls a virtual method on the singleton from sub_1401499e0, then runs the global's destructor via a scope guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5688;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a5688)->Destroy(); }
};
}

extern "C" void sub_14176b330(void) {
    SettingGuard g;
    DAT_1420a5688 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5688);
}
