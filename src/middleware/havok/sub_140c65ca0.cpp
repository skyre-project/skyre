// name: hkDataObjectUtil::toResource  // src: HAVOK_SDK (declared in hkDataObjectUtil.h; toResourceWithRegistry with the class name registry of the builtin type registry)
// sub_140c65ca0: call vtbl[+0x20] on the global object, then tail-call sub_140c65cd0(a1, result)
#include "global_names.h"  // global names
extern "C" void* DAT_143260f70;
extern "C" void* hkDataObjectUtil_toResourceWithRegistry(void* implPtr, void* rootObj);  // 140c65cd0

struct Opaque_140c65ca0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c65ca0(Opaque_140c65ca0_a1* implPtr /* src: GUESS (medium) */) {
    void* obj = hkSingleton_hkBuiltinTypeRegistry_s_instance;
    void* v = (*(void* (**)(void*))(*(char**)obj + 0x20))(obj);
    return hkDataObjectUtil_toResourceWithRegistry(implPtr, v);
}
