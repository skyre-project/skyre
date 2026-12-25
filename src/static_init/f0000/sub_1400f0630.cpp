// name: Setting_fMouseCursorSpeed_Interface_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d30d0 is the setting "fMouseCursorSpeed:Interface")
// sub_1400f0630: registry static-init thunk; sets TLS tag 0x66, calls vtbl[1] on sub_1401b5310() result, restores tag, atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b59a0(void);
extern "C" char DAT_1420d30d0[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned saved;
    TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x66; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}

extern "C" int sub_1400f0630() {
    {
        TagScope t;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d30d0);
    }
    return crt_atexit(dtor_1417b59a0);
}
