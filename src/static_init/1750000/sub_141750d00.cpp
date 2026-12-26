// name: Setting_fAIStayonScriptHeadtrack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1028 is the setting "fAIStayonScriptHeadtrack")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1028[];

extern "C" void sub_141750d00() {
    DestroySetting<GameSettings>(DAT_1420a1028);
}
