// name: Setting_fDetectionLargeActorSizeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee08 is the setting "fDetectionLargeActorSizeMult")
// sub_141752240: install SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on sub_1401499e0() result, then tear down global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209ee08[];

namespace {
struct Guard {
    char* p;
    __forceinline ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141752240(void) {
    *(void**)DAT_14209ee08 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g{DAT_14209ee08};
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(DAT_14209ee08);
}
