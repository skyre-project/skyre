// name: Setting_fFadingFracStart_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9178 is the setting "fFadingFracStart")
// sub_1401090d0: registry static-init thunk; sets TLS tag 0x66 around a vtable call, then atexit(dtor).
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c68d0(void);
extern "C" char desc_1420d9178[];

namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

struct TagScope {
    unsigned saved;
    TagScope(unsigned v) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}

#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" int sub_1401090d0() throw(...) {
    void* obj;
    {
        TagScope g(0x66);
        obj = SettingT_INISettingCollection_InitCollection();
        (*(void (**)(void*, void*))(*(char**)obj + 8))(obj, desc_1420d9178);
    }
    return crt_atexit(dtor_1417c68d0);
}
