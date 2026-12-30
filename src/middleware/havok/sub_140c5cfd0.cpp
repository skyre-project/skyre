// name: hkDataWorldDict::ObjectTracker::~ObjectTracker  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.516, 10 matched callees agree; declared hkDataWorldDict::ObjectTracker::~ObjectTracker(void))
// sub_140c5cfd0: tears down hkDataWorldDict objects, warnings on external refs, and frees member containers.
#include "types/hkError.h"
#include "types/Struct_140c5bc50.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c5cfd0_map50: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c5cfd0_map50 {
    void* dependentItem;                        // 00  src: GUESS (low)
    int nextIndex;                          // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c5cfd0_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5cfd0_i {
    unsigned char _pad_0[0xA];
    short externalRefCount;  // 0A  src: GUESS (medium)
};
}

namespace {
// Struct_140c5cfd0_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5cfd0_v3 {
    unsigned char _pad_0[0x8];
    unsigned char classMap[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char allocatedStrings[0x18];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char trackedObjects[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c5cfd0_v3) == 0x98, "Struct_140c5cfd0_v3 layout");
}

namespace {
// Struct_140c5cfd0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5cfd0_obj {
    unsigned char _pad_0[0xA];
    short externalRefCount;                        // 0A  src: GUESS (medium)
    int refCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5cfd0_obj) == 0x10, "Struct_140c5cfd0_obj layout");
}

namespace {
// Struct_140c5cfd0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5cfd0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c5cfd0_DAT_1420bce08) == 0x28, "Struct_140c5cfd0_DAT_1420bce08 layout");
}

namespace {
struct RefObj;
struct Lifo {
    uint64_t pad0[2];
    int32_t maxChunk;
    int32_t pad1;
    char* cur;
    char* end;
    char* base;
};
struct ArrData {
    void** data;
    int32_t size;
    int32_t capAndFlags;
    void** initData;
    int32_t initCap;
};
struct Alloc140aa66b0;
}

extern "C" uint32_t DAT_14325a844;
extern "C" void* DAT_14325a898;
extern "C" void** DAT_1420bce08;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkString_strFree_a5e50(char* a1);  // 140aa5e50
extern "C" void hkMapBase_dtor(void* a1);  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_int(char* self, unsigned arg);  // 140aaf0d0
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" char* hkCachedHashMap_getIterator_b59a0(char* a);  // 140ab59a0
extern "C" char* hkCachedHashMap_hkStringMapOperations_getNext(char* a, char* b);  // 140ab59e0
extern "C" char* hkCachedHashMap_getValue(char* a, char* b);  // 140ab5aa0
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" void* hkSerializeMultiMap_clear(void* self);  // 140c603a0
extern "C" int sub_140c60af0(char* a, char* b);
extern "C" long long hkSerializeMultiMap_removeKey_621a0(long long* self, unsigned long long key);  // 140c621a0
extern "C" __int64 hkDataObjectDict_selfDestruct(char* self);  // 140c62ae0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c5cfd0(Struct_140c5bc50* self /* src: GUESS (medium) */) {
    Struct_140c5bc50* v3 = self;
    int capCount = self->objectsByClassCount;

    ArrData arr1;
    arr1.data = nullptr;
    arr1.size = 0;
    arr1.capAndFlags = 0x80000000;
    arr1.initCap = capCount;

    void** buf1;
    if (capCount) {
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int sz = (8 * capCount + 0x7F) & ~0x7F;
        char* cur = tls->cur;
        char* next = cur + sz;
        if (sz > tls->maxChunk || (uintptr_t)next > (uintptr_t)tls->end) {
            buf1 = (void**)hkLifoAllocator_allocateFromNewSlab(tls, sz);
        } else {
            tls->cur = next;
            buf1 = (void**)cur;
        }
    } else {
        buf1 = nullptr;
    }

    int pendingCap = v3->unk10;
    arr1.data = buf1;
    int pendingCount = 0;
    arr1.capAndFlags = capCount | 0x80000000;
    arr1.initData = buf1;

    void** buf2;
    if (pendingCap) {
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int sz = (8 * pendingCap + 0x7F) & ~0x7F;
        char* cur = tls->cur;
        char* next = cur + sz;
        buf2 = (void**)cur;
        if (sz > tls->maxChunk || (uintptr_t)next > (uintptr_t)tls->end) {
            buf2 = (void**)hkLifoAllocator_allocateFromNewSlab(tls, sz);
        } else {
            tls->cur = next;
        }
    } else {
        buf2 = nullptr;
    }
    int cap2 = pendingCap | 0x80000000;

    hkSerializeMultiMap_clear(&v3->subclasses);
    char* classTable = (char*)((Struct_140c5cfd0_v3*)v3)->classMap;
    v3->rootObject = 0;

    char valid = 0;
    char* it = hkCachedHashMap_getIterator_b59a0((char*)((Struct_140c5cfd0_v3*)v3)->classMap);
    hkCachedHashMap_isValid((char*)((Struct_140c5cfd0_v3*)v3)->classMap, &valid, it);
    if (valid) {
        char* map50 = (char*)&v3->objectsByClass;
        do {
            char* val = hkCachedHashMap_getValue(classTable, it);
            buf2[pendingCount++] = val;
            int idx = sub_140c60af0(map50, val);
            if (idx != -1) {
                do {
                    int64_t off = 2LL * idx;
                    void* item = ((Struct_140c5cfd0_map50*)(&((unsigned long long*)(*(char**)map50))[off]))->dependentItem;
                    if (arr1.size == (arr1.capAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &arr1, 8);
                    }
                    arr1.data[arr1.size++] = item;
                    idx = ((Struct_140c5cfd0_map50*)(&((unsigned long long*)(*(char**)map50))[off]))->nextIndex;
                } while (idx != -1);
                hkSerializeMultiMap_removeKey_621a0((long long*)map50, (unsigned long long)val);
            }
            it = hkCachedHashMap_hkStringMapOperations_getNext(classTable, it);
            hkCachedHashMap_isValid(classTable, &valid, it);
        } while (valid);
    }

    int count = arr1.size;
    for (int i = 0; i < count; ++i) {
        Struct_140c5cfd0_obj* obj = (Struct_140c5cfd0_obj*)arr1.data[i];
        if (obj->externalRefCount > 0) {
            void* stream[4];
            char strBuf[512];
            hkErrStream_ctor(stream, strBuf, 0x200);
            char* curObj = (char*)arr1.data[i];
            void* type = (*(void* (**)(char*))(*(char**)curObj + 0x10))(curObj);
            int extCount = *(int16_t*)&((Struct_140c5cfd0_i*)arr1.data[i])->externalRefCount;
            const char* className = (*(const char* (**)(void*))(*(char**)type + 0x10))(type);
            char* s1 = (char*)hkOstream_write_char_const((char*)stream, "The object of class ");
            char* s2 = (char*)hkOstream_write_char_const(s1, className);
            char* s3 = (char*)hkOstream_write_char_const(s2, " is about to be removed and all references to it will be invalid.\nHowever, the object is referenced (");
            char* s4 = (char*)hkOstream_write_int(s3, extCount);
            hkOstream_write_char_const(s4, ") from outside the world and it will lead to unexpected behavior or crash.");
            ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0x760D3795, strBuf, "Data\\Dict\\hkDataObjectDict.cpp", 0x886);
            hkOstream_dtor_aeed0(stream);
        }
        hkDataObjectDict_selfDestruct((char*)arr1.data[i]);
        count = arr1.size;
    }

    for (int i = 0; i < arr1.size; ++i) {
        Struct_140c5cfd0_obj* obj = (Struct_140c5cfd0_obj*)arr1.data[i];
        if (--(obj->refCount) == 0) {
            (*(void (**)(char*, int))(*(char**)obj))((char*)obj, 1);
        }
    }

    for (int i = 0; i < pendingCount; ++i) {
        Struct_140c5cfd0_obj* obj = (Struct_140c5cfd0_obj*)buf2[i];
        if (--(obj->refCount) == 0) {
            (*(void (**)(char*, int))(*(char**)obj))((char*)obj, 1);
        }
    }

    char* map90 = (char*)((Struct_140c5cfd0_v3*)v3)->trackedObjects;
    char valid2 = 0;
    char* it2 = hkCachedHashMap_getIterator_b59a0(map90);
    hkCachedHashMap_isValid(map90, &valid2, it2);
    while (valid2) {
        RefObj* val = (RefObj*)hkCachedHashMap_getValue(map90, it2);
        hkReferencedObject_RemoveReference(val);
        it2 = hkCachedHashMap_hkStringMapOperations_getNext(map90, it2);
        hkCachedHashMap_isValid(map90, &valid2, it2);
    }

    char* map78 = (char*)((Struct_140c5cfd0_v3*)v3)->allocatedStrings;
    char valid3 = 0;
    char* it3 = hkCachedHashMap_getIterator_b59a0(map78);
    hkCachedHashMap_isValid(map78, &valid3, it3);
    while (valid3) {
        char* val = hkCachedHashMap_getValue(map78, it3);
        hkString_strFree_a5e50(val);
        it3 = hkCachedHashMap_hkStringMapOperations_getNext(map78, it3);
        hkCachedHashMap_isValid(map78, &valid3, it3);
    }

    {
        int sz = (8 * pendingCap + 0x7F) & ~0x7F;
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int alignedSz = (sz + 0xF) & ~0xF;
        if (sz > tls->maxChunk || (char*)buf2 + alignedSz != tls->cur || tls->base == (char*)buf2) {
            hkLifoAllocator_slowBlockFree(tls, buf2, alignedSz);
        } else {
            tls->cur = (char*)buf2;
        }
        if (cap2 >= 0) {
            (*(void (**)(void**, void*, uint32_t))((Struct_140c5cfd0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                (void**)(&hkContainerHeapAllocator_s_alloc), buf2, (cap2 & 0x3FFFFFFF) << 3);
        }
    }

    {
        if (arr1.initData == arr1.data) {
            arr1.size = 0;
        }
        int sz = (8 * arr1.initCap + 0x7F) & ~0x7F;
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int alignedSz = (sz + 0xF) & ~0xF;
        if (sz > tls->maxChunk || (char*)arr1.initData + alignedSz != tls->cur || tls->base == (char*)arr1.initData) {
            hkLifoAllocator_slowBlockFree(tls, arr1.initData, alignedSz);
        } else {
            tls->cur = (char*)arr1.initData;
        }
        arr1.size = 0;
        if (arr1.capAndFlags >= 0) {
            (*(void (**)(void**, void*, uint32_t))((Struct_140c5cfd0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                (void**)(&hkContainerHeapAllocator_s_alloc), arr1.data, (arr1.capAndFlags & 0x3FFFFFFF) << 3);
        }
    }

    hkMapBase_clearAndDeallocate_a66b0(&v3->arraysByClassMap, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&v3->arraysByClassMap);
    int capB4 = v3->arraysByClassCapacity;
    v3->unkB0 = 0;
    if (capB4 >= 0) {
        (*(void (**)(void**, void*, uint32_t))((Struct_140c5cfd0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            (void**)(&hkContainerHeapAllocator_s_alloc), v3->arraysByClass, (capB4 & 0x3FFFFFFF) << 4);
    }
    v3->arraysByClass = nullptr;
    v3->arraysByClassCapacity = 0x80000000;

    hkCachedHashMap_dtor_b55b0(map90);
    hkCachedHashMap_dtor_b55b0(map78);

    hkMapBase_clearAndDeallocate_a66b0(&v3->objectsByClassMap, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&v3->objectsByClassMap);
    int cap5C = v3->objectsByClassCapacity;
    v3->objectsByClassCount = 0;
    if (cap5C >= 0) {
        (*(void (**)(void**, void*, uint32_t))((Struct_140c5cfd0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            (void**)(&hkContainerHeapAllocator_s_alloc), v3->objectsByClass, (cap5C & 0x3FFFFFFF) << 4);
    }
    v3->objectsByClass = nullptr;
    v3->objectsByClassCapacity = 0x80000000;

    hkMapBase_clearAndDeallocate_a66b0(&v3->subclassIndexMap, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&v3->subclassIndexMap);
    int cap2C = v3->subclassCapacity;
    v3->unk28 = 0;
    if (cap2C >= 0) {
        (*(void (**)(void**, void*, uint32_t))((Struct_140c5cfd0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            (void**)(&hkContainerHeapAllocator_s_alloc), v3->subclasses, (cap2C & 0x3FFFFFFF) << 4);
    }
    v3->subclasses = nullptr;
    v3->subclassCapacity = 0x80000000;

    hkCachedHashMap_dtor_b55b0(classTable);
}
