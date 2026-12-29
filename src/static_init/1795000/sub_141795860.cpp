// name: Setting_fLODFadeOutActorMultCity_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5f00 is the setting "fLODFadeOutActorMultCity:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5f00[];

extern "C" void sub_141795860() {
    DestroySetting<IniSettings>(fLODFadeOutActorMultCity_LOD_Setting);
}
