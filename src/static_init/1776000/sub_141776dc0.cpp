// name: Setting_iXPRewardDiscoverSecretArea_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ff0 is the setting "iXPRewardDiscoverSecretArea")
// sub_141776dc0: store SettingT vtable into global, call getter + vfunc(+0x10) with it, then sub_140fc2320 on it.
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"  // global names

namespace {
// Struct_141776dc0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141776dc0_vt {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141776dc0_vt) == 0x18, "Struct_141776dc0_vt layout");
}
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9ff0;

extern "C" void sub_141776dc0(void) {
    try {
        DAT_1420a9ff0 = (void*)SettingT_GameSettingCollection_vftable;
        void* v0 = GameSettingCollection_GetSingleton();
        Struct_141776dc0_vt* vt = (Struct_141776dc0_vt*)*(void***)v0;
        ((GameSettingCollection*)v0)->Remove((void*)&DAT_1420a9ff0);  // class: GUESS (confidence: medium) (read, not recorded)
        ((Setting*)&DAT_1420a9ff0)->Destroy();
    } catch (...) {
        throw;
    }
}
