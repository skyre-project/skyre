// name: hkObjectSerialize::readObject  // src: HAVOK_SDK (called from a matched function 0.723, 11 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkReferencedObject * hkObjectSerialize::readObject(hkDisplaySerializeIStream *,hkSerializeUtil::ErrorDetails &))
// sub_141159e80: Havok hkObjectSerialize::readObject (deserializes a referenced object from stream/tagfile)
#include "types/hkMemoryAllocator.h"
#include "types/hkMonitorStream.h"
#include "types/hkMonitorStream__TimerCommand.h"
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
    hkMonitorStream* tls1 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* beginRec = (hkMonitorStream__TimerCommand*)tls1->end;
    if ((uint64_t)beginRec < ((unsigned long long)tls1->capacityMinusPadding)) {
        beginRec->name = "Ttread obj";
        beginRec->timeStamp = __rdtsc();
        tls1->end = (char *)(uint64_t)&beginRec->next;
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

    hkMonitorStream* tls2 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* lenRec = (hkMonitorStream__TimerCommand*)tls2->end;
    if ((uint64_t)lenRec < ((unsigned long long)tls2->capacityMinusPadding)) {
        lenRec->name = "Mibytes";
        (*(float*)&lenRec->timeStamp) = n;
        tls2->end = (char *)(uint64_t)&lenRec->next;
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
    hkMonitorStream* tls3 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* endRec = (hkMonitorStream__TimerCommand*)tls3->end;
    if ((uint64_t)endRec < ((unsigned long long)tls3->capacityMinusPadding)) {
        endRec->name = (const char *)str_Et;
        endRec->timeStamp = __rdtsc();
        tls3->end = (char *)(uint64_t)&endRec->next;
    }

    arr.size = 0;
    if (arr.capAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, arr.capAndFlags & 0x3FFFFFFF);
    }
    return (hkReferencedObject*)result;
}
