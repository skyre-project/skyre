// name: hkDataWorldDict::newClass  // src: HAVOK_SDK (vtable slot 0x3 of hkDataWorldDict, declared by hkDataWorld: hkDataClassImpl* newClass(void* cinfo))
// sub_140c5ba10: allocate 0x60-byte node via TLS allocator, link parent/child refs, add per-entry records; returns node.
#include "types/hkDataClassImpl.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkDataWorldDict.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "types/hkDataClassDict.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c5ba10_tracker: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5ba10_tracker {
    unsigned char _pad_0[0x8];
    unsigned char classMap[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char internedStrings[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5ba10_tracker) == 0x80, "Struct_140c5ba10_tracker layout");
}

namespace {
// Struct_140c5ba10_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5ba10_v9 {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5ba10_v9) == 0x10, "Struct_140c5ba10_v9 layout");
}

// hkDataClassDict in sub_140c5ba10: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140c5ba10_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5ba10_a2 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int version;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* parentName;                        // 10  src: GUESS (low)
    void* members;                        // 18  src: GUESS (medium)
    int memberCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c5ba10_a2) == 0x28, "Struct_140c5ba10_a2 layout");
}

namespace {
// Struct_140c5ba10_r15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5ba10_r15 {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int memberType;                 // 08  src: GUESS (low)
    unsigned int unk0C;                 // 0C
    void* className;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5ba10_r15) == 0x18, "Struct_140c5ba10_r15 layout");
}

namespace {
// Struct_140c5ba10_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5ba10_v11 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5ba10_v11) == 0x10, "Struct_140c5ba10_v11 layout");
}

namespace {
// Struct_140c5ba10_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkDataClassDict at the same offsets
struct Struct_140c5ba10_v8 {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    void* parent;  // 28
};
static_assert(sizeof(Struct_140c5ba10_v8) == 0x30, "Struct_140c5ba10_v8 layout");
}

struct RefObj;
struct Tab140ab5b10;

extern "C" unsigned int DAT_14325a844;

extern "C" void* hkDataClassDict_ctor(void* self, hkDataWorldDict* ctx, void* a, unsigned int b);  // 140c5d7c0
extern "C" void hkDataWorldDict_ObjectTracker_trackClass(void* self, void* node);  // 140c63c40
extern "C" long long hkDataWorldDict_ObjectTracker_internClassNameHandle(void* self, RefObj** out, void* key);  // 140c61840
extern "C" void hkDataClassDict_addMember(void* self, void* a, unsigned int b, long long c, unsigned int d, void* e);  // 140c5f4c0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkDataClassImpl* /* src: LE_MAP */ sub_140c5ba10(hkDataWorldDict* dataWorldDict /* src: GUESS (medium) */, Struct_140c5ba10_a2* cinfo /* name src: FO4_PDB */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = tls->heap;
    hkDataClassDict* obj = (hkDataClassDict*)alloc->blockAlloc(0x60);
    obj->memSize = 0x60;
    Struct_140c5ba10_v8* klass = (Struct_140c5ba10_v8*)hkDataClassDict_ctor(obj, dataWorldDict, cinfo->name, cinfo->version);
    void* parentName = cinfo->parentName;
    if (parentName) {
        hkReferencedObject* parentClass = (hkReferencedObject*)hkCachedHashMap_getWithDefault(((Struct_140c5ba10_tracker*)dataWorldDict->tracker)->classMap, parentName, 0);
        if (parentClass)
            ++((Struct_140c5ba10_v9*)parentClass)->refCount;
        Struct_140c5ba10_v11* oldParent = (Struct_140c5ba10_v11*)klass->parent;
        if (oldParent) {
            if (--oldParent->refCount == 0)
                (*(void (**)(void*, int))(oldParent->vtbl))(oldParent, 1);
        }
        klass->parent = parentClass;
    }
    ++klass->refCount;
    hkDataWorldDict_ObjectTracker_trackClass(dataWorldDict->tracker, klass);
    int i = 0;
    if (cinfo->memberCount > 0) {
        __int64 off = 0;
        RefObj* nameRef;
        do {
            Struct_140c5ba10_r15* r15 = (Struct_140c5ba10_r15*)((char*)cinfo->members + off);
            void* rdi = r15->name;
            void* rbx;
            if (rdi) {
                void* tab = ((Struct_140c5ba10_tracker*)dataWorldDict->tracker)->internedStrings;
                rbx = hkCachedHashMap_getWithDefault(tab, rdi, 0);
                if (!rbx) {
                    rbx = hkString_strDup_a5e80(rdi);
                    hkCachedHashMap_insert_b5b10((Tab140ab5b10*)tab, (const char*)rbx, rbx);
                }
            } else {
                rbx = 0;
            }
            long long nameHandle = hkDataWorldDict_ObjectTracker_internClassNameHandle(dataWorldDict->tracker, &nameRef, r15->className);
            hkDataClassDict_addMember(klass, rbx, r15->memberType, nameHandle, r15->unk0C, 0);
            if (nameRef)
                hkReferencedObject_RemoveReference(nameRef);
            ++i;
            nameRef = 0;
            off += 0x20;
        } while (i < cinfo->memberCount);
    }
    return (hkDataClassImpl*)klass;
}
