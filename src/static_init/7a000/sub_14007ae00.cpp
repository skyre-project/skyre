// name: Setting_sReportModConfirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae940 is the setting "sReportModConfirm")
#include "types/SettingInit.h"
extern "C" char desc_1420ae940[];
extern "C" void dtor_141786540();
extern "C" int atexit(void (*)());

extern "C" void sub_14007ae00() throw(...) {
    AddSetting<GameSettings>(desc_1420ae940);
    atexit(dtor_141786540);
}
