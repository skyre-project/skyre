// name: Setting_bSendNonVisibleBehaviorGraphsToSPU_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5a18 is the setting "bSendNonVisibleBehaviorGraphsToSPU:Animation")
// sub_1400ddc50: registry static-init thunk; sets TLS tag 0x66 around a vfunc registration, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b0650(void);
extern "C" char DAT_1420c5a18[];

extern "C" __declspec(thread) unsigned tls_tag_768;

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(tls_tag_768) { tls_tag_768 = v; }
    ~TagScope() { tls_tag_768 = old; }
};
}

extern "C" int sub_1400ddc50(void) {
    {
        TagScope g(0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420c5a18);
    }
    return crt_atexit(dtor_1417b0650);
}
