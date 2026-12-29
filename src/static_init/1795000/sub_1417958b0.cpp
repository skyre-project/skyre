// name: Setting_fLODFadeOutActorMultComplex_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5eb8 is the setting "fLODFadeOutActorMultComplex:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5eb8[];

extern "C" void sub_1417958b0() {
    DestroySetting<IniSettings>(fLODFadeOutActorMultComplex_LOD_Setting);
}
