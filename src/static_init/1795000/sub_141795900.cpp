// name: Setting_fLODFadeOutActorMultInterior_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5f48 is the setting "fLODFadeOutActorMultInterior:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5f48[];

extern "C" void sub_141795900() {
    DestroySetting<IniSettings>(fLODFadeOutActorMultInterior_LOD_Setting);
}
