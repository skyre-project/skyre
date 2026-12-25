// name: Setting_bRecord_CameraPath_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5d50 is the setting "bRecord:CameraPath")
// sub_14009b660: sets TLS tag 0x66, calls vtable slot 1 on sub_14019d780() result with DAT_1420b5d50, restores tag, tail-calls sub_1415a7930(sub_141794ca0).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bRecord_CameraPath_AtExit();  // 141794ca0
extern "C" char DAT_1420b5d50[];
extern "C" unsigned int DAT_14369a278;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() { slot = &core1_tlsAllocTag; old = *slot; *slot = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009b660() {
    {
        TagScope s;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420b5d50);
    }
    return crt_atexit(Setting_bRecord_CameraPath_AtExit);
}
