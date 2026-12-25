// name: Setting_fUnsupportedGravMult_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2580 is the setting "fUnsupportedGravMult:HAVOK")
// Static-init thunk: sets TLS tag 0x66 around vtable call on sub_14019d780() result, then atexit(dtor_1417b51e0).
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b51e0(void);
extern "C" char DAT_1420d2580[];

extern "C" __declspec(thread) unsigned g_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope() : old(g_tlsAllocTag) { g_tlsAllocTag = 0x66; }
    ~TagScope() { g_tlsAllocTag = old; }
};
}

extern "C" int sub_1400ed950() {
    {
        TagScope scope;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d2580);
    }
    return crt_atexit(dtor_1417b51e0);
}
