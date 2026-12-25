// name: Setting_iNoseMorphCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209c8e8 is the setting "iNoseMorphCount")
// sub_14174be30: stores the SettingT<GameSettingCollection> vftable into a global, calls a virtual slot +0x10 on the collection singleton with it, then runs the global's dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209c8e8[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174be30() {
    SettingGuard g{DAT_14209c8e8};
    *(void**)DAT_14209c8e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209c8e8);
}
