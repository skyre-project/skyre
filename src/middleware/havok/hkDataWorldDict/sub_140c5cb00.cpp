// name: hkDataWorldDict::removeClassMember  // src: HAVOK_SDK (vtable slot 0x12 of hkDataWorldDict, declared by hkDataWorld: void removeClassMember(hkDataClass* klass, const char* name))
// name = interned copy of a3 (string table at tracker(+0x10) + 0x78). Collects the objects of the class and its
// derived classes (sub_140c606d0) and calls sub_140c62420(obj, name) on each; collects the array objects whose
// class chain (map at tracker+0xa8) or sub-classes (map at tracker+0x20, sub_140c60fb0) match and calls
// sub_140c62230(arr, name) on each; finally sub_140c622f0(class, name).
#include "types/hkDataWorldDict.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c5cb00_unkA8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5cb00_unkA8 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_140c5cb00_tbl: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5cb00_tbl {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_140c5cb00_tracker: the part of an object this function uses; src: SHAPE (a view, passed to methods of hkDataWorldDict::ObjectTracker, field names from there)
struct Struct_140c5cb00_tracker {
    unsigned char _pad_0[0x20];
    char* subclasses;  // 20
    unsigned char _pad_28[0x80];
    char* arraysFromClass;  // A8
};
static_assert(sizeof(Struct_140c5cb00_tracker) == 0xB0, "Struct_140c5cb00_tracker layout");
}
extern "C" char DAT_1420bce00[];

extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void* hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" void hkCachedHashMap_insert_b5b10(void* t, const char* key, void* val);  // 140ab5b10
extern "C" void* hkDataClass_getName(char* a);  // 140c5b400
extern "C" void hkDataWorldDict_ObjectTracker_findTrackedObjectsByBase(char* a1, long long a2, int a3, int a4, char* a5);  // 140c606d0
extern "C" void hkDataObjectDict_removeMember(void* obj, void* name);  // 140c62420
extern "C" int sub_140c60ae0(void* a, void* b);
extern "C" int hkSerializeMultiMap_getFirstIndex_60ad0(void* a, void* b);  // 140c60ad0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" void hkDataWorldDict_ObjectTracker_getTrackedStructArrays(char* a1, void* a2, unsigned int a3, void* a4);  // 140c60fb0
extern "C" void StructArrayImplementation_removeMember(void* arr, void* name);  // 140c62230
extern "C" void hkDataClassDict_removeMember(void* a, void* b);  // 140c622f0

namespace {
struct PtrArray {  // hkArray<void*>
    void** data;
    int size;
    int cap;
};
}

extern "C" void sub_140c5cb00(hkDataWorldDict* self, char** classRef, char* memberName) {
    char* klass = *classRef;
    void* name;
    if (memberName) {
        char* tracker = (char*)self->tracker;
        name = hkCachedHashMap_getWithDefault(tracker + 0x78, memberName, 0);
        if (!name) {
            name = hkString_strDup_a5e80(memberName);
            hkCachedHashMap_insert_b5b10(tracker + 0x78, (const char*)name, name);
        }
    } else {
        name = 0;
    }
    PtrArray objs;  // rbp-0x30
    objs.data = 0;
    objs.size = 0;
    objs.cap = 0x80000000;
    void* cls = hkDataClass_getName((char*)classRef);
    objs.size = 0;
    hkDataWorldDict_ObjectTracker_findTrackedObjectsByBase((char*)self->tracker, (long long)cls, 1, 0, (char*)&objs);
    for (int i = 0; i < objs.size; ++i)
        hkDataObjectDict_removeMember(objs.data[i], name);

    Struct_140c5cb00_tracker* tracker = (Struct_140c5cb00_tracker*)self->tracker;
    PtrArray arrays;  // rbp-0x40
    arrays.data = 0;
    arrays.size = 0;
    arrays.cap = 0x80000000;
    int idx = sub_140c60ae0(&tracker->arraysFromClass, klass);
    while (idx != -1) {
        char* tbl = tracker->arraysFromClass;
        long long o = (long long)idx * 0x10;
        if (arrays.size == (arrays.cap & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, &arrays, 8);
        arrays.data[arrays.size] = *(void**)(tbl + o);
        arrays.size = arrays.size + 1;
        idx = ((Struct_140c5cb00_unkA8*)((char*)tracker->arraysFromClass + o))->unk08;
    }
    idx = hkSerializeMultiMap_getFirstIndex_60ad0(&tracker->subclasses, klass);
    if (idx != -1) {
        char* tbl = tracker->subclasses;
        do {
            long long o = (long long)idx * 0x10;
            hkDataWorldDict_ObjectTracker_getTrackedStructArrays((char*)tracker, *(void**)(tbl + o), 1, &arrays);
            tbl = tracker->subclasses;
            idx = ((Struct_140c5cb00_tbl*)((char*)tbl + o))->unk08;
        } while (idx != -1);
    }
    for (int i = 0; i < arrays.size; ++i)
        StructArrayImplementation_removeMember(arrays.data[i], name);
    hkDataClassDict_removeMember(klass, name);

    int cap = arrays.cap;
    arrays.size = 0;
    if (cap >= 0)
        ((void (*)(char*, void*, int))(*(void***)hkContainerTempAllocator_s_alloc)[0x20 / 8])(
            hkContainerTempAllocator_s_alloc, arrays.data, (cap & 0x3fffffff) << 3);
    cap = objs.cap;
    arrays.data = 0;
    objs.size = 0;
    arrays.cap = 0x80000000;
    if (cap >= 0)
        ((void (*)(char*, void*, int))(*(void***)hkContainerTempAllocator_s_alloc)[0x20 / 8])(
            hkContainerTempAllocator_s_alloc, objs.data, (cap & 0x3fffffff) << 3);
}
