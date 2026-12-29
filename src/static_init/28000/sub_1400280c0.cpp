// name: Setting_fAISocialRadiusToTriggerConversationInterior_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ea30 is the setting "fAISocialRadiusToTriggerConversationInterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ea30[];
extern "C" void dtor_1417508f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400280c0() throw(...) {
    AddSetting<GameSettings>(fAISocialRadiusToTriggerConversationInterior_Setting);
    crt_atexit(dtor_1417508f0);
}
