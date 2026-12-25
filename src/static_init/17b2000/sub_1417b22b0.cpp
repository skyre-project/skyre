// name: Setting_iPostProcessMillisecondsLoadingQueuedPriority_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf658 is the setting "iPostProcessMillisecondsLoadingQueuedPriority:BackgroundLoad")
// sub_1417b22b0: set global settings vtable ptr, virtual-dispatch on sub_14019d780 result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420cf658;

extern "C" void sub_1417b22b0(void) {
    try {
        DAT_1420cf658 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420cf658);
        ((Setting*)&DAT_1420cf658)->Destroy();
    } catch (...) {
        throw;
    }
}
