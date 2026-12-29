// name: Setting_bUseTweenedAnimations_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4a28 is the setting "bUseTweenedAnimations:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4a28[];
extern "C" void Setting_bUseTweenedAnimations_Pathfinding_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f54d0() throw(...) {
    AddSetting<IniSettings>(bUseTweenedAnimations_Pathfinding_Setting);
    crt_atexit(Setting_bUseTweenedAnimations_Pathfinding_AtExit);
}
