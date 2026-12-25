// name: Setting_fTAAPostOverlay_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8c98 is the setting "fTAAPostOverlay:Display")
// sub_140106a90: static-init thunk; sets TLS tag 0x66 around registry call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c5560(void);
extern "C" char DAT_1420d8c98[];

namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word
struct TagScope {
    unsigned saved;
    TagScope() : saved(cellaudit_tls768) { cellaudit_tls768 = 0x66; }
    ~TagScope() { cellaudit_tls768 = saved; }
};
}

extern "C" int sub_140106a90(void) {
    {
        TagScope tag;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420d8c98);
    }
    return crt_atexit(dtor_1417c5560);
}
