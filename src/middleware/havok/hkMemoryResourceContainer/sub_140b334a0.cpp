// name: hkMemoryResourceContainer::findResourceByName  // src: HAVOK_SDK (vtable slot 0x8 of hkMemoryResourceContainer, declared by hkResourceContainer: hkResourceHandle* findResourceByName(const char* resourceName, hkClass* klass, hkResourceHandle* prevObject))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b334a0: find array entry matching a4 (+0x20/+0x28), then verify class link via a2/a3; returns entry or nullptr.
#include "types/hkError.h"
#include "types/hkResourceHandle.h"
#include "types/hkClass.h"
#include "types/hkMemoryResourceContainer.h"
#include "global_names.h"  // global names
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" int hkString_strCmp(unsigned char* a, void* b);  // 140aa58f0
extern "C" char* hkClass_isSuperClass(char* self, char* out, char* startClass);  // 140ab1720
extern "C" char DAT_1420bce00[];
extern "C" void* DAT_14325a898;

namespace {
struct Buf {
    char* p;
    int n;
    int m;
    char c;
};
}
typedef void* (*Fn2)(char*, void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __declspec(safebuffers) void* sub_140b334a0(hkMemoryResourceContainer* self, unsigned char* objectName /* name src: FO4_PDB */, hkClass* klass /* name src: FO4_PDB */ /* src: LE_MAP */, hkResourceHandle* prevObject /* name src: FO4_PDB */ /* src: LE_MAP */) {
    void* errorStream[4];
    char buffer[552];
    char isSubclass;
    Buf b;
    int index = 0;
    long long offset = 0;
    void** scanHandle = 0;
    do {
        if (!prevObject) break;
        if (index >= self->resourceHandles.size) break;
        ++index;
        scanHandle = (void**)(offset + *(char**)((char*)self + offsetof(hkMemoryResourceContainer, resourceHandles.data)));
        offset += 8;
    } while (*scanHandle != prevObject);
    if (index >= self->resourceHandles.size) return nullptr;
    for (long long i = 8LL * index;; i += 8) {
        void* result;
        void* resourceName;
        void* resourceClass;
        void* resourceType;
        int nameOrder;
        result = *(void**)(i + (char*)self->resourceHandles.data);
        if (objectName) {
            b.m = 0x80000080u;
            b.p = &b.c;
            b.n = 1;
            b.c = 0;
            resourceName = (*(void* (**)(void*, char**))(*(char**)result + 0x20))(result, &b.p);
            nameOrder = hkString_strCmp(objectName, resourceName);
            b.n = 0;
            if (nameOrder) {
                if (b.m >= 0) {
                    void** vt = *(void***)hkContainerTempAllocator_s_alloc;
                    ((void (*)(char*, char*, unsigned))vt[4])(hkContainerTempAllocator_s_alloc, b.p, (unsigned)b.m & 0x3fffffffu);
                }
                goto next;
            }
            if (b.m >= 0) {
                void** vt = *(void***)hkContainerTempAllocator_s_alloc;
                ((void (*)(char*, char*, unsigned))vt[4])(hkContainerTempAllocator_s_alloc, b.p, (unsigned)b.m & 0x3fffffffu);
            }
        }
        if (!klass) return result;
        resourceClass = (*(void* (**)(void*))(*(char**)result + 0x38))(result);
        resourceType = resourceClass;
        if (klass == resourceClass) return result;
        if (*hkClass_isSuperClass((char*)klass, &isSubclass, (char*)resourceClass)) return result;
        if (objectName) {
            hkErrStream_ctor(errorStream, buffer, 0x200);
            Fn2 f = (Fn2)hkOstream_write_char_const;
            unsigned long long actualName = hkClass_getName((char*)resourceType);
            unsigned long long expectedName = hkClass_getName((char*)klass);
            void* afterPrefix = f((char*)errorStream, "Class mismatch, cannot resolve link: ");
            void* afterExpected = f((char*)afterPrefix, (void*)expectedName);
            void* afterSeparator = f((char*)afterExpected, " != ");
            f((char*)afterSeparator, (void*)actualName);
            void* lg = hkSingleton_hkError_s_instance;
            ((hkError*)lg)->message(1, 0xF034ED22u, buffer, "ResourceDatabase\\hkResourceHandle.cpp", 0x138);
            hkOstream_dtor_aeed0(errorStream);
            return nullptr;
        }
    next:
        if (++index >= self->resourceHandles.size) return nullptr;
    }
}
