// name: Setting_iClassArcher_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a99a8 is the setting "iClassArcher")
// Init GameSettingCollection setting global: set vtable, query singleton, virtual-register, then dtor.
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141775380_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141775380_vt {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141775380_vt) == 0x18, "Struct_141775380_vt layout");
}

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a99a8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a99a8)->Destroy(); }
};
}

extern "C" void sub_141775380() {
    DAT_1420a99a8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    void* v0 = GameSettingCollection_GetSingleton();
    Struct_141775380_vt* vt = (Struct_141775380_vt*)*(void***)v0;
    ((GameSettingCollection*)v0)->Remove((void*)&DAT_1420a99a8);  // class: GUESS (confidence: medium) (read, not recorded)
}
