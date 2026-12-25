// name: Setting_fCombatForwardAttackChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5da8 is the setting "fCombatForwardAttackChance")
// sub_1417643f0: install SettingT<GameSettingCollection> vftable into global, call singleton vfunc +0x10 with it, then sub_140fc2320 on it.
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417643f0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1417643f0_vt {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1417643f0_vt) == 0x18, "Struct_1417643f0_vt layout");
}

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a5da8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417643f0(void) {
    try {
        *(void**)DAT_1420a5da8 = (void*)SettingT_GameSettingCollection_vftable;
        void* v0 = GameSettingCollection_GetSingleton();
        Struct_1417643f0_vt* vt = (Struct_1417643f0_vt*)*(void**)v0;
        ((GameSettingCollection*)v0)->Remove((void*)DAT_1420a5da8);  // class: GUESS (confidence: medium) (read, not recorded)
        ((Setting*)DAT_1420a5da8)->Destroy();
    } catch (...) {
        throw;
    }
}
