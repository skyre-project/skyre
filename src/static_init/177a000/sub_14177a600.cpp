// name: Setting_fDialogZoomInSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad980 is the setting "fDialogZoomInSeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad980[];

extern "C" void sub_14177a600() {
    DestroySetting<GameSettings>(fDialogZoomInSeconds_Setting);
}
