// name: Setting_fSpecialLootMaxPCLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078fa0 is the setting "fSpecialLootMaxPCLevelBase")
// Sets DAT_142078fa0 to the SettingT<GameSettingCollection> vftable, calls vslot 0x10 on the singleton, then runs the Setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_142078fa0[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141740f10() {
    SettingGuard g = { DAT_142078fa0 };
    *(void**)DAT_142078fa0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_142078fa0);
}
