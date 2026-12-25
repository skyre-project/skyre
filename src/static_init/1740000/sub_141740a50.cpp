// name: Setting_fAlignVeryEvilMaxKarma_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078090 is the setting "fAlignVeryEvilMaxKarma")
// Stores SettingT vtable into global, virtual-dispatches +0x10 on sub_1401499e0() result, then tears down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_142078090[];
extern "C" char DAT_1417e0360[];

namespace {
struct SetGuard {
    char* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141740a50() {
    *(void**)DAT_142078090 = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g;
    g.p = DAT_142078090;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_142078090);
}
