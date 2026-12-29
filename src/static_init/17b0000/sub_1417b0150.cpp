// name: Setting_fKinectMaxAllyTradeDistance_Kinect_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcce8 is the setting "fKinectMaxAllyTradeDistance:Kinect")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bcce8[];

extern "C" void sub_1417b0150() {
    DestroySetting<IniSettings>(fKinectMaxAllyTradeDistance_Kinect_Setting);
}
