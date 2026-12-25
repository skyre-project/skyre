// name: Setting_iVolumetricLightingNoiseTextureHeight_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7090 is the setting "iVolumetricLightingNoiseTextureHeight:Display")
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
namespace {
struct Setting;
struct SetGuard {
    ~SetGuard();
};
}
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7090;
namespace {
SetGuard::~SetGuard() { Setting_dtor_c2320((Setting*)&DAT_1420d7090); }
}
extern "C" void sub_1417c27f0() {
    SetGuard g;
    DAT_1420d7090 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d7090);
}
