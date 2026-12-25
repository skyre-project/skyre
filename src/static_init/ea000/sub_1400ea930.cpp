// name: Setting_bDebugMultithreaded_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1898 is the setting "bDebugMultithreaded:HAVOK")
// sub_1400ea930: TLS scope-guard (word +0x768 = 0x66) around a virtual call, then tail-call atexit(sub_1417b3820).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400ea930_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1400ea930_base {
    unsigned char _pad_0[0x768];
    unsigned int unk768;                // 768
};
static_assert(sizeof(Struct_1400ea930_base) == 0x76C, "Struct_1400ea930_base layout");
}

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bDebugMultithreaded_HAVOK_AtExit(void);  // 1417b3820
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d1898[];

namespace {
struct TagScope {
    unsigned int* slot;
    int old;
    TagScope(unsigned int* s) : slot(s), old((int)*s) { *s = 0x66; }
    ~TagScope() { *slot = (unsigned int)old; }
};
}

extern "C" int sub_1400ea930() {
    {
        unsigned int idx = g_tls_index;
        char* tls = (char*)__readgsqword(0x58);
        Struct_1400ea930_base* base = (Struct_1400ea930_base*)*(char**)(tls + (unsigned long long)idx * 8);
        TagScope g((unsigned int*)&base->unk768);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d1898);
    }
    return crt_atexit(Setting_bDebugMultithreaded_HAVOK_AtExit);
}
