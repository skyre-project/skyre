// name: Setting_fArrowMinBowVelocity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7458 is the setting "fArrowMinBowVelocity")
// sub_141762230: store vtable into global, virtual-call singleton slot +0x10 with &global, then cleanup via sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7458;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_1420a7458)->Destroy(); }
};
}

extern "C" void sub_141762230() {
    SettingCleanup guard;
    DAT_1420a7458 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a7458);
}
