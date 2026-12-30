// hkDataWorldDict__ObjectTracker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkDataWorldDict__ObjectTracker.h
#include "types/hkDataWorldDict__ObjectTracker.h"
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkDataClassDict.h"
#include <stddef.h>
#include "types/Struct_140c5bc50.h"
#include "types/hkDataObjectDict.h"
#include "global_names.h"  // global names
// Opaque_140c60fb0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c60fb0_a2;
namespace {
}
namespace {
struct Node {
    void* val;
    int next;
    int pad;
};

struct ArrData {
    void** data;
    unsigned int size;
    unsigned int cap;

    __forceinline void push_back(void* const& elem) {
        void* const* p = &elem;
        if (size == (cap & 0x3FFFFFFFu)) {
            sub_140aa3780_call(this);
        }
        data[size++] = *p;
    }

    static __forceinline void sub_140aa3780_call(ArrData* d);
};
}
extern "C" void* DAT_1420bce00;
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);  // 140aa3780
extern "C" int hkSerializeMultiMap_getFirstIndex_60ad0(void* a, void* b);  // 140c60ad0
extern "C" int sub_140c60ae0(void* a, void* b);
__forceinline void ArrData::sub_140aa3780_call(ArrData* d) {
    hkArrayUtil_reserveMore(&hkContainerTempAllocator_s_alloc, d, 8);
}
extern "C" void hkDataWorldDict_ObjectTracker_getTrackedStructArrays(hkDataWorldDict__ObjectTracker* object, Opaque_140c60fb0_a2* a2, unsigned int baseClass, ArrData* a4);
namespace {
// Struct_140c61d60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c61d60_p {
    unsigned char _pad_0[0x1000];
    unsigned char unk1000[0x8];  // 1000  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c61d60_p) == 0x1008, "Struct_140c61d60_p layout");
}
namespace {
// Struct_140c61d60_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c61d60_obj {
    unsigned char _pad_0[0xA];
    short refCount;  // 0A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c61d60_obj) == 0xC, "Struct_140c61d60_obj layout");
}
// Opaque_140c61d60_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c61d60_data;
// Opaque_140c61d60_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c61d60_key;
// Opaque_140c61d60_s1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c61d60_s1;
// Opaque_140c61d60_s2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c61d60_s2;
// Opaque_140c61d60_s3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c61d60_s3;
// Opaque_140c61d60_s4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c61d60_s4;
// Opaque_140c61d60_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c61d60_v4;
namespace {
// Struct_140c61d60_item2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c61d60_item2 {
    unsigned char _pad_0[0xA];
    unsigned short refCount;  // 0A  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c61d60_item2) == 0x10, "Struct_140c61d60_item2 layout");
}
namespace {
}
namespace {
struct Lifo {
    char pad0[0x10];
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct Arena {
    char pad0[0x10];
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct ArrData_140c61d60 {
    char** data;
    int size;
    unsigned int capacityAndFlags;
    char* localMemory;
    int initialCapacity;
    int pad1C;
};
}
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Arena* self, char* ptr, int size);  // 140aa3430
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* a2);  // 140aaf000
extern "C" void* hkOstream_write_int(char* self, unsigned arg);  // 140aaf0d0
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" int sub_140c60af0(char* a, char* b);
extern "C" long long hkSerializeMultiMap_removeKey_621a0(long long* self, unsigned long long key);  // 140c621a0
extern "C" __int64 hkDataObjectDict_selfDestruct(char* self);  // 140c62ae0
extern "C" void** DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_14325a898;
extern "C" void hkDataWorldDict_ObjectTracker_removeClassContent(hkDataWorldDict__ObjectTracker* self, char* a2);  // 140c61d60
extern "C" int hkSerializeMultiMap_removeByIndex_61a40(void* a, unsigned long long b, int c);  // 140c61a40
extern "C" unsigned __int64 hkSerializeMultiMap_insert_61600(char* a, unsigned long long, __int64* c);  // 140c61600
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c627c0: conditional table insert/replace of a2 and a3 with cross-linked record update, tail-calls sub_140ab5b10.
namespace {
}
namespace {
// Struct_140c627c0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c627c0_v8 {
    unsigned char _pad_0[0x10];
    long long internedName;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c627c0_v8) == 0x18, "Struct_140c627c0_v8 layout");
}
struct Tab140ab5b10;
extern "C" void* hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" void hkCachedHashMap_insert_b5b10(void* t, const char* key, void* val);  // 140ab5b10
extern "C" int hkCachedHashMap_remove_b5d60(void* a, const char* b);  // 140ab5d60
namespace {
}
// Opaque_140c628b0_v9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c628b0_v9;
extern "C" int hkSerializeMultiMap_removeByIndex_61c00(void* a, unsigned long long b, int c);  // 140c61c00
extern "C" void hkSerializeMultiMap_insert_61700(char* a, unsigned long long b, void* c);  // 140c61700

// sub_140c60fb0  name: hkDataWorldDict::ObjectTracker::getTrackedStructArrays  // src: LE_MAP (?getTrackedStructArrays@ObjectTracker@hkDataWorldDict@@QAEXPAVhkDataClassDict@@HAAV?$hkArray@PAVhkDataArrayImpl@@UhkContainerTempAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140c60fb0: collects multimap values for key classKey into array outArrays, optionally recursing on sub-keys
void hkDataWorldDict__ObjectTracker::getTrackedStructArrays(void* a2__p, unsigned int baseClass /* src: GUESS (medium) */, void* a4__p) {
    SKD_FN(140c60fb0);
    hkDataWorldDict__ObjectTracker* object /* src: GUESS (low) */ = this;
    Opaque_140c60fb0_a2* classKey = (Opaque_140c60fb0_a2*)a2__p;
    ArrData* outArrays = (ArrData*)a4__p;
    int idx = sub_140c60ae0(&object->arraysFromClass, classKey);
    if (idx != -1) {
        do {
            Node* base = (Node*)object->arraysFromClass;
            outArrays->push_back(base[idx].val);
            idx = ((Node*)object->arraysFromClass)[idx].next;
        } while (idx != -1);
    }
    if (baseClass) {
        int subIdx = hkSerializeMultiMap_getFirstIndex_60ad0(&object->subclasses, classKey);
        if (subIdx != -1) {
            Node* base = (Node*)object->subclasses;
            do {
                hkDataWorldDict_ObjectTracker_getTrackedStructArrays(object, (Opaque_140c60fb0_a2*)(base[subIdx].val), baseClass, outArrays);
                base = (Node*)object->subclasses;
                subIdx = base[subIdx].next;
            } while (subIdx != -1);
        }
    }
}

// sub_140c61d60  name: hkDataWorldDict::ObjectTracker::removeClassContent  // src: FO4_PDB (hkDataWorldDict::ObjectTracker::removeClassContent, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.841), agrees with candidate rank 1)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140c61d60: hkDataObjectDict recursive object removal
void hkDataWorldDict__ObjectTracker::removeClassContent(char* classRef /* src: GUESS (low) */) {
    SKD_FN(140c61d60);
    hkDataWorldDict__ObjectTracker* trackerObj = this;
    Opaque_140c61d60_v4* classObj = (Opaque_140c61d60_v4*)(*(void*(__fastcall**)(char*))(*(void***)classRef + 2))(classRef);  // src: GUESS (confidence: low)
    Opaque_140c61d60_key* key;
    if (classObj)
        key = (Opaque_140c61d60_key*)hkCachedHashMap_getWithDefault(&trackerObj->classes, classObj, 0);
    else
        key = 0;

    int idx = ((int (*)(char* a, char* b))hkSerializeMultiMap_getFirstIndex_60ad0)((char*)&trackerObj->subclasses, classRef);
    if (idx != -1) {
        do {
            char* table = (char*)trackerObj->subclasses;
            intptr_t slot = (intptr_t)idx * 2;
            hkDataWorldDict_ObjectTracker_removeClassContent(trackerObj, *(char**)(table + slot * 8));
            table = (char*)trackerObj->subclasses;
            idx = *(int*)(table + slot * 8 + 8);
        } while (idx != -1);
    }

    long long* mapPtr = &trackerObj->objectsFromClass;
    int cur = sub_140c60af0((char*)mapPtr, (char*)key);
    if (cur != -1) {
        ArrData_140c61d60 arr;
        arr.data = 0;
        arr.size = 0;
        arr.capacityAndFlags = 0x80000000;
        arr.initialCapacity = 0x200;

        hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Struct_140c61d60_p* p = (Struct_140c61d60_p*)lifo->stack.cur;
        char* next = (char*)&p->unk1000;
        if (lifo->stack.slabSize < 0x1000 || (uintptr_t)next > (uintptr_t)lifo->stack.end)
            p = (Struct_140c61d60_p*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, 0x1000);
        else
            lifo->stack.cur = next;

        arr.data = (char**)p;
        arr.localMemory = (char*)p;
        int sz = arr.size;
        unsigned int cap = 0x80000200;
        arr.capacityAndFlags = 0x80000200;

        for (;; cap = arr.capacityAndFlags) {
            intptr_t slot = (intptr_t)cur * 2;
            char* elem = *(char**)(*mapPtr + slot * 8);
            if (sz == (int)(cap & 0x3FFFFFFF)) {
                ((int (*)(void*** alloc, ArrData_140c61d60* d, int elemSize))hkArrayUtil_reserveMore)(&hkContainerHeapAllocator_s_alloc, &arr, 8);
                sz = arr.size;
            }
            arr.data[sz] = elem;
            long long base = *mapPtr;
            sz = ++arr.size;
            cur = *(int*)(base + slot * 8 + 8);
            if (cur == -1)
                break;
        }

        int i = 0;
        if (sz > 0) {
            intptr_t off = 0;
            do {
                Opaque_140c61d60_data* data = (Opaque_140c61d60_data*)arr.data;
                Struct_140c61d60_obj* obj = (Struct_140c61d60_obj*)*(char**)((char*)data + off);
                if ((char*)trackerObj->topLevelObject == (char*)obj)
                    trackerObj->topLevelObject = 0;
                obj = (Struct_140c61d60_obj*)*(char**)((char*)data + off);
                if (obj->refCount > 0) {
                    void* stream[4];
                    char buf[512];
                    hkErrStream_ctor(stream, buf, 0x200);
                    char* item = *(char**)((char*)arr.data + off);
                    void* cls = (*(void*(__fastcall**)(char*))(*(void***)item + 2))(item);
                    Struct_140c61d60_item2* item2 = (Struct_140c61d60_item2*)*(char**)((char*)arr.data + off);
                    unsigned int refCnt = (unsigned int)(int)(int16_t)item2->refCount;
                    const char* clsName = (*(const char*(__fastcall**)(void*))(*(void***)cls + 2))(cls);
                    Opaque_140c61d60_s1* messageStart = (Opaque_140c61d60_s1*)hkOstream_write_char_const((char*)stream, "The object of class ");
                    Opaque_140c61d60_s2* messageClass = (Opaque_140c61d60_s2*)hkOstream_write_char_const((char*)messageStart, clsName);
                    Opaque_140c61d60_s3* messageTail = (Opaque_140c61d60_s3*)hkOstream_write_char_const((char*)messageClass, " is about to be removed and all references to it will be invalid.\nHowever, the object is referenced (");
                    Opaque_140c61d60_s4* messageCount = (Opaque_140c61d60_s4*)hkOstream_write_int((char*)messageTail, refCnt);
                    hkOstream_write_char_const((char*)messageCount, ") from outside the world and it will lead to unexpected behavior or crash.");
                    (*(void(__fastcall**)(void*, int, unsigned int, char*, const char*, int))(*(void***)hkSingleton_hkError_s_instance + 3))(
                        hkSingleton_hkError_s_instance,
                        1,
                        0x760D3794u,
                        buf,
                        "Data\\Dict\\hkDataObjectDict.cpp",
                        0x94C);
                    hkOstream_dtor_aeed0(stream);
                    data = (Opaque_140c61d60_data*)arr.data;
                }
                hkDataObjectDict_selfDestruct(*(char**)((char*)data + off));
                off += 8;
                sz = arr.size;
                ++i;
            } while (i < sz);
        }

        int j = 0;
        if (sz > 0) {
            intptr_t off = 0;
            do {
                char* obj = *(char**)((char*)arr.data + off);
                if ((*reinterpret_cast<int*>(obj + 0xC))-- == 1) {
                    (*(void(__fastcall**)(char*, int))(*(void***)obj))(obj, 1);
                }
                ++j;
                off += 8;
            } while (j < arr.size);
        }

        hkSerializeMultiMap_removeKey_621a0(mapPtr, (unsigned long long)key);

        int finalSz = arr.size;
        char* localMem = arr.localMemory;
        if (localMem == (char*)arr.data)
            finalSz = 0;
        arr.size = finalSz;

        int alignedBytes = (arr.initialCapacity * 8 + 0x7F) & ~0x7F;
        hkMemoryRouter* arena = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int releaseSize = (alignedBytes + 0xF) & ~0xF;
        if (alignedBytes > arena->stack.slabSize ||
            localMem + releaseSize != (char*)arena->stack.cur ||
            (char*)arena->stack.firstNonLifoEnd == localMem) {
            hkLifoAllocator_slowBlockFree((Arena*)arena, localMem, releaseSize);
        } else {
            arena->stack.cur = localMem;
        }

        int capFlags = arr.capacityAndFlags;
        arr.size = 0;
        if (capFlags >= 0) {
            (*(void(__fastcall**)(void***, char**, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
                &hkContainerHeapAllocator_s_alloc,
                arr.data,
                (capFlags & 0x3FFFFFFF) << 3);
        }
    }
}

// sub_140c62720  name: hkDataWorldDict::ObjectTracker::retrackDerivedClass  // src: FO4_PDB (hkDataWorldDict::ObjectTracker::retrackDerivedClass, callerprop (fixpoint) sim 1.00)
// sub_140c62720: look up/insert a3 in the table at a1+0x20 under key a2, then forward the virtual result of a3 to sub_140c61600.
unsigned __int64 hkDataWorldDict__ObjectTracker::retrackDerivedClass(unsigned __int64 oldParent /* name src: FO4_PDB */, __int64 klass /* name src: FO4_PDB */) {
    SKD_FN(140c62720);
    Struct_140c5bc50* self /* src: GUESS (low) */ = (Struct_140c5bc50*)this;
    ptrdiff_t itemSlot = klass;  // src: GUESS (medium) copy whose address is passed on below
    int index;  // src: GUESS (medium) bucket index from the lookup
    __int64 entries;  // src: GUESS (medium) base of the entry array at self+0x20
    unsigned __int64 value;  // src: GUESS (medium) virtual result of item
    if (oldParent) {
        index = ((int (*)(char*, char*, char*))hkSerializeMultiMap_getFirstIndex_60ad0)((char*)&self->subclasses, (char*)oldParent, (char*)klass);
        if (index != -1) {
            entries = (long long)self->subclasses;
            // walk the collision chain looking for item
            while (*(__int64*)(entries + 0x10LL * index) != klass) {
                index = *(int*)(entries + 0x10LL * index + 8);
                if (index == -1)
                    goto LABEL_8;
            }
            hkSerializeMultiMap_removeByIndex_61a40(&self->subclasses, oldParent, index);
        }
    }
LABEL_8:
    value = (unsigned long long)((hkDataClassDict*)klass)->getParent();
    if (value)
        return hkSerializeMultiMap_insert_61600((char*)&self->subclasses, value, &itemSlot);  // src: GUESS (low)
    return value;  // src: GUESS (low)
}

// sub_140c627c0  name: hkDataWorldDict::ObjectTracker::retrackRenamedClass  // src: FO4_PDB (hkDataWorldDict::ObjectTracker::retrackRenamedClass, obj order: same position between paired neighbours, sim 0.77)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c627c0: conditional table insert/replace of a2 and a3 with cross-linked record update, tail-calls sub_140ab5b10.
__int64 hkDataWorldDict__ObjectTracker::retrackRenamedClass(__int64 oldName /* name src: FO4_PDB */, __int64 newName /* name src: FO4_PDB */) {
    SKD_FN(140c627c0);
    hkDataWorldDict__ObjectTracker* object /* src: GUESS (low) */ = this;
    __int64 internedName = 0;
    __int64 trackedClass;
    Struct_140c627c0_v8* typeNode;
    if (oldName)
        trackedClass = (__int64)hkCachedHashMap_getWithDefault(&object->classes, (void*)oldName, 0);
    else
        trackedClass = 0;
    if (newName) {
        internedName = (__int64)hkCachedHashMap_getWithDefault(&object->interns, (void*)newName, 0);
        if (!internedName) {
            internedName = (__int64)hkString_strDup_a5e80((void*)newName);
            hkCachedHashMap_insert_b5b10(&object->interns, (const char*)internedName, (void*)internedName);
        }
    }
    if (oldName != internedName) {
        typeNode = (Struct_140c627c0_v8*)hkCachedHashMap_getWithDefault(&object->classWrappers, (void*)oldName, 0);
        hkCachedHashMap_remove_b5d60(&object->classWrappers, (const char*)oldName);
        typeNode->internedName = internedName;
        hkCachedHashMap_insert_b5b10(&object->classWrappers, (const char*)internedName, typeNode);
    }
    hkCachedHashMap_remove_b5d60(&object->classes, (const char*)oldName);
    return ((__int64 (*)(void*, void*, void*))hkCachedHashMap_insert_b5b10)(&object->classes, (void*)internedName, (void*)trackedClass);
}

// sub_140c628b0  name: hkDataWorldDict::ObjectTracker::retractCastedObject  // src: FO4_PDB (hkDataWorldDict::ObjectTracker::retractCastedObject, loose hash (mnemonics + operand kinds), unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c628b0: keyed lookup in the table at this+0x50 (16-byte entries); on a match, erase via sub_140c61c00 and call sub_140c61700.
int hkDataWorldDict__ObjectTracker::retractCastedObject(char* obj /* name src: FO4_PDB */, unsigned long long newClass /* name src: FO4_PDB */) {
    SKD_FN(140c628b0);
    hkDataWorldDict__ObjectTracker* trackerObj = this;
    Opaque_140c628b0_v9* object;
    char* unk50 = (char*)&trackerObj->objectsFromClass;
    unsigned long long classKey = (unsigned long long)((hkDataObjectDict*)obj)->getClass();
    int result = ((int (*)(char*, unsigned long long))sub_140c60af0)(unk50, classKey);
    long long entryOffset = 0;
    for (; classKey; result = *(int*)(*(char**)unk50 + 8 * entryOffset + 8)) {
        if (result == -1)
            break;
        entryOffset = 2LL * result;
        if (obj == *(void**)(*(char**)unk50 + 0x10LL * result)) {
            hkSerializeMultiMap_removeByIndex_61c00(unk50, classKey, result);
            hkSerializeMultiMap_insert_61700(unk50, newClass, &object);
            classKey = 0;
        }
    }
    return result;
}
