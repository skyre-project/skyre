// PathingRequestLOS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestLOS.h
#include "polymorphic_object.h"
#include "types/BSPathingStreamWrite.h"
#include "types/BSPathingStreamRead.h"
#include "types/PathingRequest.h"
#include <intrin.h>
#include "types/PathingRequestLOS.h"
#include "types/BSPathingRequest.h"
#include <stdint.h>
#include <windows.h>
#include "skd_ints.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404f80b0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f80b0_refObj {
    unsigned char _pad_0[0x80];
    int refCount;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f80b0_refObj) == 0x84, "Struct_1404f80b0_refObj layout");
}

namespace {
// Struct_1404f81e0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f81e0_newRef {
    unsigned char _pad_0[0x80];
    int refCount;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f81e0_newRef) == 0x84, "Struct_1404f81e0_newRef layout");
}

namespace {
// Struct_1404f81e0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f81e0_oldRef {
    char* unk00;  // 00
    unsigned char _pad_8[0x78];
    int refCount;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1404f81e0_oldRef) == 0x88, "Struct_1404f81e0_oldRef layout");
}

namespace {
// Struct_1404f8430_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f8430_p {
    unsigned char _pad_0[0x4];
    unsigned char y[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char z[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f8430_p) == 0x10, "Struct_1404f8430_p layout");
}

namespace {
// Struct_1404f8790_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f8790_refObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x78];
    int refCount;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1404f8790_refObj) == 0x88, "Struct_1404f8790_refObj layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char BSTArray_CopyTo_f8520(clib::BSTArray<void>* src, clib::BSTArray<void>* dst);  // 1404f8520
extern "C" char DAT_1418dfeb8[];
extern "C" unsigned int DAT_1431ee9c8;
extern "C" char DAT_1418dfef0[];
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void PathingRequest_Write(__int64 aw1, __int64 aw2);  // 1404e3380
extern "C" void PathingRequest_Read(void*, void*);  // 1404e3390
extern "C" void BSTArray12_Resize(void* p, unsigned int n);  // 1404f88d0
extern "C" void PathingRequest_dtor(void** a);  // 1404e3290
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void operator_delete_sized();  // 1415a743c
// 140ce0f30
typedef void (*fn_rcx_t)(void*);

// sub_1404f80b0  name: PathingRequestLOS::PathingRequestLOS  // src: FO4_PDB (??0PathingRequestLOS@@QEAA@AEBV0@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 11.6)
PathingRequestLOS* PathingRequestLOS::Construct(PathingRequestLOS* src /* src: GUESS (high) */) {
    SKD_FN(1404f80b0);
    this->Construct_1404e32b0(src);
    // vtable pointer of PathingRequestLOS, set after the base copy
    *(char**)this = PathingRequestLOS_vftable;
    this->losGridMap = src->losGridMap;
    Struct_1404f80b0_refObj* refObj = (Struct_1404f80b0_refObj*)src->losGridMap;  // src: GUESS (low)
    if (refObj)
        _InterlockedIncrement((volatile long*)&refObj->refCount);
    BSTArrayHeapAllocator_ctor((char*)&this->ignoreLocations);
    BSTArrayBase_ctor((char*)&this->ignoreLocations.size);
    this->ignoreLocationRadius = src->ignoreLocationRadius;
    // 8-byte zero store covers unk124 and the float block; kept as raw store
    *(unsigned long long*)&this->searchCenter.x = 0;
    *(unsigned int*)&this->searchCenter.z = 0;
    BSTArray_CopyTo_f8520(&src->ignoreLocations, &this->ignoreLocations);
    float copy130 = src->searchCenterRadius;  // src: GUESS (low)
    float copy128 = src->searchCenter.y;  // src: GUESS (low)
    float copy12C = src->searchCenter.z;  // src: GUESS (low)
    this->searchCenter.x = src->searchCenter.x;
    this->searchCenter.y = copy128;
    this->searchCenter.z = copy12C;
    this->searchCenterRadius = copy130;
    return this;
}

// sub_1404f81e0  name: PathingRequestLOS::CopyTo  // src: LE_MAP (?CopyTo@PathingRequestLOS@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of PathingRequestLOS)
long long PathingRequestLOS::CopyTo(PathingRequestLOS* apDest /* name src: FO4_PDB */) {
    SKD_FN(1404f81e0);
    this->BSPathingRequest::CopyTo(apDest);
    // Swap the refcounted object at unk100: retain the new one, release the old one.
    Struct_1404f81e0_newRef* newRef = (Struct_1404f81e0_newRef*)this->losGridMap;  // src: GUESS (medium)
    Struct_1404f81e0_oldRef* oldRef = (Struct_1404f81e0_oldRef*)apDest->losGridMap;  // src: GUESS (medium)
    if ((char*)newRef != (char*)oldRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->refCount);
        apDest->losGridMap = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    BSTArray_CopyTo_f8520(&apDest->ignoreLocations, &this->ignoreLocations);
    apDest->ignoreLocationRadius = this->ignoreLocationRadius;
    float val128 = this->searchCenter.y;  // src: GUESS (low)
    float val12C = this->searchCenter.z;  // src: GUESS (low)
    float val130 = this->searchCenterRadius;  // src: GUESS (low)
    uint32_t r = *(uint32_t*)&this->searchCenter.x;  // src: GUESS (low)
    apDest->searchCenter.y = val128;
    apDest->searchCenter.z = val12C;
    *(uint32_t*)&apDest->searchCenter.x = r;
    apDest->searchCenterRadius = val130;
    return r;
}

// sub_1404f82b0  name: PathingRequestLOS::GetType  // src: LE_MAP (?GetType@PathingRequestLOS@@UBEIXZ, matched by vtable slot 0x1 of PathingRequestLOS)
unsigned int PathingRequestLOS::GetSingleton() {
    SKD_FN(1404f82b0);
    unsigned int cached = PathingRequestLOS_GetClassType_icrc;  // src: GUESS (high) (cached copy of the global)
    if (!cached) {
        BSCRC32_GenerateCRC_e2240(&PathingRequestLOS_GetClassType_icrc, str_PathingRequestLOS, 0);
        return PathingRequestLOS_GetClassType_icrc;
    }
    return cached;  // src: GUESS (low)
}

// sub_1404f8330  name: PathingRequestLOS::Write  // src: LE_MAP (?Write@PathingRequestLOS@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0x3 of PathingRequestLOS)
// sub_1404f8330: PathingRequestLOS stream save
void PathingRequestLOS::Save(BSPathingStreamWrite* stream /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(1404f8330);
    PathingRequest_Write((__int64)this, (__int64)stream);
    uint32_t count = this->ignoreLocations.size;  // number of 12-byte points in unk108  // src: GUESS (medium)
    stream->DoWrite_4(count);
    if (count != 0) {
        size_t offset = 0;  // byte offset into the point array  // src: GUESS (medium)
        u64 rem = count;  // src: GUESS (medium)
        do {
            char* base = (char*)(*(void**)&this->ignoreLocations);  // src: GUESS (medium)
            stream->DoWrite_1(*(float*)(base + offset));
            stream->DoWrite_1(*(float*)(base + offset + 0x4));
            stream->DoWrite_1(*(float*)(base + offset + 0x8));
            offset += 0xc;
            --rem;
        } while (rem != 0);
    }
    // 0x120/0x124 are read as floats here although the header lists them as uint32_t
    stream->DoWrite_1(this->ignoreLocationRadius);
    stream->DoWrite_1(this->searchCenter.x);
    stream->DoWrite_1(this->searchCenter.y);
    stream->DoWrite_1(this->searchCenter.z);
    stream->DoWrite_1(this->searchCenterRadius);
}

// sub_1404f8430  name: PathingRequestLOS::Read  // src: LE_MAP (?Read@PathingRequestLOS@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x4 of PathingRequestLOS)
__int64 PathingRequestLOS::Load(BSPathingStreamRead* ser /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(1404f8430);
    unsigned int count;  // src: GUESS (medium)
    // base-class serializer runs first, then the count-prefixed entry list
    PathingRequest_Read(this, ser);
    ser->DoRead_4(&count);
    BSTArray12_Resize(&this->ignoreLocations, count);
    unsigned int i = 0;  // src: GUESS (low)
    if (i < count) {
        do {
            Struct_1404f8430_p* p = (Struct_1404f8430_p*)((char*)(*(void**)&this->ignoreLocations) + 12 * i);  // src: GUESS (medium)
            ser->DoRead_1(p);
            ser->DoRead_1(&p->y);
            ser->DoRead_1(&p->z);
            i++;
        } while (i < count);
    }
    ser->DoRead_1(&this->ignoreLocationRadius);
    ser->DoRead_1(&this->searchCenter.x);
    ser->DoRead_1(&this->searchCenter.y);
    ser->DoRead_1(&this->searchCenter.z);
    return ((long long (*)(void*, void*))(*(const BSPathingStreamRead_vtbl**)ser)->DoRead_1)(ser, &this->searchCenterRadius);
}

// sub_1404f8790  name: PathingRequestLOS::`scalar deleting destructor'  // src: LE_MAP (??_GPathingRequestLOS@@UAEPAXI@Z, matched by vtable slot 0x0 of PathingRequestLOS)
// sub_1404f8790: teardown of sub-object at +0x108/+0x118 with refcount release at +0x100; optional free when flag bit0 set.
PathingRequestLOS* PathingRequestLOS::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f8790);
    if (*(void**)&this->ignoreLocations) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->ignoreLocations);
        this->ignoreLocations.size = 0;
    } else {
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&this->ignoreLocations.size);
    }
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&this->ignoreLocations);
    Struct_1404f8790_refObj* refObj = (Struct_1404f8790_refObj*)this->losGridMap;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1) {
        void** vt = (void**)refObj->unk00;  // src: GUESS (high)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    PathingRequest_dtor((void**)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x138);
    return this;
}

// sub_1404f82f0  name: PathingRequestLOS::GetClassType  // src: FO4_PDB (PathingRequestLOS::GetClassType, obj order: same position between paired neighbours, sim 0.87)
// sub_1404f82f0: lazily initialises dword_1431EE9C8 via sub_140ce2240("PathingRequestLOS") and returns it.
// static
unsigned PathingRequestLOS::GetClassType_1404f82f0() {
    SKD_FN(1404f82f0);
    if ((*(unsigned*)&PathingRequestLOS_GetClassType_icrc) == 0) {
        BSCRC32_GenerateCRC_e2240(&(*(unsigned*)&PathingRequestLOS_GetClassType_icrc), "PathingRequestLOS", 0);
    }
    return (*(unsigned*)&PathingRequestLOS_GetClassType_icrc);
}

// sub_1404f86b0  name: PathingRequestLOS::~PathingRequestLOS  // src: FO4_PDB (??1PathingRequestLOS@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 11.3)
// sub_1404f86b0: if *(a1) then sub_140ce0ed0(a1), zero a1+0x10; then sub_140ce0ca0(a1+0x10); tail sub_140ce0f30(a1)
void PathingRequestLOS::Destruct_1404f86b0() {
    SKD_FN(1404f86b0);
    clib::BSTArray<void>* self /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    try {
        if (self->data) {
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(self);
            self->size = 0;
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)((char*)self + 0x10);
        } else {
            ((void (*)(void*))BSTArrayBase_dtor_e0ca0)((char*)self + 0x10);
        }
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
