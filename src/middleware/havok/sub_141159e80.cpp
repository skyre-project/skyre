// name: hkObjectSerialize::readObject  // src: HAVOK_SDK (called from a matched function 0.723, 11 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkReferencedObject * hkObjectSerialize::readObject(hkDisplaySerializeIStream *,hkSerializeUtil::ErrorDetails &))
// sub_141159e80: Havok hkObjectSerialize::readObject (deserializes a referenced object from stream/tagfile)
#include "types/hkMemoryAllocator.h"
#include "types/hkError.h"
#include "types/hkDisplaySerializeIStream.h"
#include "types/hkSerializeUtil__ErrorDetails.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141159e80_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141159e80_vftable {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141159e80_vftable) == 0x40, "Struct_141159e80_vftable layout");
}

namespace {
// Struct_141159e80_regVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141159e80_regVtbl {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141159e80_regVtbl) == 0x28, "Struct_141159e80_regVtbl layout");
}

namespace {
// Struct_141159e80_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141159e80_p1 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141159e80_p1) == 0x18, "Struct_141159e80_p1 layout");
}

namespace {
// Struct_141159e80_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141159e80_p2 {
    char* timerName;                        // 00  src: GUESS (medium)
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141159e80_p2) == 0x18, "Struct_141159e80_p2 layout");
}

namespace {
// Struct_141159e80_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141159e80_p3 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141159e80_p3) == 0x18, "Struct_141159e80_p3 layout");
}

namespace {
// Struct_141159e80_tls1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141159e80_tls1 {
    unsigned char _pad_0[0x8];
    unsigned long long beginRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141159e80_tls1) == 0x20, "Struct_141159e80_tls1 layout");
}

namespace {
// Struct_141159e80_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141159e80_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long lenRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141159e80_tls2) == 0x20, "Struct_141159e80_tls2 layout");
}

namespace {
// Struct_141159e80_tls3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141159e80_tls3 {
    unsigned char _pad_0[0x8];
    unsigned long long endRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141159e80_tls3) == 0x20, "Struct_141159e80_tls3 layout");
}

namespace {
struct RefObj {
    Struct_141159e80_vftable* vftable;
};

struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};
}  // namespace

extern "C" unsigned int DAT_14325a8e0;
extern "C" void** DAT_1420bce08[];
extern "C" void* DAT_143260f70;
extern "C" char DAT_14325acd0[];
extern "C" void* DAT_14325a898;
extern "C" char DAT_1419c09c0[];

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" char* hkClass_isSuperClass(char* self, char* out, char* startClass);  // 140ab1720
extern "C" void* hkSerializeUtil_loadOnHeap_2b2f0(void* source, unsigned int memSize, void* errorOut, void* classReg, void* typeReg, int options);  // 140c2b2f0
extern "C" void hkIArchive_readArrayGeneric(char* self, unsigned char* p, int size, unsigned count);  // 140cc05c0
extern "C" void hkIArchive_readRaw(char* a, void* buf, int size);  // 140cc06e0
extern "C" hkReferencedObject* hkResource_getContents_hkReferencedObject(long long* self);  // 14115a1b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkReferencedObject* sub_141159e80(hkDisplaySerializeIStream* stream /* name src: FO4_PDB */, hkSerializeUtil__ErrorDetails* errorDetails /* name src: FO4_PDB */) {
    Struct_141159e80_tls1* tls1 = (Struct_141159e80_tls1*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141159e80_p1* beginRec = (Struct_141159e80_p1*)tls1->beginRec;
    if ((uint64_t)beginRec < tls1->streamEnd) {
        beginRec->timerName = "Ttread obj";
        beginRec->timeStamp = __rdtsc();
        tls1->beginRec = (uint64_t)&beginRec->nextCommand;
    }

    ArrData arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capAndFlags = 0x80000000;

    int byteCount;
    hkIArchive_readArrayGeneric((char*)stream, (unsigned char*)&byteCount, 4, 1u);
    int n = byteCount;
    int cap = arr.capAndFlags & 0x3FFFFFFF;
    if (cap < n) {
        int req = n;
        if (n < 2 * cap)
            req = 2 * cap;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &arr, req, 1);
    }
    arr.size = n;
    hkIArchive_readRaw((char*)stream, arr.data, n);

    Struct_141159e80_tls2* tls2 = (Struct_141159e80_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141159e80_p2* lenRec = (Struct_141159e80_p2*)tls2->lenRec;
    if ((uint64_t)lenRec < tls2->streamEnd) {
        lenRec->timerName = "Mibytes";
        lenRec->unk08 = n;
        tls2->lenRec = (uint64_t)&lenRec->nextCommand;
    }

    RefObj* obj = (RefObj*)hkSerializeUtil_loadOnHeap_2b2f0(arr.data, arr.size, errorDetails, nullptr, nullptr, 1);
    char* result = nullptr;
    void* ostream[4];
    char strBuf[512];

    if (obj) {
        void* reg = (*(void* (**)(void*))(*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x20))(hkSingleton_hkBuiltinTypeRegistry_s_instance);
        Struct_141159e80_regVtbl* regVtbl = (Struct_141159e80_regVtbl*)*(void**)reg;
        void* className = (*(void* (**)(RefObj*))(obj->vftable)->unk38)(obj);
        char* hkClass = (*(char* (**)(void*, void*))regVtbl->unk20)(reg, className);
        if (hkClass) {
            if (*hkClass_isSuperClass(hkReferencedObjectClass, (char*)&byteCount, hkClass)) {
                result = (char*)hkResource_getContents_hkReferencedObject((long long*)obj);
                hkReferencedObject_AddReference(result);
                hkReferencedObject_RemoveReference(obj);
                goto done;
            }
            hkErrStream_ctor(ostream, strBuf, 0x200);
            hkOstream_write_char_const((char*)ostream, "Object is not a referenced object.  Ignoring");
            ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0x4FDA0111u, strBuf, "Serialize\\hkObjectSerialize.cpp", 0x17E);
        } else {
            hkErrStream_ctor(ostream, strBuf, 0x200);
            hkOstream_write_char_const((char*)ostream, "Object hkClass not found.  Ignoring.");
            ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0x4FDA0112u, strBuf, "Serialize\\hkObjectSerialize.cpp", 0x183);
        }
        hkOstream_dtor_aeed0(ostream);
        hkReferencedObject_RemoveReference(obj);
    } else {
        hkErrStream_ctor(ostream, strBuf, 0x200);
        hkOstream_write_char_const((char*)ostream, "Object could not be read from tagfile.");
        ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0x4FDA0113u, strBuf, "Serialize\\hkObjectSerialize.cpp", 0x18A);
        hkOstream_dtor_aeed0(ostream);
    }

done:
    Struct_141159e80_tls3* tls3 = (Struct_141159e80_tls3*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141159e80_p3* endRec = (Struct_141159e80_p3*)tls3->endRec;
    if ((uint64_t)endRec < tls3->streamEnd) {
        endRec->timerName = str_Et;
        endRec->timeStamp = __rdtsc();
        tls3->endRec = (uint64_t)&endRec->nextCommand;
    }

    arr.size = 0;
    if (arr.capAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, arr.capAndFlags & 0x3FFFFFFF);
    }
    return (hkReferencedObject*)result;
}
