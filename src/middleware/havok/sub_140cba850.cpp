// name: hkDataObjectToNative::allocateObject  // src: GUESS (confidence: medium) (finds the native class of a data object, allocates its size on the thread's heap and returns object and class)
// sub_140cba850: Creates and allocates a serialized object buffer via TLS allocator
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cba850_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cba850_a4 {
    unsigned char _pad_0[0x10];
    unsigned char allocations[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cba850_a4) == 0x18, "Struct_140cba850_a4 layout");
}

namespace {
// Struct_140cba850_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cba850_vtbl {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cba850_vtbl) == 0x28, "Struct_140cba850_vtbl layout");
}

namespace {
// Struct_140cba850_allocVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cba850_allocVtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cba850_allocVtbl) == 0x10, "Struct_140cba850_allocVtbl layout");
}

namespace {
// Struct_140cba850_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cba850_elem {
    void* buffer;                        // 00  src: GUESS (low)
    unsigned int totalSize;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140cba850_elem) == 0x10, "Struct_140cba850_elem layout");
}

namespace {
struct ArrData {
    void* data;
    uint32_t size;
    uint32_t capAndFlags;
};

struct OutPair {
    void* first;
    void* second;
};
}

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" unsigned int hkClass_getObjectSize(char* a);  // 140ab1cb0
extern "C" unsigned int hkClass_getDescribedVersion(char* a);  // 140ab2140
extern "C" char* hkDataObject_getClass(char** implRef, char* a2);  // 140c5ae00
extern "C" void hkDataClass_dtor();  // 140c5b3e0
extern "C" unsigned int hkDataClass_isNull(char* a);  // 140c5b3f0
extern "C" void hkDataClass_getName(char* a);  // 140c5b400
extern "C" void sub_140c5b410(char* a);
extern "C" unsigned int sub_140c66110(char* a1, void* dataObj);

extern "C" void** DAT_1420bce00;
extern "C" uint32_t DAT_14325a844;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" OutPair* sub_140cba850(void*** allocRef /* src: GUESS (low) */, OutPair* resultPair /* src: GUESS (low) */, char** dataObj /* src: GUESS (low) */, Struct_140cba850_a4* copyInfo /* src: GUESS (low) */) {
    uint64_t classHandle = 0;
    OutPair pairHandle;

    uint8_t flags = 1;
    char* r1 = hkDataObject_getClass(dataObj, (char*)&pairHandle);
    bool fail = true;
    if (!hkDataClass_isNull(r1)) {
        flags = 3;
        char* r2 = hkDataObject_getClass(dataObj, (char*)&classHandle);
        auto fn400 = reinterpret_cast<void* (*)(char*)>(&hkDataClass_getName);
        if (fn400(r2) != nullptr) {
            fail = false;
        }
    }
    auto fn3e0 = reinterpret_cast<void (*)(void*)>(&hkDataClass_dtor);
    if (flags & 2) {
        fn3e0(&classHandle);
    }
    fn3e0(&pairHandle);

    if (!fail) {
        void** obj = *allocRef;
        Struct_140cba850_vtbl* vtbl = (Struct_140cba850_vtbl*)*obj;
        char* r3 = hkDataObject_getClass(dataObj, (char*)&pairHandle);
        auto fn400 = reinterpret_cast<void* (*)(char*)>(&hkDataClass_getName);
        void* klassName = fn400(r3);
        char* rsi = (*reinterpret_cast<char* (**)(void**, void*)>((char*)vtbl->unk20))(*allocRef, klassName);
        fn3e0(&pairHandle);
        if (rsi) {
            char* r4 = hkDataObject_getClass(dataObj, (char*)&classHandle);
            sub_140c5b410(r4);
            hkClass_getDescribedVersion(rsi);
            fn3e0(&classHandle);
            unsigned int sz1 = hkClass_getObjectSize(rsi);
            unsigned int totalSize = sz1 + sub_140c66110(rsi, dataObj);
            void** tls = reinterpret_cast<void**>(TlsGetValue(hkMemoryRouter_s_memoryRouter));
            void* allocObj = tls[11];
            Struct_140cba850_allocVtbl* allocVtbl = (Struct_140cba850_allocVtbl*)*reinterpret_cast<void**>(allocObj);
            char* buf = (*reinterpret_cast<char* (**)(void*, uint64_t)>((char*)allocVtbl->unk08))(allocObj, totalSize);

            ArrData* arr = reinterpret_cast<ArrData*>((char*)&copyInfo->allocations);
            if (arr->size == (arr->capAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerTempAllocator_s_alloc, arr, 0x10);
            }
            intptr_t idx = (int32_t)arr->size;
            Struct_140cba850_elem* elem = &((Struct_140cba850_elem*)arr->data)[idx];
            arr->size = idx + 1;
            elem->buffer = buf;
            elem->totalSize = totalSize;

            hkString_memSet(buf, nullptr, reinterpret_cast<char*>((uintptr_t)totalSize));
            pairHandle.first = buf;
            pairHandle.second = rsi;
            *resultPair = pairHandle;
            return resultPair;
        }
    }

    resultPair->first = nullptr;
    resultPair->second = nullptr;
    return resultPair;
}
