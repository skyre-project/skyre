// name: Setting_fLODFadeOutActorMultInterior_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5f48 is the setting "fLODFadeOutActorMultInterior:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5f48[];

extern "C" void sub_141795900() {
    DestroySetting<IniSettings>(DAT_1420b5f48);
}
