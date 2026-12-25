// name: Setting_fSAO_CS_Intensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8a70 is the setting "fSAO_CS_Intensity:Display")
// sub_1401060f0: registry static-init thunk; sets TLS tag 0x66 around a vtable call, then atexit(dtor_1417c4f20).
#include "types/INISettingCollection.h"
extern "C" __declspec(thread) unsigned tls_tag_768;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d8a70[];
extern "C" void dtor_1417c4f20(void);

namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) { old = tls_tag_768; tls_tag_768 = v; }
    ~TagScope() { tls_tag_768 = old; }
};
}

extern "C" int sub_1401060f0(void) {
    {
        TagScope s(0x66);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d8a70);
    }
    return crt_atexit(dtor_1417c4f20);
}
