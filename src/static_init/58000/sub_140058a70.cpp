// name: Setting_fDiffMultHPToPCN_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa5a8 is the setting "fDiffMultHPToPCN")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa5a8[];
extern "C" void dtor_14176f480();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058a70() throw(...) {
    AddSetting<GameSettings>(fDiffMultHPToPCN_Setting);
    atexit(dtor_14176f480);
}
