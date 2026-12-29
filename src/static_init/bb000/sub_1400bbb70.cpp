// name: RegisterStaticTagAndAtexit  // src: GUESS (confidence: medium) (sets TLS tag 0x66 around Registry::Registerglobal, then atexitdtor; a static-initializer shape)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb380[];
extern "C" void dtor_1417a87e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bbb70() throw(...) {
    AddSetting<IniSettings>(fKeyboardRepeatDelay_Controls_Setting);
    crt_atexit(dtor_1417a87e0);
}
