// name: Setting_sHolidayFirstPlanting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a420 is the setting "sHolidayFirstPlanting")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_14207a420[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

// Sets the global setting's vtable, invokes the collection's vslot +0x10 with it, then tears it down.
extern "C" void sub_141744290() {
    *(void**)DAT_14207a420 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (void*)DAT_14207a420 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14207a420);
}
