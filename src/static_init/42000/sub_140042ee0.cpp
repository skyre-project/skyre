// name: Setting_fAIFleeSuccessTimeout_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4458 is the setting "fAIFleeSuccessTimeout")
#include "types/SettingInit.h"
extern "C" char desc_1420a4458[];
extern "C" void dtor_1417618d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042ee0() throw(...) {
    AddSetting<GameSettings>(desc_1420a4458);
    atexit(dtor_1417618d0);
}
