#include "global_names.h"
// name: hkDefaultBuiltinTypeRegistry::init  // src: HAVOK_SDK (called from a matched function 0.929, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkDefaultBuiltinTypeRegistry::init(void))
// sub_140b2ed10: init global registry object, walk null-terminated handler array via vtable, tail-call sub_140bfe4f0.
extern "C" void* DAT_143270918;
extern "C" char DAT_143260f78[];
extern "C" void* DAT_143270908;
extern "C" long long DAT_141a866c0[];
extern "C" long long DAT_143270910;
extern "C" char DAT_141a877f0[];
extern "C" long long hkVtableClassRegistry_registerList(long long a1, long long* infos, long long classes);  // 140bfe4f0

extern "C" long long sub_140b2ed10() {
    (*(void (**)(void*, void*))(*(char**)hkSingleton_hkDefaultClassNameRegistry_s_instance + 0x48))(hkSingleton_hkDefaultClassNameRegistry_s_instance, DAT_143260f78);
    long long* rbx = DAT_141a866c0;
    long long rcx = *rbx;
    void* i = hkSingleton_hkTypeInfoRegistry_s_instance;
    while (rcx) {
        (*(void (**)(void*, long long))(*(char**)i + 0x18))(i, rcx);
        rcx = *++rbx;
    }
    return hkVtableClassRegistry_registerList(hkSingleton_hkVtableClassRegistry_s_instance, DAT_141a866c0, (long long)DAT_141a877f0);
}
