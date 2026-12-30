// name: hkSerializeUtil::load  // src: LE_MAP (?load@hkSerializeUtil@@YAPAVhkResource@@PAVhkStreamReader@@PAUErrorDetails@1@PBVhkClassNameRegistry@@ULoadOptions@1@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c2ab70: Havok serialization stream format detection and loader dispatch.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Lifo {
    char pad0[0x10];
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* first;
    char pad30[0x28];
    void* unk58;
};
}

extern "C" unsigned long DAT_14325a844;
extern "C" long long* DAT_143260f70;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n0);  // 140aa3430
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void hkStringPtr_dtor(char* a, void* rdx = 0, void* r8 = 0);  // 140aa77d0
extern "C" void* hkStringPtr_ctor_a77f0(void* self, const void* a, void* r8 = 0);  // 140aa77f0
extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700
extern "C" void hkSerializeUtil_detectFormat(char* a1, int* a2, void* r8 = 0);  // 140c2b6a0
extern "C" int loadBinaryTagfileIntoWorld(void* stream, void* world, int* error, void* registry);  // 140c2c330
extern "C" long long loadPackfile(void* streamIn, int* details, int* errorOut, long long typeReg, int options);  // 140c2c5e0
extern "C" int loadXmlTagfileIntoWorld(void* stream, void* world, int* error, void* registry);  // 140c2ca20
extern "C" void hkRefPtr_Release(char* self);  // 140c5aa10
extern "C" void* hkDataWorldDict_ctor(void* self, void* memAllocator);  // 140c5b8f0
extern "C" void** hkDataWorldDict_dtor_5b960(void** a1);  // 140c5b960
extern "C" char* hkDataWorldDict_getContents(char* self, char* refOut);  // 140c5b9e0
extern "C" long long hkDataObjectUtil_toResourceWithRegistry(char* implPtr, long long rootObj);  // 140c65cd0
extern "C" void hkPooledAllocator_ctor(void* self);  // 140c76b00
extern "C" long long sub_140c76b50(char* pooledAllocator, void* internalAllocator, void* largeAllocator, void** blockAllocator, unsigned requestedBlock, void* initialPtr, int bytesLeft);
extern "C" void sub_140c76bc0(void* self);
extern "C" void EmptyFunction_77b40(void* a1);  // 140c77b40

namespace {
typedef int (*LoadFn)(void*, void*, int*, void*);

__forceinline Lifo* tlsLifo() {
    return (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
}

__forceinline long long loadWithScrap(LoadFn fn, long long* a1, int* a2, long long v4, char* v30) {
    void* v25[4];
    void* v28[12];
    Lifo* t = tlsLifo();
    char* p = t->cur;
    char* np = p + 0x4000;
    if (t->slabSize < 0x4000 || np > t->end)
        p = (char*)hkLifoAllocator_allocateFromNewSlab(t, 0x4000);
    else
        t->cur = np;
    void* v23 = tlsLifo()->unk58;
    hkPooledAllocator_ctor(v28);
    sub_140c76b50((char*)v28, v23, v23, (void**)v23, 0x4000, p, 0x4000);
    long long v17 = 0;
    hkDataWorldDict_ctor(v25, v28);
    int r = fn(a1, v25, a2, (void*)v4);
    if (!r) {
        char* v19 = hkDataWorldDict_getContents((char*)v25, v30);
        v17 = hkDataObjectUtil_toResourceWithRegistry(v19, v4);
        hkRefPtr_Release(v30);
    }
    hkDataWorldDict_dtor_5b960(v25);
    sub_140c76bc0(v28);
    EmptyFunction_77b40((char*)v28 + 0x40);
    hkMemoryAllocator_dtor_aa700(v28);
    Lifo* t2 = tlsLifo();
    if (t2->slabSize < 0x4000 || p + 0x4000 != t2->cur || t2->first == p)
        hkLifoAllocator_slowBlockFree(t2, p, 0x4000);
    else
        t2->cur = p;
    return v17;
}
}

extern "C" long long sub_140c2ab70(long long* object /* src: GUESS (low) */, int* errorDetails /* src: GUESS (medium) */, long long typeReg /* src: GUESS (medium) */, long long options /* src: GUESS (medium) */) {
    int copy = options;
    long long v4 = typeReg;
    if (!object) {
        if (errorDetails) {
            *errorDetails = 1;
            hkStringPtr_ctor_a77f0(errorDetails + 2, "Stream pointer is null");
        }
        return 0;
    }
    char resultStorage[24];
    if (!*(*(char* (**)(long long*, char*))(*object + 0x18))(object, resultStorage)) {
        if (!errorDetails)
            return 0;
        *errorDetails = 1;
        hkStringPtr_ctor_a77f0(errorDetails + 2, "Stream is not ok");
        return 0;
    }
    if (!v4)
        v4 = (*(long long (**)(long long*))(*hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x20))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
    char buffer[24];
    hkStringPtr_ctor_a76c0(buffer);
    int kind;
    hkSerializeUtil_detectFormat((char*)object, &kind);
    long long result;
    if (kind >= 2) {
        if (kind <= 3) {
            long long typeRegistry = (*(long long (**)(long long*))(*hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x18))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
            result = loadPackfile(object, &kind, errorDetails, typeRegistry, copy);
            hkStringPtr_dtor(buffer);
            return result;
        }
        if (kind == 4) {
            result = loadWithScrap(loadBinaryTagfileIntoWorld, object, errorDetails, v4, resultStorage);
            hkStringPtr_dtor(buffer);
            return result;
        }
        if (kind == 5) {
            result = loadWithScrap(loadXmlTagfileIntoWorld, object, errorDetails, v4, resultStorage);
            hkStringPtr_dtor(buffer);
            return result;
        }
    }
    if (errorDetails) {
        *errorDetails = 2;
        hkStringPtr_ctor_a77f0(errorDetails + 2, "Unable to detect format from stream");
    }
    result = 0;
    hkStringPtr_dtor(buffer);
    return result;
}
