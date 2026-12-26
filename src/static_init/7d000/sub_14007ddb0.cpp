// name: Setting_sVATSMessageLowAP_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad938 is the setting "sVATSMessageLowAP")
#include "types/SettingInit.h"
extern "C" char desc_1420ad938[];
extern "C" void dtor_141788750();
extern "C" int atexit(void (*)());

extern "C" void sub_14007ddb0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad938);
    atexit(dtor_141788750);
}
