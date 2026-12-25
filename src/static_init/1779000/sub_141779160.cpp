// name: Setting_fMagicUnitsPerFoot_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aac80 is the setting "fMagicUnitsPerFoot")
// Stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on sub_1401499e0() result, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420aac80[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141779160(void) {
    SettingGuard g = { Setting_fMagicUnitsPerFoot };
    *(void**)Setting_fMagicUnitsPerFoot = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(Setting_fMagicUnitsPerFoot);
}
