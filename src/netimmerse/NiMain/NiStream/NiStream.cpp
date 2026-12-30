// NiStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStream.h
#include "types/NiRefObject.h"
#include "ref_release.h"
#include "engine_slots.h"
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "types/NiTLargeObjectArray.h"
#include "types/NiStream.h"
#include <string.h>
#include "types/BSStream.h"
#include <stdint.h>
#include "types/NiSkinPartition.h"
#include "mem_tag_ref8_release_rwlock.h"
#include <intrin.h>
#include "types/NiBinaryStream.h"
#include "types/NiObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    long long unk00;  // 00
};
}

namespace {
// Struct_140ee3980_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee3980_self_2 {
    unsigned char _pad_0[0x304];
    unsigned char unk304[0x4];  // 304  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ee3980_self_2) == 0x308, "Struct_140ee3980_self_2 layout");
}

namespace {
// Struct_140ee4280_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ee4280_b {
    unsigned char _pad_0[0x2C];
    unsigned int size;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee4280_b) == 0x30, "Struct_140ee4280_b layout");
}

namespace {
// Struct_140ee3980_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee3980_self {
    unsigned char _pad_0[0x8];
    unsigned int header;                 // 08  src: GUESS (low) (field of NiStream)
    char unk0C;                         // 0C
    unsigned char _pad_D[0x3F];
    char unk4C;  // 4C
    unsigned char _pad_4D[0x3F];
    char unk8C;  // 8C
    unsigned char _pad_8D[0x43];
    unsigned int arrayAllocator;  // D0  src: GUESS (low)
    unsigned char _pad_D4[0x2C];
    unsigned int nifMaxVersion;                // 100  src: GUESS (low) (field of NiStream)
    unsigned int nifMaxUserDefinedVersion;                // 104  src: GUESS (low) (field of NiStream)
    char inputFilePath;                        // 108  src: GUESS (low) (field of NiStream)
    unsigned char _pad_109[0x103];
    unsigned short saveLittleEndian;  // 20C  src: GUESS (low) (field of NiStream)
    unsigned char _pad_20E[0x22];
    unsigned int objectCount;                // 230  src: GUESS (low)
    unsigned int objectGrowSize;                // 234  src: GUESS (low)
    unsigned char _pad_238[0x18];
    unsigned int objectSizeCount;                // 250  src: GUESS (low)
    unsigned int objectSizeGrowSize;                // 254  src: GUESS (low)
    unsigned char _pad_258[0x18];
    unsigned int topObjectCount;                // 270  src: GUESS (low)
    unsigned int topObjectGrowSize;                // 274  src: GUESS (low)
    unsigned char _pad_278[0x18];
    unsigned int fixedStringCount;                // 290  src: GUESS (low)
    unsigned int fixedStringGrowSize;                // 294  src: GUESS (low)
    unsigned char _pad_298[0x20];
    unsigned int registerHashSize;  // 2B8  src: GUESS (medium)
    unsigned char _pad_2BC[0xC];
    unsigned int registerCount;  // 2C8  src: GUESS (low)
    unsigned char _pad_2CC[0x4];
    unsigned int niAVObjectFlags;                // 2D0  src: GUESS (low) (field of NiStream)
    unsigned short niPropertyFlags;              // 2D4  src: GUESS (low) (field of NiStream)
    unsigned char _pad_2D6[0x2];
    unsigned int backgroundLoadStatus;                // 2D8  src: GUESS (low) (field of NiStream)
    char backgroundLoadExitStatus;                        // 2DC  src: GUESS (low) (field of NiStream)
    unsigned char _pad_2DD[0xB];
    unsigned int postLink;  // 2E8  src: GUESS (low) (field of NiStream)
    unsigned char _pad_2EC[0x14];
    unsigned int unk300;  // 300
    unsigned char _pad_304[0x8];
    unsigned char lastLoadedRTTI[0x104];        // 30C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiStream)
    unsigned int lastError;                // 410  src: GUESS (low) (field of NiStream)
    char lastErrorMessage;                        // 414  src: GUESS (low) (field of NiStream)
    unsigned char _pad_415[0x3];
};
static_assert(sizeof(Struct_140ee3980_self) == 0x418, "Struct_140ee3980_self layout");
}

namespace {
// Struct_140ee4da0_set: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee4da0_set {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee4da0_set) == 0x18, "Struct_140ee4da0_set layout");
}

namespace {
// Struct_140ee3de0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee3de0_slot {
    void* topObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee3de0_slot) == 0x8, "Struct_140ee3de0_slot layout");
}

// Opaque_140ee3980_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee3980_table;

// Opaque_140ee3be0_arrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee3be0_arrA;

// Opaque_140ee3be0_arrB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee3be0_arrB;

// Opaque_140ee3be0_arrC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee3be0_arrC;

namespace {
// Struct_140ee4da0_found: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee4da0_found {
    Struct_140ee4da0_found* next;      // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
    unsigned int arraySize;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ee4da0_found) == 0x18, "Struct_140ee4da0_found layout");
}

namespace {
// Struct_140ee4da0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee4da0_node {
    Struct_140ee4da0_node* next;       // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee4da0_node) == 0x10, "Struct_140ee4da0_node layout");
}
namespace {
typedef long long (*WriteFn)(void* stream, const void* buf, long long n, int* comp, int count);
struct BinStream {
    void* vt;
    int pos;
    int pad;
    void* read;
    WriteFn write;
};
}
extern "C" void* crt_NiMalloc(unsigned long long);  // 140eac790
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void*, void*, int, int);  // 140ce09f0
extern "C" char DAT_141a47188[];
extern "C" char DAT_1417ff7a0[];
extern "C" char DAT_141a470b8[];
extern "C" char DAT_141a470d8[];
extern "C" char DAT_141a470f8[];
extern "C" char DAT_141a47108[];
extern "C" char DAT_141a47148[];
extern "C" unsigned int DAT_1420cede4;
extern "C" unsigned int DAT_1420cede8;
extern "C" char DAT_14331c510;
extern "C" char vtbl_141a47188[];
extern "C" char vtbl_141a47148[];
extern "C" char vtbl_141a47108[];
extern "C" char vtbl_141a470e8[];
extern "C" char vtbl_141a470a8[];
extern "C" char vtbl_141a470c8[];
extern "C" void NiPointer_Release_9aef0(void** smartPtr);  // 14019aef0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
struct BSStringPool__Entry;
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiTMapBase_RemoveAll_e9e00(void** self);  // 140ee9e00
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void NiTLargeArray_NiPointer_NiTNewInterface_SetSize(void*, unsigned);  // 140edd670
namespace {
struct Ref {
    char* p;
    Ref(char* q) {
        p = q;
        if (q) AddRef8(q);
    }
    ~Ref() {
        if (p) Rel8(p);
    }
};
}
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" char DAT_14331c580[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char* BSFixedString_MoveAssign(char* dst /* src: GUESS (low) */, char* src /* src: GUESS (low) */);  // 140eb1250
extern "C" void NiTLargeArray_NiPointer_NiTNewInterface_RemoveAll(char* self);  // 140ee9c10
namespace {
struct Scoped {
    char* p;  // src: GUESS (low)
    __forceinline Scoped(const char* s /* src: GUESS (low) */) { BSFixedString_ctor_b0f90(&p, s); }
    __forceinline ~Scoped() { BSFixedString_Release((clib::BSFixedString*)&p); }
};

__forceinline void AssignElem(char* elem /* src: GUESS (medium) */, const Scoped& s /* src: GUESS (low) */) {
    BSFixedString_MoveAssign(elem, (char*)&s);
}
}
extern "C" void ReturnFalse_ad760(char*);  // 140ead760
extern "C" void* sub_140eaf3c0(const char*, int, int);
typedef char (*VfnOk)(void*);
typedef char (*VfnLoad)(void*, void*);
typedef void (*VfnDel)(void*, int);
namespace {
struct FileGuard {
    void** p;
    __forceinline ~FileGuard() {
        if (p)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" void NiMemStream_ctor_6a900(void*, char* buf, unsigned long long len);  // 14156a900
extern "C" void NiMemStream_dtor(void*);  // 14156a9e0
namespace {
struct Tmp {
    char b[56];
    Tmp(char* buf, unsigned long long len) { NiMemStream_ctor_6a900(b, buf, len); }
    ~Tmp() { NiMemStream_dtor(b); }
};
}
extern "C" void NiMemStream_ctor_6a970(void*);  // 14156a970
extern "C" void* NiMemStream_Str(void*);  // 14156aa90
namespace {
struct Q {
    alignas(8) char b[0x38];  // ctor sub_14156a970 writes to +0x36 (retail room 0x38)
    Q() { NiMemStream_ctor_6a970(this); }
    ~Q() { NiMemStream_dtor(this); }
};
}
extern "C" void BSFixedString_assign_b11e0(long long*, long long*);  // 140eb11e0
extern "C" void NiTLargeArray_SetSize(void*, unsigned);  // 140eea120
extern "C" void BSFixedStringArray_SetAt(void*, unsigned, long long*);  // 140ee9f80
namespace {
typedef unsigned (*VfnHash)(void*, void*);
typedef char (*VfnEq)(void*, void*, void*);
typedef void (*VfnCtor)(void*, void*, void*, unsigned);
typedef void* (*VfnAlloc)(void*);
typedef void (*VfnRel)(void*);

struct Ref_140ee4da0 {
    volatile long* p;
    __forceinline Ref_140ee4da0(volatile long* q) : p(q) {
        if (p)
            _InterlockedIncrement(p + 2);
    }
    __forceinline ~Ref_140ee4da0() {
        if (p) {
            refs::ReleaseAt((NiRefObject*&)p);
        }
    }
};
}
namespace {
// Struct_140ee51a0_countArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee51a0_countArr {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee51a0_countArr) == 0x20, "Struct_140ee51a0_countArr layout");
}
namespace {
// Struct_140ee51a0_valArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee51a0_valArr {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ee51a0_valArr) == 0x20, "Struct_140ee51a0_valArr layout");
}
struct Stream {
    void** vt;
    unsigned pos;
    unsigned pad;
    unsigned (*read)(Stream*, void*, unsigned, unsigned*, unsigned);
};
extern "C" extern void* vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::vftable
extern "C" extern void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable
extern "C" unsigned BSTArrayBase_AddUninitialized(void* base /* src: GUESS (medium) */, void* functor /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */);  // 140ce0a20
extern "C" extern "C" __declspec(thread) char* tls_linkIDBlocks;  // module TLS +0x9b8
extern "C" extern "C" __declspec(thread) char* tls_linkIDs;  // module TLS +0x9c0
namespace {
struct Functor {
    void** vt;
    char* arr;
    __forceinline Functor(char* a /* src: GUESS (low) */) : vt(vtbl_1417efb40), arr(a) {}
    __forceinline ~Functor() { vt = vtbl_1417e1408; }
};
}
// Opaque_140ee57a0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee57a0_a1;
// Opaque_140ee57a0_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee57a0_old;
namespace {
struct NiTArray {
    void* vftbl;
    void** data;
    uint16_t capacity;
    uint16_t firstFreeEntry;
    uint16_t numFilled;
    uint16_t growBy;
};
}
extern "C" NiTArray* DAT_14331c508;

// sub_14019e930  name: NiStream::SaveLinkID  // src: COMMONLIB (vtable slot 0xc: virtual void SaveLinkID(const NiObject* a_object))
// sub_14019e930 -- NiStream/BSStream vslot 0xC: writes one u32 (the value returned by this->vtable[0xB])
// to the output binary stream at this+0x2a0 using its write function pointer (stream+0x18:
// write(stream, buf, nBytes, &compSize, count)), then advances the stream position (stream+8) by the
// number of bytes written (the callee's return value).
void NiStream::SaveLinkID(NiObject* a_object /* src: GUESS (high) */) {
    SKD_FN(14019e930);
    uint32_t linkId = this->GetLinkIDFromObject(a_object);  // src: GUESS (medium)
    NiBinaryStream* stream = this->oStr;  // src: GUESS (medium)
    int compSize = 4;  // src: GUESS (medium)
    *(int*)&stream->_absoluteCurrentPos += (int)((WriteFn)stream->_writeFn)(stream, &linkId, 4, &compSize, 1);
}

// sub_140ee3980  name: NiStream::NiStream  // src: FO4_PDB (order: between 140ee3960 and 140ee3de0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 554, here 597)
// sub_140ee3980 -- NiStream constructor (vtables + field init + hashmap table alloc)
NiStream* NiStream::Construct() {
    SKD_FN(140ee3980);
    Struct_140ee3980_self* self /* src: GUESS (medium) */ = (Struct_140ee3980_self*)this;
    *(void**)self = NiStream_vftable;
    self->header = 100;
    self->unk0C = 0;
    self->unk4C = 0;
    self->unk8C = 0;
    self->arrayAllocator = 0x80000000;
    BSTArrayBase_ctor((void**)self + 0x1f);  // src: GUESS (low)
    void* allocArgs[2];  // src: GUESS (high) -- functor vtable + pointer to the counter at 0xd0
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
    allocArgs[1] = &self->arrayAllocator;
    BSTArrayBase_InitialReserve((void**)self + 0x1f, allocArgs, 0, 8);  // src: GUESS (low)
    *(void**)&((NiStream*)self)->objects.capacity = 0;
    self->objectGrowSize = 0x400;
    self->objectCount = 0;
    ((NiStream*)self)->objects.data = nullptr;
    ((NiStream*)self)->objects.__vftable = NiTLargeObjectArray_NiPointer_NiObject_vftable;
    *(void**)&((NiStream*)self)->objectSizes.capacity = 0;
    self->objectSizeGrowSize = 1;
    self->objectSizeCount = 0;
    ((NiStream*)self)->objectSizes.data = nullptr;
    ((NiStream*)self)->objectSizes.__vftable = NiTLargePrimitiveArray_int_vftable;
    *(void**)&((NiStream*)self)->topObjects.capacity = 0;
    self->topObjectGrowSize = 1;
    self->topObjectCount = 0;
    ((NiStream*)self)->topObjects.data = nullptr;
    ((NiStream*)self)->topObjects.__vftable = NiTLargeObjectArray_NiPointer_NiObject_vftable;
    *(void**)&((NiStream*)self)->fixedStrings.capacity = 0;
    self->fixedStringGrowSize = 0x80;
    self->fixedStringCount = 0;
    ((NiStream*)self)->fixedStrings.data = nullptr;
    ((NiStream*)self)->fixedStrings.__vftable = NiTLargeObjectArray_BSFixedString_vftable;
    ((NiStream*)self)->registerMap.unk00 = NiTMapBase_NiTPointerAllocator_int64_NiObject_Ptr_int_vftable;
    self->registerHashSize = 0x25;
    self->registerCount = 0;
    Opaque_140ee3980_table* table = (Opaque_140ee3980_table*)crt_NiMalloc(0x128);  // src: GUESS (medium) -- hash bucket array, sized by count at 0x2b8
    ((NiStream*)self)->registerMap.unk10 = table;
    memset(table, 0, (unsigned long long)self->registerHashSize << 3);
    ((NiStream*)self)->registerMap.unk00 = NiTPointerMap_NiObject_Ptr_int_vftable;
    ((NiStream*)self)->unk2F0 = nullptr;
    ((NiStream*)self)->backgroundLoadProcedure = nullptr;
    self->unk300 = 2;
    *(unsigned long long*)((Struct_140ee3980_self_2*)self)->unk304 = 0xffffffffffffffffull;
    self->lastError = 0;
    self->lastErrorMessage = 0;
    ((NiStream*)self)->iStr = nullptr;
    ((NiStream*)self)->oStr = nullptr;
    self->nifMaxVersion = NiStream_ms_uiNifMaxVersion;
    self->nifMaxUserDefinedVersion = NiStream_ms_uiNifMaxUserDefinedVersion;
    self->saveLittleEndian = 0x101;
    self->inputFilePath = 0;
    *(void**)&((NiStream*)self)->linkIndex = 0;
    NiStream_bUseDefaultPath = 1;
    self->backgroundLoadStatus = 0;
    self->lastError = 0;
    self->lastErrorMessage = 0;
    ((NiStream*)self)->searchPath = 0;
    self->niAVObjectFlags = 0;
    self->niPropertyFlags = 0;
    self->backgroundLoadExitStatus = 0;
    *(void**)&((NiStream*)self)->load = 0;
    self->postLink = 0;
    memset(&self->lastLoadedRTTI, 0, 0x104);
    memset((void**)self + 0xa3, 0, 0x104);
    return (NiStream*)self;  // src: GUESS (low)
}

// sub_140ee3be0  name: NiStream::~NiStream  // src: LE_MAP (??1NiStream@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ee3be0 -- NiStream destructor body.
void NiStream::Destruct() {
    SKD_FN(140ee3be0);
    BSStream* self /* src: GUESS (high) */ = (BSStream*)this;
    (*(void**)self) = vtbl_141a47188;

    // release owned object at iStr (slot 0x53)
    NiBinaryStream* ownedA = self->iStr;  // src: GUESS (medium)
    if (ownedA) ((PolymorphicObject*)ownedA)->DeletingDtor(1);

    // release owned object at oStr (slot 0x54)
    NiBinaryStream* ownedB = self->oStr;  // src: GUESS (medium)
    if (ownedB) ((PolymorphicObject*)ownedB)->DeletingDtor(1);

    self->RemoveAllObjects();

    // release owned object at slot 0x5f
    void* ownedC = ((NiStream*)self)->backgroundLoadProcedure;  // src: GUESS (medium)
    if (ownedC) ((PolymorphicObject*)ownedC)->DeletingDtor(1);

    ((NiStream*)self)->registerMap.unk00 = vtbl_141a47148;
    NiTMapBase_RemoveAll_e9e00((void**)self + 0x56);
    ((NiStream*)self)->registerMap.unk00 = vtbl_141a47108;
    NiTMapBase_RemoveAll_e9e00((void**)self + 0x56);
    crt_NiFree((char*)((NiStream*)self)->registerMap.unk10);

    ((NiStream*)self)->fixedStrings.__vftable = vtbl_141a470e8;
    // array at slot 0x50: header holds element count, freed via dtor
    Opaque_140ee3be0_arrA* arrA = (Opaque_140ee3be0_arrA*)((NiStream*)self)->fixedStrings.data;  // src: GUESS (medium)
    if (arrA) {
        unsigned long long* hdr = (unsigned long long*)((char*)arrA - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(arrA, 8, *hdr, (void (*)(void*))&BSFixedString_Release);
        operator_delete_array_sized(hdr, *hdr * 8 + 8);
    }

    ((NiStream*)self)->topObjects.__vftable = vtbl_141a470a8;
    // array at slot 0x4c: same layout as above
    Opaque_140ee3be0_arrB* arrB = (Opaque_140ee3be0_arrB*)((NiStream*)self)->topObjects.data;  // src: GUESS (medium)
    if (arrB) {
        unsigned long long* hdr = (unsigned long long*)((char*)arrB - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(arrB, 8, *hdr, (void (*)(void*))&NiPointer_Release_9aef0);
        operator_delete_array_sized(hdr, *hdr * 8 + 8);
    }

    ((NiStream*)self)->objectSizes.__vftable = vtbl_141a470c8;
    crt_NiFree((char*)((NiStream*)self)->objectSizes.data);

    ((NiStream*)self)->objects.__vftable = vtbl_141a470a8;
    // array at slot 0x44: same layout as above
    Opaque_140ee3be0_arrC* arrC = (Opaque_140ee3be0_arrC*)((NiStream*)self)->objects.data;  // src: GUESS (medium)
    if (arrC) {
        unsigned long long* hdr = (unsigned long long*)((char*)arrC - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(arrC, 8, *hdr, (void (*)(void*))&NiPointer_Release_9aef0);
        operator_delete_array_sized(hdr, *hdr * 8 + 8);
    }

    // pick inline buffer or heap pointer depending on the sign of the int at 0x1a
    void* slot = (void**)self + 0x1b;  // src: GUESS (low)
    if (((NiStream*)((void**)self))->groups.unk00 >= 0) slot = ((NiStream*)self)->groups.unk08;
    if (slot != 0) {
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)&((NiStream*)((void**)self))->groups.unk00);
        ((NiStream*)((void**)self))->objectGroups.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0((void**)self + 0x1f);
    }
}

// sub_140ee3de0  name: NiStream::InsertObject  // src: FO4_PDB (NiStream::InsertObject, tufill sim 0.75)
// sub_140ee3de0 -- BSTArray<NiPointer<T>> (at this+0x258) set-at-end: addref val, grow storage if full, adjust the non-null count, assign slot idx with addref/release.
void NiStream::InsertObject(NiSkinPartition* val /* src: GUESS (medium) */) {
    SKD_FN(140ee3de0);
    Ref guard((char*)val);  // src: GUESS (high) holds val alive across the call
    NiTLargeObjectArray* elems = (NiTLargeObjectArray*)(&this->topObjects);  // src: GUESS (medium) BSTArray at +0x258
    unsigned index = elems->_freeIdx;  // src: GUESS (high) current size, new slot is at the end
    unsigned long long index64 = index;  // src: GUESS (high) zero-extended index for slot addressing
    unsigned sizeNow = index;  // src: GUESS (medium) size after a possible grow
    if (index >= elems->_capacity) {
        NiTLargeArray_NiPointer_NiTNewInterface_SetSize(elems, elems->_growthSize + index);
        sizeNow = elems->_freeIdx;
    }
    long long storage;  // src: GUESS (medium) element storage pointer at +0x8
    if (index < sizeNow) {
        storage = (long long)elems->_data;
        if (val == 0) {
            // slot was non-null, removing it drops the non-null count
            if (((Struct_Holder_cap_el*)storage)[index64].unk00 != 0) *(int*)&elems->_size = elems->_size + -1;
        } else if (((Struct_Holder_cap_el*)storage)[index64].unk00 == 0) {
            elems->_size = elems->_size + 1;
        }
    } else {
        elems->_freeIdx = index + 1;
        if (val != 0) elems->_size = elems->_size + 1;
        storage = (long long)elems->_data;
    }
    Struct_140ee3de0_slot* slot = (Struct_140ee3de0_slot*)&((Struct_Holder_cap_el*)storage)[index64];  // src: GUESS (high) element slot being assigned
    char* oldVal = (char*)slot->topObject;  // src: GUESS (high) previous occupant, released after the swap
    if (oldVal != (char*)val) {
        if (val) AddRef8(val);
        slot->topObject = val;
        if (oldVal) Rel8(oldVal);
    }
}

// sub_140ee3f50  name: NiStream::RemoveAllObjects  // src: LE_MAP (?RemoveAllObjects@NiStream@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ee3f50 -- clear arrays at +0x258, +0x280, and +0x240 under critical section DAT_14331c580.
void NiStream::RemoveAllObjects() {
    SKD_FN(140ee3f50);
    EnterCriticalSection(NiStream_ms_kCleanupCriticalSection);
    NiTLargeArray_NiPointer_NiTNewInterface_RemoveAll((char*)&this->topObjects);  // topObjects lives at +0x258
    for (unsigned int idx = 0; idx < this->fixedStrings.freeIdx; ++idx) {  // src: GUESS (medium)
        AssignElem((char*)&((unsigned long long*)this->fixedStrings.data)[(unsigned long long)idx], Scoped(nullptr));
    }
    *(unsigned long long*)&this->fixedStrings.freeIdx = 0;
    for (unsigned int sizeIdx = 0; sizeIdx < this->objectSizes.freeIdx; ++sizeIdx) {  // src: GUESS (medium)
        ((unsigned int*)this->objectSizes.data)[(unsigned long long)sizeIdx] = 0;
    }
    _ReadWriteBarrier();
    *(unsigned long long*)&this->objectSizes.freeIdx = 0;
    LeaveCriticalSection(NiStream_ms_kCleanupCriticalSection);
}

// sub_140ee4030  name: NiStream::Load  // src: LE_MAP (?Load@NiStream@@UAE_NPBD@Z in nimain:NiStream.obj, pair by string; the FO4 pair, by string, has the same name; CommonLib: NiStream::Load3)
// sub_140ee4030 -- load a file by path: copy the path into the name buffer at +0x108 and a
// normalised copy into +0x518 (both 0x104 chars), open it with sub_140eaf3c0(path, 0, 0x8000)
// and, when the stream is valid (vfn 8), hand it to the loader (self vfn 8). Otherwise records
// error 1 at +0x410 and "Cannot open file." at +0x414. The stream is deleted (vfn 0, arg 1).
unsigned int NiStream::Load3(const char* path /* src: GUESS (high) */) {
    SKD_FN(140ee4030);
    char* name = this->inputFilePath;  // src: GUESS (high) (name buffer at +0x108)
    strcpy_s(name, 0x104, path);
    ReturnFalse_ad760(name);
    if (name && *name) {
        strncpy_s(this->filePath, 0x104, name, 0x103);
        ReturnFalse_ad760(this->filePath);
    } else {
        this->filePath[0] = 0;
    }
    void** file = (void**)sub_140eaf3c0(name, 0, 0x8000);  // src: GUESS (medium) (opened stream object)
    FileGuard g = {file};  // src: GUESS (low) (RAII guard that deletes the stream on scope exit)
    unsigned char result = 0;  // src: GUESS (medium) (load result, returned as 32-bit)
    if (file && ((VfnOk)(*(void***)file)[8 / 8])(file)) {
        result = this->Load1((NiBinaryStream*)file);
    } else {
        this->lastError = 1;
        strcpy_s(this->lastErrorMessage, 0x104, "Cannot open file.");
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_140ee4140  name: NiStream::Save3  // src: COMMONLIB (vtable slot 0x6: virtual bool Save3(const char* a_path))
// sub_140ee4140 -- same path preparation as sub_140ee4030 but opens the file with mode 1
// (sub_140eaf3c0(path, 1, 0x8000)) and passes the valid stream to the writer (self vfn 0x20);
// returns its result, or 0 when the file cannot be opened. The stream is deleted (vfn 0, arg 1).
char NiStream::Save3(const char* path /* src: COMMONLIB (vtable slot 0x6) */) {
    SKD_FN(140ee4140);
    char* name = this->inputFilePath;
    strcpy_s(name, 0x104, path);
    ReturnFalse_ad760(name);
    if (name && *name) {
        strncpy_s(this->filePath, 0x104, name, 0x103);
        ReturnFalse_ad760(this->filePath);
    } else {
        this->filePath[0] = 0;
    }
    NiBinaryStream* file = (NiBinaryStream*)sub_140eaf3c0(name, 1, 0x8000);  // src: GUESS (medium) (open stream handle) [retyped file -> NiBinaryStream: GUESS (confidence: medium), read off the code]
    if (file) {
        if (file->good()) {
            char r = this->Save1(file);  // src: GUESS (medium) (save result)
            ((PolymorphicObject*)file)->DeletingDtor(1);
            return r;
        }
        ((PolymorphicObject*)file)->DeletingDtor(1);
    }
    return 0;
}

// sub_140ee4230  name: NiStream::Load  // src: LE_MAP (?Load@NiStream@@UAE_NPADH@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiStream::Load2)
// sub_140ee4230 -- construct local temp, call this->vfunc[1](this,&tmp), destroy temp, return bool
unsigned int NiStream::Load2(char* a_buffer, size_t a_len) {
    SKD_FN(140ee4230);
    Tmp memStream(a_buffer, a_len);  // src: GUESS (medium) -- memory stream wrapping the caller's buffer
    return (unsigned int)(unsigned char)(this->Load1(reinterpret_cast<NiBinaryStream*>(memStream.b)));  // retail 0x140ee4247: rdx/r8 = a_buffer/a_len untouched
}

// sub_140ee4280  name: NiStream::Save  // src: LE_MAP (?Save@NiStream@@UAE_NAAPADAAH@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiStream::Save2)
// sub_140ee4280 -- build a temp query object, run virtual vtbl+0x20(this, &q), return its result and extract two outputs (value via helper, u32 at +0x2c).
unsigned int NiStream::Save2(void** out1 /* src: GUESS (medium) */, unsigned* out2 /* src: GUESS (medium) */) {
    SKD_FN(140ee4280);
    Q q;  // src: GUESS (high) query object passed to the virtual
    unsigned char result = this->Save1((NiBinaryStream*)&q);  // src: GUESS (medium) virtual call result
    *out2 = ((Struct_140ee4280_b*)q.b)->size;
    *out1 = NiMemStream_Str(&q);
    return (unsigned int)(unsigned char)(result);
}

// sub_140ee4300  name: NiStream::Load  // src: FO4_PDB (?Load@NiStream@@UEAA_NPEAVNiBinaryStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiStream::Load1)
// sub_140ee4300 -- if obj->vf1(): self->+0x298 = obj, r = self->vf(0x78); else r=0; self->+0x298 = 0
unsigned char NiStream::Load1(NiBinaryStream* stream) {
    SKD_FN(140ee4300);
    unsigned char r;
    if (stream->good()) {
        this->iStr = stream;
        r = this->LoadStream();
    } else
        r = 0;
    this->iStr = nullptr;
    return r;
}

// sub_140ee4350  name: NiStream::Save  // src: FO4_PDB (?Save@NiStream@@UEAA_NPEAVNiBinaryStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiStream::Save1)
// sub_140ee4350 -- temporarily point oStr at the caller's stream, run the SaveStream vfn (slot 0x10), then clear oStr.
bool NiStream::Save1(NiBinaryStream* stream /* src: GUESS (high) */) {
    SKD_FN(140ee4350);
    this->oStr = stream;
    bool saveOk = ((bool (*)(NiStream*))(*(const NiStream_vtbl**)this)->SaveStream)(this);  // src: GUESS (medium)
    this->oStr = 0;
    return saveOk;  // src: GUESS (low)
}

// sub_140ee4c80  name: NiStream::RegisterFixedString  // src: COMMONLIB (vtable slot 0x8: virtual bool RegisterFixedString(const BSFixedString& a_fixedString))
// sub_140ee4c80 -- add-unique into the pointer array pair at +0x278/+0x280 (count at +0x28c):
// when *a2 is null or not already present in the array at +0x280, look for the first slot of the
// secondary array (+0x278 block: data +8, capacity +0x10, size +0x14, live count +0x18, grow +0x1c)
// that equals the "null" handle returned by sub_140eb0f90 and assign into it (sub_140eb11e0), else
// append (grow with sub_140eea120, insert with sub_140ee9f80). Always returns true.
char NiStream::RegisterFixedString(long long* fixedString__p /* src: GUESS (high) */) {
    clib::BSFixedString* fixedString = (clib::BSFixedString*)fixedString__p;
    SKD_FN(140ee4c80);
    unsigned long long scanIdx = 0;  // src: GUESS (medium)
    long long handleTmp;  // src: GUESS (low)
    NiTLargeObjectArray* strArr;  // src: GUESS (medium)
    long long fixedKey;  // src: GUESS (medium)
    long long nullKey;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)

    long long key = (long long)fixedString->data;  // src: GUESS (medium)
    if (!key)
        goto L7;
    {
        unsigned n = this->fixedStrings.freeIdx;  // src: GUESS (medium)
        unsigned probe = 0;  // src: GUESS (medium)
        if (!n)
            goto L7;
        long long* data = (long long*)this->fixedStrings.data;  // src: GUESS (medium)
        do {
            if (key == data[probe])
                goto found;
            ++probe;
        } while (probe < n);
        goto L7;
    found:
        if (probe == 0xffffffffu) {
        L7:
            strArr = (NiTLargeObjectArray*)&this->fixedStrings;
            nullKey = *(long long*)BSFixedString_ctor_b0f90((char**)&handleTmp, 0);
            fixedKey = (long long)fixedString->data;
            BSFixedString_Release((clib::BSFixedString*)&handleTmp);
            if (fixedKey != nullKey) {
                count = strArr->_freeIdx;
                if (count) {
                    for (;;) {
                        long long curNull = *(long long*)BSFixedString_ctor_b0f90((char**)&handleTmp, 0);  // src: GUESS (low)
                        long long slotVal = *(long long*)(scanIdx * 8 + (char*)strArr->_data);  // src: GUESS (low)
                        BSFixedString_Release((clib::BSFixedString*)&handleTmp);
                        if (slotVal == curNull)
                            break;
                        count = strArr->_freeIdx;
                        scanIdx = (unsigned)(scanIdx + 1);
                        if ((unsigned)scanIdx >= count)
                            goto L11;
                    }
                    BSFixedString_assign_b11e0((long long*)(scanIdx * 8 + (char*)strArr->_data), (long long*)fixedString);
                    ++strArr->_size;
                } else {
                L11:
                    if (count >= strArr->_capacity)
                        NiTLargeArray_SetSize(strArr, count + strArr->_growthSize);
                    BSFixedStringArray_SetAt(strArr, count, (long long*)fixedString);
                }
            }
        }
    }
    return 1;
}

// sub_140ee4da0  name: NiStream::RegisterSaveObject  // src: COMMONLIB (vtable slot 0x9: virtual bool RegisterSaveObject(NiObject* a_object))
// sub_140ee4da0 -- insert a refcounted object into a hash set + ordered array pair. The set at
// +0x2b0 is a polymorphic hash map (vfn 8 hash, 0x10 key-equal, 0x18 construct node, 0x28 alloc
// node; bucket array at +0x2c0, entry count at +0x2c8). If the key is already present returns 0.
// Otherwise a node is chained into its bucket with the current array size as its value, and the
// object is appended to the NiPointer array at +0x218 (data +0x220, capacity +0x228, size +0x22c,
// live count +0x230, grow +0x234; grow via sub_140edd670). Returns 1.
char NiStream::RegisterSaveObject(NiObject* key /* src: GUESS (medium) */) {
    SKD_FN(140ee4da0);
    Struct_140ee4da0_set* set = (Struct_140ee4da0_set*)&this->registerMap;  // src: GUESS (medium) registerMap hash set
    Struct_140ee4da0_node* node = (Struct_140ee4da0_node*)((void***)set->buckets)[((unsigned int (*)(void*, void*))(*(NiTMapBase_vtbl**)set)->KeyToHashIndex)(set, key)];  // src: GUESS (medium) bucket head
    if (node) {
        while (!((char (*)(void*, void*, void*))(*(NiTMapBase_vtbl**)set)->IsKeysEqual)(set, key, node->key)) {  // class: GUESS (confidence: medium) (read, not recorded)
            node = node->next;
            if (!node)
                goto L4;
        }
        return 0;
    }
L4: {
    unsigned arraySize = this->objects.freeIdx;  // src: GUESS (medium) current size of ordered array, stored as node value
    unsigned long long bucketOff = 8ull * ((unsigned int (*)(void*, void*))(*(NiTMapBase_vtbl**)set)->KeyToHashIndex)(set, key);  // src: GUESS (medium) byte offset of bucket
    Struct_140ee4da0_found* found = (Struct_140ee4da0_found*)*(void***)(bucketOff + (char*)this->registerMap.unk10);  // src: GUESS (medium) existing node in bucket
    if (found) {
        while (!((char (*)(void*, void*, void*))(*(NiTMapBase_vtbl**)set)->IsKeysEqual)(set, key, found->key)) {  // class: GUESS (confidence: medium) (read, not recorded)
            found = found->next;
            if (!found)
                goto L7;
        }
        found->arraySize = arraySize;
    } else {
    L7:
        Struct_140ee3de0_slot* newNode = (Struct_140ee3de0_slot*)((void* (*)(void*))(*(NiTMapBase_vtbl**)set)->NewItem)(set);  // src: GUESS (medium) freshly allocated map node
        ((void (*)(void*, void*, void*, unsigned int))(*(NiTMapBase_vtbl**)set)->SetValue)(set, newNode, key, arraySize);
        newNode->topObject = *(void**)(bucketOff + (char*)this->registerMap.unk10);
        *(void**)(bucketOff + (char*)this->registerMap.unk10) = newNode;
        ++this->registerMap.unk18;
    }
    Ref_140ee4da0 keepAlive((volatile long*)key);  // src: GUESS (medium) holds a ref on key during append
    NiTLargeObjectArray* arr = (NiTLargeObjectArray*)(&this->objects);  // src: GUESS (medium) NiPointer array
    unsigned idx = arr->_freeIdx;  // src: GUESS (medium) live size / append index
    unsigned size = idx;  // src: GUESS (low) size snapshot
    if (idx >= arr->_capacity) {
        NiTLargeArray_NiPointer_NiTNewInterface_SetSize(arr, idx + arr->_growthSize);
        size = arr->_freeIdx;
    }
    unsigned long long slotIdx;  // src: GUESS (medium) element index
    char* data;  // src: GUESS (medium) array data pointer
    if (idx < size) {
        slotIdx = idx;
        data = (char*)arr->_data;
        if (key) {
            if (!((void**)data)[idx])
                ++arr->_size;
        } else if (((void**)data)[idx]) {
            --arr->_size;
        }
    } else {
        arr->_freeIdx = idx + 1;
        if (key)
            ++arr->_size;
        slotIdx = idx;
        data = (char*)arr->_data;
    }
    volatile long** slot = &((volatile long**)data)[slotIdx];  // src: GUESS (medium) array element slot
    volatile long* oldKey = *slot;  // src: GUESS (medium) previous occupant
    if (oldKey != (volatile long*)key) {
        if (key)
            _InterlockedIncrement((volatile long*)key + 2);
        *slot = (volatile long*)key;
        if (oldKey && !_InterlockedDecrement(oldKey + 2))
            ((NiRefObject*)oldKey)->DeleteThis();
    }
}
    return 1;
}

// sub_140ee51a0  name: NiStream::ReadMultipleLinkIDs  // src: FO4_PDB (NiStream::ReadMultipleLinkIDs, grow rv6 G1+G3)
// sub_140ee51a0 -- read a u32 count from the input stream and push it, then `count` further u32 values, onto
// the two per-thread scrap arrays (module TLS +0x9b8 receives the count, +0x9c0 the values). Each push goes
// through the scrap-array allocator functor (BSTArrayAllocatorFunctor<BSScrapArrayAllocator>). Returns count.
unsigned NiStream::ReadMultipleLinkIDs() {
    SKD_FN(140ee51a0);
    Stream* inStream = (Stream*)this->iStr;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (high)
    unsigned readSize = 4;  // src: GUESS (high)
    inStream->pos += inStream->read(inStream, &count, 4, &readSize, 1);
    {
        // count goes to the TLS scrap array at +0x9b8
        Struct_140ee51a0_countArr* countArr = (Struct_140ee51a0_countArr*)tls_linkIDBlocks;  // src: GUESS (medium)
        Functor countFunctor(((char*)countArr));  // src: GUESS (low)
        unsigned countIdx = BSTArrayBase_AddUninitialized(&countArr->count, &countFunctor, countArr->capacity, 4);  // src: GUESS (medium)
        if (countIdx != 0xFFFFFFFFu)
            ((unsigned*)countArr->entries)[countIdx] = count;
    }
    for (unsigned i = 0; i < count; ++i) {  // src: GUESS (high)
        unsigned value;  // src: GUESS (medium)
        Stream* valStream = (Stream*)this->iStr;  // src: GUESS (medium)
        unsigned valReadSize = 4;  // src: GUESS (medium)
        valStream->pos += valStream->read(valStream, &value, 4, &valReadSize, 1);
        // each value goes to the TLS scrap array at +0x9c0
        Struct_140ee51a0_valArr* valArr = (Struct_140ee51a0_valArr*)tls_linkIDs;  // src: GUESS (medium)
        Functor valFunctor(((char*)valArr));  // src: GUESS (low)
        unsigned valIdx = BSTArrayBase_AddUninitialized(&valArr->count, &valFunctor, valArr->capacity, 4);  // src: GUESS (medium)
        if (valIdx != 0xFFFFFFFFu)
            ((unsigned*)valArr->entries)[valIdx] = value;
    }
    return count;
}

// sub_140ee57a0  name: NiStream::UnregisterPostProcessFunction  // src: FO4_PDB (NiStream::UnregisterPostProcessFunction, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.837), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ee57a0: remove entry from NiTArray at singleton DAT_14331c508
// static
void NiStream::UnregisterPostProcessFunction(void* a1__p) {
    SKD_FN(140ee57a0);
    Opaque_140ee57a0_a1* callback = (Opaque_140ee57a0_a1*)a1__p;
    NiTArray* arr = NiStream_ms_pkPostProcessFunctions;
    uint32_t i = 0;
    uint32_t n = arr->firstFreeEntry;
    if (!n)
        return;

    void** data = arr->data;
    while (data[i] != callback) {
        if (++i >= n)
            return;
    }

    _ReadWriteBarrier();
    if (i < arr->firstFreeEntry) {
        Opaque_140ee57a0_old* old = (Opaque_140ee57a0_old*)data[i];
        data[i] = nullptr;
        if (old)
            --arr->numFilled;
        uint16_t last = arr->firstFreeEntry - 1;
        if (i == last)
            arr->firstFreeEntry = last;
    }
}
