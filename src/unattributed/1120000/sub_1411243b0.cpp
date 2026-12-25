// name: RegisterRemoteObjectType  // src: GUESS (confidence: low) (passes context, "RemoteObject" string, and a callback to a registration-style call; stores the resul)
// sub_1411243b0: calls sub_14115a590(ctx, "RemoteObject", sub_141124360) and stores the int result to DAT_14333ae2c.
#include "global_names.h"  // global names
extern "C" void* DAT_14333ae60;
extern "C" int DAT_14333ae2c;
extern "C" char DAT_141a985e0[];
extern "C" void hkRemoteObjectProcess_create();  // 141124360
extern "C" int hkProcessFactory_registerProcess(void*, const char*, void*);  // 14115a590

extern "C" int sub_1411243b0() {
    int result = hkProcessFactory_registerProcess(hkSingleton_hkProcessFactory_s_instance, str_RemoteObject, (void*)hkRemoteObjectProcess_create);  // src: GUESS (medium) registration result
    hkRemoteObjectProcess_m_tag = result;
    return result;
}
