// name: Setting_fIntimidateSpeechcraftCurve_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f6c0 is the setting "fIntimidateSpeechcraftCurve")
#include "types/SettingInit.h"
extern "C" char desc_14209f6c0[];
extern "C" void dtor_1417538c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002cd40() throw(...) {
    AddSetting<GameSettings>(desc_14209f6c0);
    atexit(dtor_1417538c0);
}
