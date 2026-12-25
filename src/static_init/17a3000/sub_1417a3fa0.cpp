// name: Setting_fChaseCameraSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba6d0 is the setting "fChaseCameraSpeed:Camera")
// sub_1417a3fa0: init DAT_1420ba6d0 (vtable-tagged setting), register via vfunc+0x10, then finalize.
#include "types/GameSettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba6d0;

namespace {
struct SettingFinalizer {
    ~SettingFinalizer() { ((Setting*)&DAT_1420ba6d0)->Destroy(); }
};
}

extern "C" void sub_1417a3fa0(void) {
    SettingFinalizer guard;
    DAT_1420ba6d0 = (void*)SettingT_INISettingCollection_vftable;
    void* obj = SettingT_INISettingCollection_InitCollection();
    void** vt = *(void***)obj;
    ((GameSettingCollection*)obj)->Remove((void*)&DAT_1420ba6d0);  // class: GUESS (confidence: medium) (read, not recorded)
}
