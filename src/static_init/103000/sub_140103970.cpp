// name: Setting_bUse64bitsHDRRenderTarget_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7378 is the setting "bUse64bitsHDRRenderTarget:Display")
// Registry static-init thunk: TLS tag scope around a vtable registration, then atexit(dtor_1417c3520).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140103970_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140103970_base {
    unsigned char _pad_0[0x768];
    unsigned int unk768;                // 768
};
static_assert(sizeof(Struct_140103970_base) == 0x76C, "Struct_140103970_base layout");
}

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c3520(void);
extern "C" int DAT_14369a278;
extern "C" char DAT_1420d7378[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140103970() {
    {
        char* tls = (char*)__readgsqword(0x58);
        unsigned idx = (unsigned)g_tls_index;
        Struct_140103970_base* base = (Struct_140103970_base*)*(char**)(tls + idx * 8);
        TagScope g((unsigned*)&base->unk768);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d7378);
    }
    return crt_atexit(dtor_1417c3520);
}
