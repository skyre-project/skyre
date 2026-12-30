// name: hkDataWorldDict::wrapClass  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.385, 8 matched callees agree; declared hkDataClassImpl * hkDataWorldDict::wrapClass(hkClass const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c5bd50: build/lookup a record for type-info a2 under context a1 (recursive on parent), fill per-member entries.
#include "types/hkClass.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkDataClassImpl.h"
#include "types/hkDataWorldDict.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "types/hkMemoryRouter.h"
#include "types/hkDataClassDict.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c5bd50_tracker: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5bd50_tracker {
    unsigned char _pad_0[0x8];
    unsigned char classMap[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char stringMap[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5bd50_tracker) == 0x80, "Struct_140c5bd50_tracker layout");
}

namespace {
// Struct_140c5bd50_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5bd50_v11 {
    unsigned char _pad_0[0xC];
    unsigned int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5bd50_v11) == 0x10, "Struct_140c5bd50_v11 layout");
}

namespace {
// Struct_140c5bd50_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5bd50_v16 {
    unsigned char _pad_0[0x8];
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5bd50_v16) == 0x10, "Struct_140c5bd50_v16 layout");
}

namespace {
// Struct_140c5bd50_v39: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5bd50_v39 {
    unsigned char _pad_0[0x18];
    unsigned char type;                // 18  src: GUESS (low)
    unsigned char subType;                // 19  src: GUESS (low)
    unsigned char _pad_1A[0x2];
    unsigned short memberFlags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5bd50_v39) == 0x1E, "Struct_140c5bd50_v39 layout");
}

// hkDataClassDict in sub_140c5bd50: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140c5bd50_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5bd50_v13 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5bd50_v13) == 0x10, "Struct_140c5bd50_v13 layout");
}

namespace {
// Struct_140c5bd50_v37: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5bd50_v37 {
    void* name;                        // 00  src: GUESS (medium)
    void* className;                        // 08  src: GUESS (medium)
    void* unk10;                        // 10
    int objectType;                          // 18  src: GUESS (medium)
    int tupleSize;                          // 1C  src: GUESS (medium)
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140c5bd50_v37) == 0x28, "Struct_140c5bd50_v37 layout");
}

namespace {
// Struct_140c5bd50_v8_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c5bd50_v8::unk10; class not known)
struct Struct_140c5bd50_v8_unk10 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c5bd50_v8_unk10) == 0x20, "Struct_140c5bd50_v8_unk10 layout");
}

namespace {
// Struct_140c5bd50_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5bd50_v8 {
    unsigned char _pad_0[0xC];
    unsigned int refCount;                 // 0C  src: GUESS (medium)
    Struct_140c5bd50_v8_unk10* worldDict;   // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* parentClass;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x10];
    unsigned char members[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5bd50_v8) == 0x48, "Struct_140c5bd50_v8 layout");
}

struct RefObj;
struct ArrData;
struct Tab140ab5b10;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420c8b40[];
extern "C" char* DAT_1420c8b38;
extern "C" char DAT_1419be4a8[];

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" long long hkClassMemberAccessor_ctor_b0160(long long self, unsigned long long* var, long long memberName);  // 140ab0160
extern "C" char* hkClassMemberAccessor_asCstring(char* a, char* b);  // 140ab0220
extern "C" unsigned long long hkClassMember_getClass(char* a);  // 140ab1040
extern "C" int hkClassMember_getCstyleArraySize(char* a);  // 140ab1060
extern "C" unsigned long long hkClassMember_getAttribute(char* a, char* b);  // 140ab1130
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" unsigned long long hkClass_getParent_b16d0(char* a);  // 140ab16d0
extern "C" char* hkClass_getDeclaredMember(char* a, char* b);  // 140ab1b80
extern "C" unsigned int hkClass_getNumDeclaredMembers(char* a);  // 140ab1ca0
extern "C" unsigned int hkClass_getDescribedVersion(char* a);  // 140ab2140
extern "C" unsigned long long hkClass_getAttribute(char* a, char* b);  // 140ab2380
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" void* hkDataClassDict_ctor(void* self, hkDataWorldDict* dataWorldDict, void* nameHandle, int a4);  // 140c5d7c0
extern "C" void hkDataWorldDict_ObjectTracker_trackClass(void* a, void* b);  // 140c63c40
extern "C" void** hkDataWorldDict_ObjectTracker_internClassNameHandle(char* tab, void* out, unsigned long long key);  // 140c61840
extern "C" int GetDataObjectType(unsigned int a, unsigned int b, void* c, unsigned int d);  // 140c65fb0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkDataClassImpl* sub_140c5bd50(hkDataWorldDict* self, hkClass* klass /* name src: FO4_PDB */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = tls->heap;
    hkDataClassDict* classMemory = (hkDataClassDict*)alloc->blockAlloc(0x60);
    classMemory->memSize = 0x60;
    unsigned int classVersion = hkClass_getDescribedVersion((char*)klass);
    void* className = (void*)hkClass_getName((char*)klass);
    Struct_140c5bd50_v8* dataClassDict = (Struct_140c5bd50_v8*)hkDataClassDict_ctor(classMemory, self, className, classVersion);
    if (hkClass_getParent_b16d0((char*)klass)) {
        char* p = (char*)hkClass_getParent_b16d0((char*)klass);
        void* parentName = (void*)hkClass_getName(p);
        Struct_140c5bd50_v11* parentClass;
        if (!parentName || (parentClass = (Struct_140c5bd50_v11*)hkCachedHashMap_getWithDefault(((Struct_140c5bd50_tracker*)self->tracker)->classMap, parentName, 0)) == 0) {
            parentClass = (Struct_140c5bd50_v11*)sub_140c5bd50(self, (hkClass*)hkClass_getParent_b16d0((char*)klass));
        }
        if (parentClass)
            ++parentClass->refCount;
        Struct_140c5bd50_v13* unk28 = (Struct_140c5bd50_v13*)dataClassDict->parentClass;
        if (unk28) {
            if ((unk28->refCount)-- == 1)
                (*(void (**)(void*, int))(unk28->vtbl))(unk28, 1);
        }
        dataClassDict->parentClass = parentClass;
    }
    ++dataClassDict->refCount;
    hkDataWorldDict_ObjectTracker_trackClass(self->tracker, dataClassDict);
    int innerIndex = 0;
    if ((int)hkClass_getNumDeclaredMembers((char*)klass) <= 0)
        return (hkDataClassImpl*)dataClassDict;
    Struct_140c5bd50_v16* unk40 = (Struct_140c5bd50_v16*)&dataClassDict->members;
    do {
        Struct_140c5bd50_v39* object = (Struct_140c5bd50_v39*)hkClass_getDeclaredMember((char*)klass, (char*)(unsigned long long)(unsigned int)innerIndex);
        int unk18 = 0;
        hkReferencedObject_AddReference(g_InternedStringRefCounted);
        char* unk08 = g_InternedStringRefCounted;
        char* curObject = (char*)object;
        if ((object->memberFlags & 0x400) == 0) {
            unsigned int unk19 = object->subType;
            unsigned int type = object->type;
            unsigned int tupleSize = hkClassMember_getCstyleArraySize((char*)object);
            unsigned long long itemClass = hkClassMember_getClass((char*)object);
            int dataObjectType = GetDataObjectType(type, unk19, (void*)itemClass, tupleSize);
            curObject = (char*)object;
            unk18 = dataObjectType;
            if (hkClassMember_getClass((char*)object)) {
                char* memberDefault = (char*)hkClassMember_getAttribute((char*)object, DAT_1420c8b38);
                if (memberDefault) {
                    unsigned long long memberAccessor[2];
                    unsigned long long internRef;
                    hkClassMemberAccessor_ctor_b0160((long long)memberAccessor, (unsigned long long*)memberDefault, (long long)str_typeName);
                    unsigned long long key = *(unsigned long long*)hkClassMemberAccessor_asCstring((char*)memberAccessor, 0);
                    void** internClassNameHandle = hkDataWorldDict_ObjectTracker_internClassNameHandle((char*)self->tracker, &internRef, key);
                    if (*internClassNameHandle)
                        hkReferencedObject_AddReference((char*)*internClassNameHandle);
                    hkReferencedObject_RemoveReference((RefObj*)g_InternedStringRefCounted);
                    unk08 = (char*)*internClassNameHandle;
                    if (internRef)
                        hkReferencedObject_RemoveReference((RefObj*)internRef);
                    internRef = 0;
                } else {
                    unsigned long long enumClass = hkClassMember_getClass((char*)object);
                    char* enumDefault = (char*)hkClass_getAttribute((char*)enumClass, DAT_1420c8b38);
                    if (enumDefault) {
                        unsigned long long enumAccessor[8];
                        unsigned long long enumRef;
                        hkClassMemberAccessor_ctor_b0160((long long)enumAccessor, (unsigned long long*)enumDefault, (long long)str_typeName);
                        unsigned long long key = *(unsigned long long*)hkClassMemberAccessor_asCstring((char*)enumAccessor, 0);
                        void** internClassNameHandle = hkDataWorldDict_ObjectTracker_internClassNameHandle((char*)self->tracker, &enumRef, key);
                        if (*internClassNameHandle)
                            hkReferencedObject_AddReference((char*)*internClassNameHandle);
                        hkReferencedObject_RemoveReference((RefObj*)g_InternedStringRefCounted);
                        unk08 = (char*)*internClassNameHandle;
                        if (enumRef)
                            hkReferencedObject_RemoveReference((RefObj*)enumRef);
                        enumRef = 0;
                    } else {
                        unsigned long long memberClass = hkClassMember_getClass((char*)object);
                        unsigned long long memberClassName = hkClass_getName((char*)memberClass);
                        unsigned long long memberRef;
                        void** internClassNameHandle = hkDataWorldDict_ObjectTracker_internClassNameHandle((char*)self->tracker, &memberRef, memberClassName);
                        if (*internClassNameHandle)
                            hkReferencedObject_AddReference((char*)*internClassNameHandle);
                        hkReferencedObject_RemoveReference((RefObj*)g_InternedStringRefCounted);
                        unk08 = (char*)*internClassNameHandle;
                        if (memberRef)
                            hkReferencedObject_RemoveReference((RefObj*)memberRef);
                        memberRef = 0;
                    }
                }
            }
        }
        void* unk00;
        void* pointedName = *(void**)curObject;
        if (pointedName) {
            void* classNameKey = pointedName;
            char* unk78 = (char*)((Struct_140c5bd50_tracker*)self->tracker)->stringMap;
            unk00 = hkCachedHashMap_getWithDefault(unk78, classNameKey, 0);
            if (!unk00) {
                unk00 = hkString_strDup_a5e80(pointedName);
                hkCachedHashMap_insert_b5b10((Tab140ab5b10*)unk78, (const char*)unk00, unk00);
            }
        } else {
            unk00 = 0;
        }
        int unk1C = hkClassMember_getCstyleArraySize((char*)object);
        hkReferencedObject_AddReference(g_InternedStringRefCounted);
        if (unk08)
            hkReferencedObject_AddReference(unk08);
        hkReferencedObject_RemoveReference((RefObj*)g_InternedStringRefCounted);
        if (unk40->count == (int)(unk40->capacityFlags & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)dataClassDict->worldDict->unk18, (ArrData*)unk40, 0x28);
        Struct_140c5bd50_v37* entry = &((Struct_140c5bd50_v37*)(*(char**)unk40))[(long long)unk40->count];
        if (entry) {
            entry->name = unk00;
            if (unk08)
                hkReferencedObject_AddReference(unk08);
            entry->className = unk08;
            entry->objectType = unk18;
            entry->tupleSize = unk1C;
            entry->unk10 = 0;
            entry->unk20 = 0;
        }
        ++unk40->count;
        if (unk08) {
            hkReferencedObject_RemoveReference((RefObj*)unk08);
            hkReferencedObject_RemoveReference((RefObj*)unk08);
        }
        innerIndex = innerIndex + 1;
    } while (innerIndex < (int)hkClass_getNumDeclaredMembers((char*)klass));
    return (hkDataClassImpl*)dataClassDict;
}
