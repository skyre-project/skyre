// name: Setting_bUseVelocityObstacles_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6a70 is the setting "bUseVelocityObstacles:Pathfinding")
// Stores SettingT<INISettingCollection> vtable in a global, calls virtual +0x10 on sub_14019d780() result, then releases the global via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b6a70;
extern "C" char DAT_1417ee3f8[];
namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_1417987e0() {
    SettingGuard g{ (void**)&DAT_1420b6a70 };
    DAT_1420b6a70 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b6a70);
}
