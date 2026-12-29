// name: `anonymous namespace'::SeenObjects::addClass  // src: LE_MAP (?addClass@SeenObjects@?A0xd805d679@@QAEXABVhkDataClass@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Reconstructs sub_140c70b20: recursive type registration into table + array.
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c70b20_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c70b20_a1 {
    unsigned char _pad_0[0x40];
    int unk40;  // 40
};
static_assert(sizeof(Struct_140c70b20_a1) == 0x44, "Struct_140c70b20_a1 layout");
}

// Opaque_140c70b20_subNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c70b20_subNode;

namespace {
// Struct_140c70b20_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c70b20_a2 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140c70b20_a2) == 0x8, "Struct_140c70b20_a2 layout");
}

namespace {

struct ArrData {
    Struct_140c70b20_a2* data;
    int size;
    int capacityAndFlags;
};

struct Tab140ab5b10 {
    char pad[1];
};

struct Elem30 {
    uint64_t f0;
    uint64_t f8;
    uint32_t f10;
    uint64_t f18;
    uint32_t f20;
    uint64_t f28;
    Elem30() : f0(0), f8(0), f10(0), f18(0), f20(0), f28(0) {}
};

struct NodeHandle {
    void* ptr;
    ~NodeHandle();
};

}  // namespace

extern "C" void* DAT_1420bce00;
extern "C" void* DAT_1420bce08;

extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 a2, unsigned int a3);  // 140aa3b30
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(void* t, const char* key, void* val);  // 140ab5b10
extern "C" char* hkDataClass_ctor(char* a, char* b);  // 140c5b3d0
extern "C" void hkDataClass_dtor(void* a);  // 140c5b3e0
extern "C" bool hkDataClass_isNull(void* a);  // 140c5b3f0
extern "C" const char* hkDataClass_getName(char* a);  // 140c5b400
extern "C" char* hkDataClass_getParent(char** a1, char* a2);  // 140c5b420
extern "C" int sub_140c5b490(char* a);
extern "C" long long hkDataClass_getAllDeclaredMemberInfo(void** a1, void** a2);  // 140c5b4c0

namespace {

__forceinline NodeHandle::~NodeHandle() {
    hkDataClass_dtor(this);
}

}  // namespace

extern "C" void sub_140c70b20(char* writerState /* src: GUESS (low) */, Struct_140c70b20_a2* classDesc /* src: GUESS (low) */) {
    const char* name = hkDataClass_getName((char*)classDesc);
    int found = (int)(intptr_t)hkCachedHashMap_getWithDefault(writerState + 0x48, (void*)name, (void*)(intptr_t)-1);
    if (found == -1) {
        bool hasParent;
        {
            NodeHandle tmp;
            char* parent = hkDataClass_getParent((char**)classDesc, (char*)&tmp);
            hasParent = !hkDataClass_isNull(parent);
        }
        if (hasParent) {
            NodeHandle tmp;
            char* parent = hkDataClass_getParent((char**)classDesc, (char*)&tmp);
            sub_140c70b20(writerState, (Struct_140c70b20_a2*)parent);
        }

        intptr_t idx = ((Struct_140c70b20_a1*)writerState)->unk40;
        const char* key = hkDataClass_getName((char*)classDesc);
        hkCachedHashMap_insert_b5b10(writerState + 0x48, key, (void*)idx);

        ArrData* mainArr = (ArrData*)(writerState + 0x38);
        if (mainArr->size == (mainArr->capacityAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, mainArr, 8);
        }
        Struct_140c70b20_a2* slot = &mainArr->data[(intptr_t)mainArr->size];
        if (slot) {
            slot->unk00 = classDesc->unk00;
        }
        mainArr->size++;

        ArrData localArr;
        localArr.data = nullptr;
        localArr.size = 0;
        localArr.capacityAndFlags = 0x80000000u;

        int newSize = sub_140c5b490((char*)classDesc);
        int cap = localArr.capacityAndFlags & 0x3FFFFFFF;
        if (cap < newSize) {
            int doubleCap = cap * 2;
            int req = (newSize < doubleCap) ? doubleCap : newSize;
            hkArrayUtil_reserve(&hkContainerTempAllocator_s_alloc, &localArr, req, 0x30);
        }

        s64 oldSize = localArr.size;
        int diff = newSize - (int)oldSize;
        s64 count = diff;
        Elem30* base = (Elem30*)localArr.data + oldSize;
        if (diff > 0) {
            do {
                new ((void*)base) Elem30();
                ++base;
                --count;
            } while (count);
        }
        localArr.size = newSize;

        hkDataClass_getAllDeclaredMemberInfo((void**)classDesc, (void**)&localArr);

        int n = localArr.size;
        int i = 0;
        if (n > 0) {
            intptr_t offset = 0;
            do {
                Opaque_140c70b20_subNode* subNode = (Opaque_140c70b20_subNode*)*(char**)((char*)localArr.data + offset + 0x18);
                if (subNode) {
                    NodeHandle subTmp;
                    hkDataClass_ctor((char*)&subTmp, (char*)subNode);
                    sub_140c70b20(writerState, (Struct_140c70b20_a2*)(&subTmp));
                    n = localArr.size;
                }
                ++i;
                offset += 0x30;
            } while (i < n);
        }

        int finalCap = localArr.capacityAndFlags;
        localArr.size = 0;
        if (finalCap >= 0) {
            void** vtbl = (void**)hkContainerTempAllocator_s_alloc;
            typedef void (*FreeFn)(void*, void*, int);
            ((FreeFn)vtbl[4])(&hkContainerTempAllocator_s_alloc, localArr.data, (finalCap & 0x3FFFFFFF) * 0x30);
        }
    }
}
