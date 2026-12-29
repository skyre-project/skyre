// name: Setting_fAIStayonScriptHeadtrack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1028 is the setting "fAIStayonScriptHeadtrack")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1028[];

extern "C" void sub_141750d00() {
    DestroySetting<GameSettings>(fAIStayonScriptHeadtrack_Setting);
}
