// name: RegisterGlobalSetting  // src: GUESS (confidence: low) (sets global setting object, virtual-calls a factory's slot 0x10 with it, then tears it down via guar)
// sub_1417a87e0: set global settings vtable, virtual-call factory object with it, then tear down the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb380;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417a87e0() {
    DAT_1420bb380 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g{ (void**)&DAT_1420bb380 };
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bb380);
}
