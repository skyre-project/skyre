// name: hkDataWorldDict::renameClassMember  // src: HAVOK_SDK (vtable slot 0x11 of hkDataWorldDict, declared by hkDataWorld: void renameClassMember(hkDataClass* klass, const char* oldName, const char* newName))
// oldName / newName = interned copies of a3 / a4 (string table at tracker(+0x10) + 0x78). In each object of the
// class and its derived classes the first 0x10-byte member slot (table +0x18, count +0x20) keyed oldName is
// re-keyed; the same for each matching array object (table +0x10, count +0x18); last the class's 0x28-byte member
// records (+0x40, count +0x48) are searched backwards and the hit re-keyed. Retail writes record[-1] when
// nothing matches; kept.
#include "types/hkDataWorldDict.h"
#include "types/hkDataWorldDict__ObjectTracker.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c5c790_tbl_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c5c790_tbl_el {
    void* name;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140c5c790_unkA8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5c790_unkA8 {
    unsigned char _pad_0[0x8];
    int nextIndex;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c5c790_tbl: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c5c790_tbl {
    unsigned char _pad_0[0x8];
    int nextIndex;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c5c790_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5c790_unk40_el {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140c5c790_unk40_el) == 0x28, "Struct_140c5c790_unk40_el layout");
}

// hkDataWorldDict::ObjectTracker in sub_140c5c790: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140c5c790_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5c790_obj {
    unsigned char _pad_0[0x18];
    char* table;                        // 18  src: GUESS (low)
    int entryCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c5c790_obj) == 0x28, "Struct_140c5c790_obj layout");
}

namespace {
// Struct_140c5c790_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5c790_arr {
    unsigned char _pad_0[0x10];
    void* entries;                        // 10  src: GUESS (medium)
    int entryCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140c5c790_arr) == 0x20, "Struct_140c5c790_arr layout");
}

namespace {
// Struct_140c5c790_klass: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5c790_klass {
    unsigned char _pad_0[0x40];
    Struct_140c5c790_unk40_el* members;   // 40  src: GUESS (medium)
    int memberCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140c5c790_klass) == 0x50, "Struct_140c5c790_klass layout");
}
extern "C" char DAT_1420bce00[];

extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void* hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" void hkCachedHashMap_insert_b5b10(void* t, const char* key, void* val);  // 140ab5b10
extern "C" void* hkDataClass_getName(char* a);  // 140c5b400
extern "C" void hkDataWorldDict_ObjectTracker_findTrackedObjectsByBase(char* self, long long key, int recurse, int collectObjects, char* a5);  // 140c606d0
extern "C" int sub_140c60ae0(void* a, void* b);
extern "C" int hkSerializeMultiMap_getFirstIndex_60ad0(void* a, void* b);  // 140c60ad0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" void hkDataWorldDict_ObjectTracker_getTrackedStructArrays(char* self, void* a2, unsigned int baseClass, void* a4);  // 140c60fb0

namespace {
struct PtrArray {  // hkArray<void*>
    char** data;
    int size;
    int cap;
};
}

extern "C" void sub_140c5c790(hkDataWorldDict* self, char** classRef, char* oldMember, char* newMember) {
    Struct_140c5c790_klass* klass = (Struct_140c5c790_klass*)*classRef;
    void* oldName;
    void* newName;
    if (oldMember) {
        char* tracker = (char*)self->tracker;
        oldName = hkCachedHashMap_getWithDefault(tracker + 0x78, oldMember, 0);
        if (!oldName) {
            oldName = hkString_strDup_a5e80(oldMember);
            hkCachedHashMap_insert_b5b10(tracker + 0x78, (const char*)oldName, oldName);
        }
    } else {
        oldName = 0;
    }
    if (newMember) {
        char* tracker = (char*)self->tracker;
        newName = hkCachedHashMap_getWithDefault(tracker + 0x78, newMember, 0);
        if (!newName) {
            newName = hkString_strDup_a5e80(newMember);
            hkCachedHashMap_insert_b5b10(tracker + 0x78, (const char*)newName, newName);
        }
    } else {
        newName = 0;
    }
    PtrArray objs;  // rbp-0x30
    objs.data = 0;
    objs.size = 0;
    objs.cap = 0x80000000;
    void* cls = hkDataClass_getName((char*)classRef);
    objs.size = 0;
    hkDataWorldDict_ObjectTracker_findTrackedObjectsByBase((char*)self->tracker, (long long)cls, 1, 0, (char*)&objs);
    for (int i = 0; i < objs.size; ++i) {
        Struct_140c5c790_obj* obj = (Struct_140c5c790_obj*)objs.data[i];
        long long n = obj->entryCount;
        if (n > 0) {
            char* tbl = obj->table;
            for (long long j = 0; j < n; ++j) {
                if (((Struct_140c5c790_tbl_el*)tbl)[j].name == oldName) {
                    ((Struct_140c5c790_tbl_el*)tbl)[j].name = newName;
                    break;
                }
            }
        }
    }

    hkDataWorldDict__ObjectTracker* tracker = (hkDataWorldDict__ObjectTracker*)self->tracker;
    PtrArray arrays;  // rbp-0x40
    arrays.data = 0;
    arrays.size = 0;
    arrays.cap = 0x80000000;
    int idx = sub_140c60ae0(&tracker->arraysFromClass, klass);
    while (idx != -1) {
        char* tbl = (char*)tracker->arraysFromClass;
        long long o = (long long)idx * 0x10;
        if (arrays.size == (arrays.cap & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, &arrays, 8);
        arrays.data[arrays.size] = *(char**)(tbl + o);
        arrays.size = arrays.size + 1;
        idx = ((Struct_140c5c790_unkA8*)((char*)tracker->arraysFromClass + o))->nextIndex;
    }
    idx = hkSerializeMultiMap_getFirstIndex_60ad0(&tracker->subclasses, klass);
    if (idx != -1) {
        char* tbl = (char*)tracker->subclasses;
        do {
            long long o = (long long)idx * 0x10;
            hkDataWorldDict_ObjectTracker_getTrackedStructArrays((char*)tracker, *(void**)(tbl + o), 1, &arrays);
            tbl = (char*)tracker->subclasses;
            idx = ((Struct_140c5c790_tbl*)((char*)tbl + o))->nextIndex;
        } while (idx != -1);
    }
    for (int i = 0; i < arrays.size; ++i) {
        Struct_140c5c790_arr* arr = (Struct_140c5c790_arr*)arrays.data[i];
        long long n = arr->entryCount;
        if (n > 0) {
            char* p = (char*)arr->entries;
            for (long long j = 0; j < n; ++j, p += 0x10) {
                if (*(void**)p == oldName) {
                    *(void**)p = newName;
                    break;
                }
            }
        }
    }

    int k = klass->memberCount - 1;
    if (k >= 0) {
        long long j = k;
        char* rec = (char*)&klass->members[j].unk00;
        for (;;) {
            if (*(void**)rec == oldName)
                break;
            --k;
            rec -= 0x28;
            if (--j < 0) {
                k = -1;
                break;
            }
        }
    } else {
        k = -1;
    }
    klass->members[(long long)k].unk00 = newName;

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
