// name: Setting_fAlignMaxKarma_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078120 is the setting "fAlignMaxKarma")
// sub_141740ba0: static-init thunk; set DAT_142078120 vtable, register via vfunc+0x10 on GameSettingCollection, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142078120;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    SettingGuard(Setting* q) : p(q) {}
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141740ba0(void)
{
    DAT_142078120 = SettingT_GameSettingCollection_vftable;
    SettingGuard g((Setting*)&DAT_142078120);
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142078120);
}
