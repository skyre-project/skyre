// name: Setting_sRSMPaint_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adf80 is the setting "sRSMPaint")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMPaint[];
extern "C" void dtor_141785960();
extern "C" int atexit(void (*)());

extern "C" void sub_140079d60() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMPaint);
    atexit(dtor_141785960);
}
