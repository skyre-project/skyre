// name: Setting_iMaxAttachedArrows_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077088 is the setting "iMaxAttachedArrows")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077088[];

extern "C" void sub_14173dc50() {
    DestroySetting<GameSettings>(iMaxAttachedArrows_Setting);
}
