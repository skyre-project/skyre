// name: Setting_fVATSGrenadeRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b18 is the setting "fVATSGrenadeRangeMult")
// sub_14176a700: set DAT_1420a7b18 to SettingT<GameSettingCollection> vftable, register via collection vslot 0x10, then Setting dtor.
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"  // global names

namespace {
// Struct_14176a700_r8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14176a700_r8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14176a700_r8) == 0x18, "Struct_14176a700_r8 layout");
}
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7b18;

extern "C" void sub_14176a700(void) {
    try {
        DAT_1420a7b18 = (void*)SettingT_GameSettingCollection_vftable;
        void* v0 = GameSettingCollection_GetSingleton();
        Struct_14176a700_r8* r8 = (Struct_14176a700_r8*)*(void**)v0;
        ((GameSettingCollection*)v0)->Remove((void*)&DAT_1420a7b18);  // class: GUESS (confidence: medium) (read, not recorded)
        ((Setting*)&DAT_1420a7b18)->Destroy();
    } catch (...) {
        throw;
    }
}
