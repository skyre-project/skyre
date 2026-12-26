// name: StaticInit_RegisterTagAtExit  // src: GUESS (confidence: low) (static initializer; sets TLS tag 0x66, calls Register on a global, then atexitdtor)
#include "types/SettingInit.h"
extern "C" char DAT_1420bb398[];
extern "C" void dtor_1417a8830();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bbbf0() throw(...) {
    AddSetting<IniSettings>(DAT_1420bb398);
    crt_atexit(dtor_1417a8830);
}
