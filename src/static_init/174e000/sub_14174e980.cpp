// name: Setting_fSecundaSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e6b8 is the setting "fSecundaSpeed")
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14174e980_r8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14174e980_r8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14174e980_r8) == 0x18, "Struct_14174e980_r8 layout");
}

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e6b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174e980(void) {
    DAT_14209e6b8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { &DAT_14209e6b8 };
    void* v0 = GameSettingCollection_GetSingleton();
    Struct_14174e980_r8* r8 = (Struct_14174e980_r8*)*(void**)v0;
    ((GameSettingCollection*)v0)->Remove((void*)&DAT_14209e6b8);  // class: GUESS (confidence: medium) (read, not recorded)
}
