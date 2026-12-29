// name: Setting_fAIDialogueDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0350 is the setting "fAIDialogueDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0350[];
extern "C" void dtor_14174f590();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400261c0() throw(...) {
    AddSetting<GameSettings>(fAIDialogueDistance_Setting);
    crt_atexit(dtor_14174f590);
}
