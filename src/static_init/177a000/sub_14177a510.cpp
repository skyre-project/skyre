// name: Setting_fDialogFocalDepthRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad9c8 is the setting "fDialogFocalDepthRange")
// sub_14177a510: set DAT_1420ad9c8 to vtable 0x1417e0360, call vslot+0x10 on sub_1401499e0() result, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad9c8;

namespace {
struct SettingGuard {
    void* p;
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177a510(void) {
    DAT_1420ad9c8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420ad9c8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad9c8);
}
