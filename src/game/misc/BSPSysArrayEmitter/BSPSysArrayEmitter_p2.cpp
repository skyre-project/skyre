// BSPSysArrayEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysArrayEmitter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPSysArrayEmitter.cpp.
#include "types/Struct_140fe0b60.h"
#include "types/NiRefObject.h"
#include "types/BSPSysArrayEmitter.h"
#include <stdint.h>
#include <intrin.h>
#include "types/NiExtraData.h"
#include "types/NiObjectNET.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fe0b60_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe0b60_newObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe0b60_newObj) == 0xC, "Struct_140fe0b60_newObj layout");
}

// Opaque_140fe0b60_oldVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe0b60_oldVal;
namespace {
// Struct_140fe0b60_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fe0b60_dst {
    unsigned char _pad_0[0x88];
    long long unk88;  // 88
    unsigned char _pad_90[0x2];
    unsigned short unk92;               // 92
    unsigned short unk94;               // 94
    unsigned char _pad_96[0x2];
};
static_assert(sizeof(Struct_140fe0b60_dst) == 0x98, "Struct_140fe0b60_dst layout");
}
extern "C" void NiPSysVolumeEmitter_CopyMembers(__int64 aw1, __int64 aw2, __int64 aw3);  // 140fc0300
extern "C" __int64 NiTPointerArray_Resize(clib::NiTArray<void>* ptrArray, unsigned int newCount);  // 140fe2070
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void ReleaseGlobalRefObject_b2430();  // 1417b2430
extern "C" void* DAT_14332e1d8;
extern "C" int DAT_14332e1e0;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void NiTObjectArray_SetAtGrow(char* self /* src: GUESS (low) */, unsigned int idx /* src: GUESS (low) */, void* ref /* src: GUESS (low) */);  // 140fe1f50
extern "C" __int64 DAT_14332e1d0;
namespace {
struct RefHold {
    volatile long* rc;  // src: GUESS (medium)
    char* obj;  // src: GUESS (medium)
    ~RefHold() {
        if (_InterlockedExchangeAdd(rc, -1) == 1)
            (*(void (**)(void*))(*(char**)obj + 8))(obj);
    }
};
}

// sub_140fe0b60  name: BSPSysArrayEmitter::CopyMembers  // src: GUESS (confidence: high) (calls base-class copy first, then copies the refcounted pointer array at +0x88 with its count at +0x)
// sub_140fe0b60: BSPSysArrayEmitter::CopyMembers
void BSPSysArrayEmitter::CopyMembers(Struct_140fe0b60* dst__p, __int64 ctx /* src: GUESS (low) */) {
    SKD_FN(140fe0b60);
    Struct_140fe0b60* dst /* src: GUESS (medium) */ = dst__p;
    NiPSysVolumeEmitter_CopyMembers((__int64)this, (__int64)dst, ctx);
    unsigned int count = this->objectsSize;  // src: GUESS (medium) (entries to copy, uint16 at +0x92)
    if (count != 0) {
        // NiTPointerArray::Resize on the destination array at +0x80
        NiTPointerArray_Resize((clib::NiTArray<void>*)((__int64)dst + 0x80), count);
        __int64 byteOff = 8LL * count;  // src: GUESS (medium) (byte offset of the last 8-byte slot)
        do {
            byteOff -= 8;
            __int64 srcBase = (long long)this->objectsBase;  // src: GUESS (medium) (source array base)
            --count;
            if (NiTObjectArray_SetAtGrow_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&NiTObjectArray_SetAtGrow_guard);
                if (NiTObjectArray_SetAtGrow_guard == -1) {
                    NiTObjectArray_SetAtGrow_static_pNiRefObject = nullptr;
                    crt_atexit(ReleaseGlobalRefObject_b2430);
                    crt_Init_thread_footer(&NiTObjectArray_SetAtGrow_guard);
                }
            }
            __int64 dstBase;  // src: GUESS (medium) (destination array base)
            if (count >= dst->unk92) {
                // Destination count grows to cover this index; track the sentinel-slot count.
                dst->unk92 = count + 1;
                if (*(void**)(srcBase + byteOff) != NiTObjectArray_SetAtGrow_static_pNiRefObject)
                    ++dst->usedEntryCount;
                dstBase = dst->unk88;
            } else {
                dstBase = dst->unk88;
                Opaque_140fe0b60_oldVal* oldVal = (Opaque_140fe0b60_oldVal*)*(void**)(dstBase + byteOff);  // src: GUESS (medium) (value being overwritten)
                if (*(void**)(srcBase + byteOff) != NiTObjectArray_SetAtGrow_static_pNiRefObject) {
                    if (oldVal == NiTObjectArray_SetAtGrow_static_pNiRefObject)
                        ++dst->usedEntryCount;
                } else {
                    if (oldVal != NiTObjectArray_SetAtGrow_static_pNiRefObject)
                        --dst->usedEntryCount;
                }
            }
            Struct_140fe0b60_newObj* newObj = (Struct_140fe0b60_newObj*)*(char**)(srcBase + byteOff);  // src: GUESS (medium) (refcounted object from source)
            char** slot = (char**)(dstBase + byteOff);  // src: GUESS (medium) (destination slot)
            NiRefObject* oldObj = (NiRefObject*)*slot;  // src: GUESS (medium) (object previously in slot)
            if (((char*)oldObj) != (char*)newObj) {
                // Swap the slot to the new object, keeping refcounts balanced.
                if (newObj)
                    _InterlockedIncrement((volatile long*)&newObj->refCount);
                *slot = (char*)newObj;
                if (oldObj) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
                        oldObj->DeleteThis();
                }
            }
        } while (count != 0);
    }
}

// sub_140fe1270  name: BSPSysArrayEmitter::Add  // src: FO4_PDB (BSPSysArrayEmitter::Add, Diaphora partial match (Local affinity, ratio 0.717), agrees with candidate rank 1)
__int64 BSPSysArrayEmitter::Add(volatile long* apObject /* name src: FO4_PDB */) {
    SKD_FN(140fe1270);
    __int64 result = 0;  // src: GUESS (medium)
    if (apObject) {
        NiObjectNET* obj = (NiObjectNET*)apObject;  // src: GUESS (medium)
        result = (__int64)obj->AsNode();
        if (((void*)obj) == this->emitterObj)
            return 0;
        unsigned int mode = this->type;  // src: GUESS (low)
        bool accept;  // src: GUESS (medium)
        if (mode) {
            NiExtraData* found = (NiExtraData*)result;  // src: GUESS (low)
            if (mode == 1)
                found = obj->GetExtraData(&g_strPAP);
            accept = found != 0;
        } else {
            if (obj->AsGeometry())
                accept = true;
            else
                accept = obj->AsNiGeometry() != nullptr;
        }
        if (accept) {
            NiObjectNET* objRef = obj;  // src: GUESS (medium)
            _InterlockedIncrement(apObject + 2);
            unsigned int index = this->objectsSize;  // src: GUESS (medium)
            if (index >= this->objectsMaxSize)
                NiTPointerArray_Resize((clib::NiTArray<void>*)(&this->objects), index + this->objectsGrowBy);
            NiTObjectArray_SetAtGrow((char*)&this->objects, index, &objRef);
            RefHold hold = {apObject, (char*)obj};  // src: GUESS (medium)
        }
    }
    return result;
}
