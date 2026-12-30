// name: hkRemoteObjectProcess::consumeCommand  // src: HAVOK_SDK (slot of the vtable at +16 of hkRemoteObjectProcess; the class has there hkRemoteObjectProcess::consumeCommand there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141124290: if a2==0x40, init guard, look up node via callees, invoke vtbl[+8] on each array entry, release.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141124290_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141124290_a1 {
    unsigned char _pad_0[0x10];
    void* stream;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    void* listeners;                        // 30  src: GUESS (medium)
    int listenerCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141124290_a1) == 0x40, "Struct_141124290_a1 layout");
}
struct RefObj;
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* hkObjectSerialize_readObject(char* a, int* b);  // 141159e80
extern "C" void* DAT_143260f70;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141124290(Struct_141124290_a1* self, char command) {
    if (command != 0x40)
        return;
    int index = 0;
    // splitlocal_fix: retail stack record rsp+0x20..0x38 {v11 +0x0, typeNameStr +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v11[0x0 + 0x20];
    using slf_v11_t0 = int;
    slf_v11_t0& errorDetails = *reinterpret_cast<slf_v11_t0*>(slf_v11 + 0x0 + 0x0);
    static_assert(sizeof(slf_v11_t0) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
    using slf_v11_t1 = unsigned long long[2];
    slf_v11_t1& typeNameStr = *reinterpret_cast<slf_v11_t1*>(slf_v11 + 0x0 + 0x8);
    static_assert(sizeof(slf_v11_t1) <= 0x10, "splitlocal_fix: typeNameStr overruns its retail slot");
    errorDetails = 0;
    hkStringPtr_ctor_a76c0((char*)typeNameStr);
    char* receivedObject = hkObjectSerialize_readObject((char*)self->stream, &errorDetails);
    char* classRegistry = (*(char* (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x28))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
    char* objectClass = (*(char* (**)(char*, char*))(*(char**)classRegistry + 0x20))(classRegistry, receivedObject);
    if (receivedObject) {
        if (self->listenerCount > 0) {
            size_t offset = 0;
            do {
                char* p = *(char**)((char*)self->listeners + offset);
                (*(void (**)(char*, char*, char*))(*(char**)p + 8))(p, receivedObject, objectClass);
                ++index;
                offset += 8;
            } while (index < self->listenerCount);
        }
        hkReferencedObject_RemoveReference((RefObj*)receivedObject);
    }
    hkStringPtr_dtor(typeNameStr);
}
