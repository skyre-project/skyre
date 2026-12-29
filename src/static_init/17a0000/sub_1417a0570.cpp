// name: Setting_uiMaxNumActorHit_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8b70 is the setting "uiMaxNumActorHit:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8b70[];

extern "C" void sub_1417a0570() {
    DestroySetting<IniSettings>(uiMaxNumActorHit_Animation_Setting);
}
