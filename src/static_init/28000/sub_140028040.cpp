// name: Setting_fAISocialRadiusToTriggerConversation_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f8a0 is the setting "fAISocialRadiusToTriggerConversation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f8a0[];
extern "C" void dtor_1417508a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028040() throw(...) {
    AddSetting<GameSettings>(fAISocialRadiusToTriggerConversation_Setting);
    crt_atexit(dtor_1417508a0);
}
