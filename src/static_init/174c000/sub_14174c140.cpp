// name: Setting_sPronounPosFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cb40 is the setting "sPronounPosFemale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209cb40[];

extern "C" void sub_14174c140() {
    DestroySetting<GameSettings>(sPronounPosFemale_Setting);
}
