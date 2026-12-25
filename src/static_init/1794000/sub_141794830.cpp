// name: Setting_fArchiveInitBufferMB_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5888 is the setting "fArchiveInitBufferMB:Papyrus")
// sub_141794830: init global INI setting vtable slot, virtual-dispatch on singleton, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5888;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141794830(void) {
    try {
        DAT_1420b5888 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5888);
        ((Setting*)&DAT_1420b5888)->Destroy();
    } catch (...) {
        throw;
    }
}
