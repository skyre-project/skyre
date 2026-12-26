// name: Setting_fDetectionEventExpireTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a44d0 is the setting "fDetectionEventExpireTime")
#include "types/SettingInit.h"
extern "C" char Setting_fDetectionEventExpireTime[];

extern "C" void sub_1417668d0() {
    DestroySetting<GameSettings>(Setting_fDetectionEventExpireTime);
}
