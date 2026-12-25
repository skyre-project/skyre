// name: Setting_bDoDepthOfField_Imagespace_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8ed0 is the setting "bDoDepthOfField:Imagespace")
// sub_1401077e0: set TLS tag word (+0x768) to 0x66 around a virtual call on sub_1401b5310(), restore, then atexit(dtor_1417c5d40).
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c5d40(void);
extern "C" char DAT_1420d8ed0[];

namespace {
extern "C" __declspec(thread) unsigned tls_tag_768;

struct TagScope {
    unsigned old;
    TagScope() : old(tls_tag_768) { tls_tag_768 = 0x66; }
    ~TagScope() { tls_tag_768 = old; }
};
}

extern "C" int sub_1401077e0() {
    {
        TagScope g;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d8ed0);
    }
    return crt_atexit(dtor_1417c5d40);
}
