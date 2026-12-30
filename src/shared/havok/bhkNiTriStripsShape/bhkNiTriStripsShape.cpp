// bhkNiTriStripsShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkNiTriStripsShape.h
#include "types/hkReferencedObject.h"
#include "stored_function.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "skd_ints.h"
#include "types/hkNiTriStripsShape.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiStream.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BSStream.h"
#include "types/bhkNiTriStripsShape.h"
#include <windows.h>
#include "types/NiBinaryStream.h"
#include "types/bhkShape.h"
#include "types/NiObject.h"
#include "types/bhkSerializable.h"
#include "types/bhkRefObject.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14108a770_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108a770_unk10_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14108a770_unk10_el) == 0x10, "Struct_14108a770_unk10_el layout");
}

namespace {
// Struct_14108a6d0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108a6d0_refObj {
    unsigned char _pad_0[0xBC];
    int subShapeCount;  // BC  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108a6d0_refObj) == 0xC0, "Struct_14108a6d0_refObj layout");
}

namespace {
// Struct_14108a6d0_refObjNow: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108a6d0_refObjNow {
    unsigned char _pad_0[0xB0];
    char* subShapes;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108a6d0_refObjNow) == 0xB8, "Struct_14108a6d0_refObjNow layout");
}

namespace {
// Struct_14108ad20_context: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108ad20_context {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108ad20_context) == 0x6C, "Struct_14108ad20_context layout");
}

// Opaque_14108a470_selfByteSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108a470_selfByteSlot;

// Opaque_14108a620_nw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108a620_nw;

namespace {
// Struct_14108a620_slots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108a620_slots {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14108a620_slots) == 0x18, "Struct_14108a620_slots layout");
}

namespace {
// Struct_14108a470_itemArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108a470_itemArray {
    unsigned char _pad_0[0x4];
    float radius;                        // 04  src: GUESS (low)
    unsigned char items[0x10];          // 08  src: GUESS (medium)
    unsigned int itemCapacity;                 // 18  src: GUESS (medium)
    unsigned int size;                 // 1C  src: GUESS (low)
    unsigned char _pad_20[0x4];
    unsigned int growBy;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108a470_itemArray) == 0x28, "Struct_14108a470_itemArray layout");
}

namespace {
// Struct_14108a770_strips: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108a770_strips {
    unsigned char _pad_0[0x4];
    float radius;                        // 04  src: GUESS (medium)
    unsigned char strips[0x8];           // 08  src: GUESS (low)
    Struct_14108a770_unk10_el* stripsData;   // 10  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    unsigned int count;  // 1C  src: GUESS (low)
    unsigned char _pad_20[0x10];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_14108a770_strips) == 0x40, "Struct_14108a770_strips layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_141a838f0;
extern "C" unsigned int* bhkShape_LoadBinary(unsigned int* self, NiStream* stream);  // 141082cf0
extern "C" unsigned NiStream_ReadMultipleLinkIDs(NiStream* self);  // 140ee51a0
extern "C" unsigned int NiTLargeObjectArray_SetAt(char* self, unsigned int index, __int64* src);  // 141084eb0
extern "C" char NiTLargeObjectArray_SetSize(char* self, unsigned int newCount);  // 141084fb0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct TempItem {
    RefObj* ptr;
    unsigned int val;
    unsigned int pad;

    __forceinline TempItem() : ptr(nullptr), val(0) {}
    __forceinline ~TempItem() {
        RefObj* p = ptr;
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};
}
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* self);  // 140ee53f0
extern "C" void bhkShape_LinkObject();  // 141082d50
extern "C" void bhkShape_RegisterStreamables();  // 141082d60
extern "C" char DAT_1433379c0[];
extern "C" char vtbl_141a83b28[];
extern "C" void NiPointer_dtor_f84d0(char** a1);  // 1402f84d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
namespace {

struct TagScope_14108a770 {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope_14108a770(unsigned int tag) {
        unsigned int* p = &core1_tlsAllocTag;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_14108a770() {
        *slot = old;
    }
};

struct TempStripsArray {
    void* vftable;
    char* m_pBase;
    unsigned int m_uiMaxSize;
    unsigned int m_uiSize;
    unsigned int m_uiESize;
    unsigned int m_uiGrowBy;

    __forceinline TempStripsArray()
        : vftable(vtbl_141a83b28),
          m_pBase(nullptr),
          m_uiMaxSize(0),
          m_uiSize(0),
          m_uiESize(0),
          m_uiGrowBy(1) {}

    __forceinline ~TempStripsArray() {
        char* p = m_pBase;
        if (p) {
            unsigned long long count = *(unsigned long long*)(p - 8);
            CRT_EHVectorDestructorIterator(p, 0x10, count, (void (*)(void*))NiPointer_dtor_f84d0);
            operator_delete_array_sized(p - 8, (count << 4) + 8);
        }
    }
};

}
extern "C" void* bhkShapeCollection_dtor_c9b50(bhkShape* self) throw(...);  // 1410c9b50
extern "C" char DAT_141a84be8[];
extern "C" int DAT_1433379a8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_141a7faf0[];
extern "C" char vtbl_141a84be8[];
extern "C" int DAT_143337858;
extern "C" int DAT_143338b50;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(void** self);  // 141082510
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
namespace {
struct TagScope_14108ac10 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_14108ac10(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_14108ac10() { *slot = old; }
};

struct bhkNiTriStripsShape_14108ac10 {
    void* vftable;
    uint64_t pad8;
    uint64_t pad10;
    uint64_t field18;
    uint32_t field20;
    uint32_t pad24;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline bhkNiTriStripsShape_14108ac10() {
        bhkRefObject_ctor(&vftable);
        field18 = 0;
        vftable = vtbl_141826ec8;
        field20 = 0;
        ++bhkShape_iCount;
        vftable = vtbl_141a7faf0;
        ++g_bhkListShape_ctor_count;
        vftable = vtbl_141a84be8;
        ++g_bhkNiTriStripsShape_count;
    }
};
}
extern "C" long long bhkShape_CopyMembers(bhkShape* shape /* src: GUESS (high) */, bhkShape* param2 /* src: GUESS (low) */, void* context /* src: GUESS (low) */);  // 141082e70
struct RefObj_14108aed0;
extern "C" void hkReferencedObject_RemoveReference(RefObj_14108aed0* obj);  // 140aa2770
extern "C" void* bhkNiTriStripsShape_ctor(bhkNiTriStripsShape* obj, void* arg);  // 141083d50
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_14108aed0 {
    int* p;
    int old;
    TagScope_14108aed0(int* q) : p(q), old(*q) { *q = 0x35; }
    ~TagScope_14108aed0() { *p = old; }
};
}
extern "C" int bhkNiTriStripsShape_LoadCInfo(bhkNiTriStripsShape* self, NiStream* stream);  // 14108afc0
namespace {
__forceinline void wa(char* stArg, void* buf, int n, int* cnt) {
    NiBinaryStream* st = (NiBinaryStream*)stArg;
    st->_absoluteCurrentPos += (*(FunctionPointer<int(void*, void*, int, int*, int)>*)(&st->_readFn))(st, buf, n, cnt, 1);
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
namespace {
// Struct_14108b2e0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108b2e0_table {
    unsigned char _pad_0[0xB0];
    void* buckets;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_14108b2e0_table) == 0xB8, "Struct_14108b2e0_table layout");
}
namespace {
// Struct_14108b2e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108b2e0_entry {
    unsigned char _pad_0[0x50];
    unsigned int materialId;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14108b2e0_entry) == 0x58, "Struct_14108b2e0_entry layout");
}
namespace {
struct BucketSlot {
    void* ptr;
    void* pad;
};
}
namespace {
struct TagScope_14108ab20 {
    unsigned* slot;
    unsigned old;
    TagScope_14108ab20(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_14108ab20() { *slot = old; }
};
}
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141a7faf0[];
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_14108b670 {
    unsigned* slot;  // src: GUESS (medium) per-thread tag slot
    unsigned old;  // src: GUESS (medium) saved tag value
    TagScope_14108b670(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_14108b670() { *slot = old; }
};
}
extern "C" long long bhkShape_GetCinfo(bhkRefObject* self, void* outValue);  // 141082fb0
extern "C" long long hkNiTriStripsShape_CopyShapeData(void* self, void* a2);  // 141084920

// sub_14108a470  name: bhkNiTriStripsShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_14108a470: deserializes array items and versioned float field under TLS alloc tag 0x35.
void bhkNiTriStripsShape::LoadBinary(NiStream* niStream /* src: GUESS (high) */) {
    SKD_FN(14108a470);
    unsigned int* self /* src: GUESS (medium) */ = (unsigned int*)this;
    TagScope scope(0x35);
    Opaque_14108a470_selfByteSlot* selfByteSlot = nullptr;  // src: GUESS (low)
    Struct_14108a470_itemArray* itemArray = (Struct_14108a470_itemArray*)((bhkSerializable*)self)->CreateCinfo((bool*)&selfByteSlot);  // src: GUESS (medium)
    bhkShape_LoadBinary(self, niStream);
    NiStream_ReadMultipleLinkIDs(niStream);

    unsigned int itemCount = 0;  // src: GUESS (medium)
    NiBinaryStream* binStream = niStream->iStr;  // src: GUESS (medium)
    int elemSize = 4;  // src: GUESS (medium)
    unsigned int readBytes = (((unsigned int (*)(char*, unsigned int*, unsigned int, int*, int))binStream->_readFn))(
        (char*)binStream, &itemCount, 4, &elemSize, 1);
    binStream->_absoluteCurrentPos += readBytes;

    // Byte-swap the leading word when the stream is not in native order.
    if (niStream->sourceIsLittleEndian != 1) {
        *(unsigned int*)&itemArray->radius = _byteswap_ulong((*(unsigned int*)&itemArray->radius));
    }

    unsigned int i = 0;
    if (itemCount > 0) {
        do {
            TempItem item;
            NiBinaryStream* s = niStream->iStr;  // src: GUESS (low)
            int sz = 4;  // src: GUESS (low)
            unsigned int rb = (((unsigned int (*)(char*, unsigned int*, unsigned int, int*, int))s->_readFn))(
                (char*)s, &item.val, 4, &sz, 1);
            s->_absoluteCurrentPos += rb;

            unsigned int curSize = itemArray->size;  // src: GUESS (low)
            if (curSize >= itemArray->itemCapacity) {
                NiTLargeObjectArray_SetSize((char*)&itemArray->items, curSize + itemArray->growBy);
            }
            NiTLargeObjectArray_SetAt((char*)&itemArray->items, curSize, (__int64*)&item);
            ++i;
        } while (i < itemCount);
    }

    // Older stream versions (below 0x31) get a default float field.
    if (niStream->header.version < 0x31u) {
        itemArray->radius = kFloat_0p005;
    }
}

// sub_14108a620  name: bhkNiTriStripsShape::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 103 of 107 other functions with a known name in this slot have it)
void bhkNiTriStripsShape::LinkObject(BSStream* stream /* src: GUESS (low) */) {
    SKD_FN(14108a620);
    char slot;  // src: GUESS (low) -- out-buffer for the Unk_2F call
    bhkRefObject* slots = (bhkRefObject*)this->CreateCinfo((bool*)&slot);  // src: GUESS (low)
    unsigned count = NiStream_GetNumberOfLinkIDs(stream);  // src: GUESS (medium)
    if (count) {
        s64 off = 0;  // src: GUESS (medium) -- byte offset into the slot array
        unsigned cnt = count;  // src: GUESS (medium)
        do {
            Opaque_14108a620_nw* nw = (Opaque_14108a620_nw*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
            char* data = (char*)slots->referencedObject;  // src: GUESS (medium)
            NiRefObject* old = (NiRefObject*)*(volatile long**)(data + off);  // src: GUESS (medium)
            if ((void*)old != nw) {
                if (nw)
                    _InterlockedIncrement((volatile long*)&((NiRefObject*)nw)->_refCount);
                *(void**)(data + off) = nw;
                if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                    old->DeleteThis();
            }
            off += 0x10;
            --cnt;
        } while (cnt);
    }
    ((void (*)(char*, char*))&bhkShape_LinkObject)((char*)this, (char*)stream);
}

// sub_14108a6d0  name: bhkNiTriStripsShape::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_14108a6d0: iterate a1->[0x10] entry table calling vtbl+0xd0 on each object, then tail-call sub_141082d60.
long long bhkNiTriStripsShape::VisitSubShapes(NiStream* visitor /* src: GUESS (low) */) {
    SKD_FN(14108a6d0);
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium)
    int i = 0;  // src: GUESS (high)
    int count;  // src: GUESS (medium)
    if (refObj)
        count = ((Struct_14108a6d0_refObj*)refObj)->subShapeCount;
    else
        count = 0;
    if (count > 0) {
        do {
            hkReferencedObject* refObjNow = this->referencedObject;  // src: GUESS (medium)
            void** entry;  // src: GUESS (medium)
            if (refObjNow)
                entry = (void**)(((Struct_14108a6d0_refObjNow*)refObjNow)->subShapes + 0x10 * (unsigned)i);
            else
                entry = (void**)g_bhkNiTriStripsShape_pNiRefObject;
            if (*entry)
                (*(void (**)(void*, void*))(*(char**)*entry + 0xd0))(*entry, visitor);
            ++i;
        } while (i < count);
    }
    return ((long long (*)(char*, char*))bhkShape_RegisterStreamables)((char*)this, (char*)visitor);
}

// sub_14108a770  name: bhkNiTriStripsShape::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_14108a770: bhkNiTriStripsShape::SaveBinary
void bhkNiTriStripsShape::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(14108a770);
    TagScope_14108a770 tagGuard(0x35);

    unsigned char lockByte;
    Struct_14108a770_strips* strips = (Struct_14108a770_strips*)this->CreateCinfo((bool*)&lockByte);  // src: GUESS (low)

    TempStripsArray tempArr;
    int count = strips->count;
    for (int idx = 0; idx < count; ++idx) {
        __int64* elem = (__int64*)(strips->stripsData)[(unsigned int)idx].unk00;
        unsigned int curSize = tempArr.m_uiSize;
        if (curSize >= tempArr.m_uiMaxSize) {
            NiTLargeObjectArray_SetSize((char*)&tempArr, curSize + tempArr.m_uiGrowBy);
        }
        NiTLargeObjectArray_SetAt((char*)&tempArr, curSize, elem);
    }

    unsigned int clearIdx = 0;
    if (strips->count != 0) {
        do {
            char* elem = (char*)(strips->stripsData)[clearIdx].unk00;
            NiRefObject* ptr = (NiRefObject*)*(void**)elem;
            if (ptr) {
                *(void**)elem = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&ptr->_refCount, -1) == 1) {
                    ptr->DeleteThis();
                }
            }
            *(unsigned int*)(elem + 8) = 0;
            ++clearIdx;
        } while (clearIdx < strips->count);
    }

    *(unsigned long long*)&strips->count = 0;
    NiTLargeObjectArray_SetSize((char*)&strips->strips, 0);
    strips->radius = kFloat_0p005;

    if (stream->saveLittleEndian != 1) {
        *(unsigned int*)&strips->radius = _byteswap_ulong((*(unsigned int*)&strips->radius));
        strips->unk30 = _byteswap_ulong(strips->unk30);
        strips->unk34 = _byteswap_ulong(strips->unk34);
        strips->unk38 = _byteswap_ulong(strips->unk38);
        strips->unk3C = _byteswap_ulong(strips->unk3C);
    }

    this->bhkShape::SaveBinary(stream);

    NiBinaryStream* stream1 = stream->oStr;
    unsigned int compSize1 = 4;
    stream1->_absoluteCurrentPos += ((unsigned int (*)(void*, int*, unsigned int, unsigned int*, unsigned int))stream1->_writeFn)(
        stream1, &count, 4, &compSize1, 1);

    char* base = tempArr.m_pBase;
    for (int i = 0; i < count; ++i) {
        stream->SaveLinkID((NiObject*)(*(void**)(base + 0x10ULL * (unsigned int)i)));
    }

    NiBinaryStream* stream2 = stream->oStr;
    unsigned int compSize2 = 4;
    stream2->_absoluteCurrentPos += ((unsigned int (*)(void*, int*, unsigned int, unsigned int*, unsigned int))stream2->_writeFn)(
        stream2, &count, 4, &compSize2, 1);

    for (int j = 0; j < count; ++j) {
        unsigned int val = *(unsigned int*)(base + 0x10ULL * (unsigned int)j + 8);
        NiBinaryStream* stream3 = stream->oStr;
        unsigned int compSize3 = 4;
        stream3->_absoluteCurrentPos += ((unsigned int (*)(void*, unsigned int*, unsigned int, unsigned int*, unsigned int))stream3->_writeFn)(
            stream3, &val, 4, &compSize3, 1);
    }

    if (stream->saveLittleEndian != 1) {
        *(unsigned int*)&strips->radius = _byteswap_ulong((*(unsigned int*)&strips->radius));
        strips->unk30 = _byteswap_ulong(strips->unk30);
        strips->unk34 = _byteswap_ulong(strips->unk34);
        strips->unk38 = _byteswap_ulong(strips->unk38);
        strips->unk3C = _byteswap_ulong(strips->unk3C);
    }

    ((void (*)(void*, unsigned int))(*(const bhkNiTriStripsShape_vtbl**)this)->KillCinfo)(this, lockByte);
}

// sub_14108aa80  name: bhkNiTriStripsShape::IsEqual  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1c of NiObject; 169 of 171 other sourced functions in this slot have the name)
// sub_14108aa80: if sub_141082df0((bhkShape*)a1, a2) succeeds, returns whether the +0x10 sub-objects' +0xBC fields match (0 if null).
// body: MUDCRAB (bshavok/bhkNiTriStripsShape_108aa80.cpp)
bool bhkNiTriStripsShape::IsEqual(NiObject* other /* src: GUESS (medium) */) {
    SKD_FN(14108aa80);
    bool equal = this->bhkShape::IsEqual(other);  // src: GUESS (high)
    if (equal) {
        const bhkNiTriStripsShape* otherShape = (const bhkNiTriStripsShape*)other;
        int selfField = this->referencedObject ? ((Struct_14108a6d0_refObj*)this->referencedObject)->subShapeCount : 0;  // src: GUESS (medium)
        int otherField = otherShape->referencedObject ? ((Struct_14108a6d0_refObj*)otherShape->referencedObject)->subShapeCount : 0;  // src: GUESS (low)
        equal = selfField == otherField;  // src: GUESS (low)
    }
    return equal;
}

// sub_14108aae0  name: bhkNiTriStripsShape::~bhkNiTriStripsShape  // src: GUESS (confidence: high) (sets vtable, calls base dtor, decrements instance counter, then tail-calls free)
long long bhkNiTriStripsShape::DeletingDtor_14108aae0(long long unusedArg /* src: GUESS (low) */) {
    SKD_FN(14108aae0);
    (*(void**)this) = bhkNiTriStripsShape_vftable;
    this->bhkSerializable::Kill();
    --g_bhkNiTriStripsShape_count;
    return (long long)bhkShapeCollection_dtor_c9b50(this);
}

// sub_14108ac10  name: bhkNiTriStripsShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_14108ac10: allocates bhkNiTriStripsShape and registers it via vfunc +0x190
void* bhkNiTriStripsShape::Create(void* arg /* src: GUESS (low) */) {
    SKD_FN(14108ac10);
    bhkNiTriStripsShape* owner /* src: GUESS (low) */ = this;
    TagScope_14108ac10 tag(0x35);  // src: GUESS (medium) (RAII restore of the TLS alloc tag)
    bhkNiTriStripsShape_14108ac10* shape = new bhkNiTriStripsShape_14108ac10();  // src: GUESS (medium) (the object being constructed and returned)
    SpinLock_Acquire();
    ((bhkShape*)owner)->CopyMembers((bhkShape*)shape, arg);
    SpinLock_Release();
    return shape;
}

// sub_14108ad20  name: bhkNiTriStripsShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x32 of bhkShape; the LE vtable of the class has 51 slots, here 55; between two slots with known names the same number is open, and this is the function there)
long long bhkNiTriStripsShape::CopyMembers(bhkNiTriStripsShape* param2 /* src: GUESS (low) */, void* context /* src: GUESS (low) */) {
    SKD_FN(14108ad20);
    char out;  // src: GUESS (medium) output buffer for the Unk_2F call
    // Unk_2F fills a 16-byte-aligned block; scale its last row by the float at context+0x68.
    __m128* rows = (__m128*)this->CreateCinfo((bool*)&out);  // src: GUESS (low)
    __m128 scale = _mm_shuffle_ps(_mm_load_ss(&((Struct_14108ad20_context*)context)->scale),  // src: GUESS (low)
                                  _mm_load_ss(&((Struct_14108ad20_context*)context)->scale), 0);  // src: GUESS (medium)
    rows[3] = _mm_mul_ps(scale, rows[3]);
    return bhkShape_CopyMembers(this, param2, context);
}

// sub_14108aed0  name: bhkNiTriStripsShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 5 of 5 other functions with a known name in this slot have it)
// sub_14108aed0: sets TLS tag 0x35 around a lazy-init allocate+construct, then dispatches two vtable calls on a1.
long long bhkNiTriStripsShape::Init(void* arg /* src: GUESS (low) */) {
    SKD_FN(14108aed0);
    ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    TagScope_14108aed0 ts((int*)&base->memContext);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    hkNiTriStripsShape* allocated = (hkNiTriStripsShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD0ULL, 0x10u, true);  // src: GUESS (medium)
    void* constructed;  // src: GUESS (medium)
    if (allocated)
        constructed = bhkNiTriStripsShape_ctor((bhkNiTriStripsShape*)allocated, arg);
    else
        constructed = 0;
    this->SetReferencedObject((hkReferencedObject*)constructed);
    hkReferencedObject_RemoveReference((RefObj_14108aed0*)constructed);
    long long result = ((long long (*)(void*, void*))(*(bhkNiTriStripsShape_vtbl**)(this))->PostInit)(this, arg);
    return result;
}

// sub_14108afc0  name: bhkNiTriStripsShape::LoadCInfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2d of bhkSerializable; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// Serializes a 0x10-byte record via a stream write-callback (a2+0x298), then byte-swaps 4 dwords if a2+0x20D != 1.
int bhkNiTriStripsShape::SaveBinary_14108afc0(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(14108afc0);
    char recordBuf[0x10];  // src: GUESS (medium) scratch record returned by the getter
    int cntField32;  // src: GUESS (low) write count for field 32
    int cntField33;  // src: GUESS (low) write count for field 33
    int cntField34;  // src: GUESS (low) write count for field 34
    int cntField35;  // src: GUESS (low) write count for field 35
    int cntField36;  // src: GUESS (low) write count for field 36
    int cntRecTail;  // src: GUESS (low) write count for the 16-byte record tail
    int cntRec0;  // src: GUESS (low) write count for record[0]
    int cntRec1;  // src: GUESS (low) write count for record[1]
    int cntField31;  // src: GUESS (low) write count for field 31
    unsigned char flagWordA[4];  // src: GUESS (low) 4-byte field
    unsigned char flagWordB[4];  // src: GUESS (low) 4-byte field
    unsigned char flagWordC[4];  // src: GUESS (low) 4-byte field
    unsigned char flagWordD[4];  // src: GUESS (low) 4-byte field
    unsigned char flagWordE[4];  // src: GUESS (low) 4-byte field
    unsigned char flagWordF[4];  // src: GUESS (low) 4-byte field

    unsigned int* record /* src: GUESS (medium) */ = (unsigned int*)this->CreateCinfo((bool*)recordBuf);
    this->QCinfoSize();

    NiBinaryStream* stm0 /* src: GUESS (medium) */ = stream->iStr;
    int posBefore /* src: GUESS (medium) */ = stm0->tell();

    NiBinaryStream* stm = stream->iStr;  // src: GUESS (low)
    cntRec0 = 4;
    wa((char*)stm, record, 4, &cntRec0);
    cntRec1 = 4;
    stm = stream->iStr;
    wa((char*)stm, record + 1, 4, &cntRec1);
    cntField31 = 4;
    stm = stream->iStr;
    wa((char*)stm, flagWordA, 4, &cntField31);
    cntField32 = 4;
    stm = stream->iStr;
    wa((char*)stm, flagWordB, 4, &cntField32);
    cntField33 = 4;
    stm = stream->iStr;
    wa((char*)stm, flagWordC, 4, &cntField33);
    cntField34 = 4;
    stm = stream->iStr;
    wa((char*)stm, flagWordD, 4, &cntField34);
    cntField35 = 4;
    stm = stream->iStr;
    wa((char*)stm, flagWordE, 4, &cntField35);
    cntField36 = 4;
    stm = stream->iStr;
    wa((char*)stm, flagWordF, 4, &cntField36);
    cntRecTail = 0x10;
    stm = stream->iStr;
    wa((char*)stm, record + 0xC, 0x10, &cntRecTail);

    NiBinaryStream* stm2 /* src: GUESS (medium) */ = stream->iStr;
    int written /* src: GUESS (medium) */ = (int)stm2->tell() - posBefore;

    if (stream->sourceIsLittleEndian != 1) {
        record[0xC] = _byteswap_ulong(record[0xC]);
        record[0xD] = _byteswap_ulong(record[0xD]);
        record[0xE] = _byteswap_ulong(record[0xE]);
        record[0xF] = _byteswap_ulong(record[0xF]);
    }
    return written;  // src: GUESS (low)
}

namespace {
// the destructor of the base class, inlined into the deleting destructor
struct DtorBase14108bb50 {
    ~DtorBase14108bb50() {
        bhkShapeCollection_dtor_c9b50((bhkShape*)this);
    }
};
// the destructor of the class: vptr reset, Kill, instance count, then the base destructor
struct DtorBody14108bb50 : DtorBase14108bb50 {
    ~DtorBody14108bb50() {
        *(void**)this = bhkNiTriStripsShape_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkNiTriStripsShape_count;
    }
};
}

// sub_14108bb50  name: bhkNiTriStripsShape::~bhkNiTriStripsShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkNiTriStripsShape, by order between named slots)
// bhkNiTriStripsShape scalar deleting destructor: class destructor, optional sized free.
// body: MUDCRAB (unmapped/support/BhkNiTriStripsShape_108bb50.cpp)
bhkNiTriStripsShape* bhkNiTriStripsShape::DeletingDtor_14108bb50(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(14108bb50);
    ((DtorBody14108bb50*)this)->~DtorBody14108bb50();
    // bit 0 of flags: free the block (size 0x28)
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14108b2e0  name: bhkNiTriStripsShape::QSubMaterial  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x36 of bhkShapeCollection; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_14108b2e0: looks up a 32-bit value(+0x50) via handle bucket(index >> 20), or +0x20 if index is -1.
unsigned int bhkNiTriStripsShape::QSubMaterial_14108b2e0(unsigned int index) {
    SKD_FN(14108b2e0);
    if (index == 0xFFFFFFFFu) {
        return this->materialID;
    }

    Struct_14108b2e0_table* table = (Struct_14108b2e0_table*)this->referencedObject;
    void** slot;
    if (table) {
        BucketSlot* buckets = (BucketSlot*)table->buckets;
        slot = &buckets[(uint64_t)index >> 20].ptr;
    } else {
        slot = &(*(void**)&g_bhkNiTriStripsShape_pNiRefObject);
    }

    Struct_14108b2e0_entry* entry = (Struct_14108b2e0_entry*)*slot;
    if (entry) {
        return entry->materialId;
    }
    return 0;
}

// sub_14108ab20  name: bhkNiTriStripsShape::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte shape, sets vtable chain)
// Allocates a bhkNiTriStripsShape-style object (0x28 bytes) under the TLS tag scope; returns it or null.
// static
bhkNiTriStripsShape* bhkNiTriStripsShape::Create_14108ab20() {
    SKD_FN(14108ab20);
    char* tebPtr = (char*)__readgsqword(0x58);  // src: GUESS (high) (TEB read from gs:[0x58])
    unsigned* tagSlot = (unsigned*)(*(char**)(tebPtr + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium) (per-thread tag slot)
    TagScope_14108ab20 tagGuard(tagSlot, 0x35);  // src: GUESS (medium) (RAII restore of tag)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkNiTriStripsShape* obj;  // src: GUESS (medium) (object being constructed)
    bhkNiTriStripsShape* mem = (bhkNiTriStripsShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) (raw allocation)
    obj = mem;
    if (mem) {
        obj->bhkRefObject::Construct();  // src: GUESS (low)
        obj->serializable = 0;
        (*(void**)obj) = bhkShape_vftable;
        obj->materialID = 0;
        ++bhkShape_iCount;
        (*(void**)obj) = bhkShapeCollection_vftable;
        ++g_bhkListShape_ctor_count;
        (*(void**)obj) = bhkNiTriStripsShape_vftable;
        ++g_bhkNiTriStripsShape_count;
    } else {
        obj = 0;
    }
    return obj;  // src: GUESS (low)
}

// sub_14108b670  name: bhkNiTriStripsShape::Create  // src: GUESS (confidence: medium) (allocates 0x28 object, runs bhkRefObject ctor, then sets three vtables and returns it)
// sub_14108b670: TLS-tag-guarded alloc (0x28) of a bhkNiTriStripsShape-family object; returns it or null.
// static
bhkNiTriStripsShape* bhkNiTriStripsShape::Create_14108b670() {
    SKD_FN(14108b670);
    TagScope_14108b670 tag((unsigned*)(((char**)__readgsqword(0x58))[(*(unsigned int*)&g_tls_index)] + 0x768), 0x35);  // src: GUESS (medium) scoped TLS tag
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkShape* obj = (bhkShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) allocated shape object
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        ((bhkNiTriStripsShape*)obj)->serializable = nullptr;
        *(void**)obj = bhkShape_vftable;
        *((int*)obj + 8) = 0;
        ++bhkShape_iCount;
        *(void**)obj = bhkShapeCollection_vftable;
        ++g_bhkListShape_ctor_count;
        *(void**)obj = bhkNiTriStripsShape_vftable;
        ++g_bhkNiTriStripsShape_count;
    } else {
        obj = 0;
    }
    return (bhkNiTriStripsShape*)obj;  // src: GUESS (low)
}

// sub_14108b610  name: bhkNiTriStripsShape::CopyCinfo  // src: LE_MAP (?CopyCinfo@bhkNiTriStripsShape@@IAEXAAVhkNiTriStripsShapeCinfo@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 2.0 above the next one)
// sub_14108b610: calls sub_141082fb0; if a1->+0x10 is set tail-calls sub_141084920, else stores 1.0f x3 at a2+0x30..0x38.
long long bhkNiTriStripsShape::CopyCinfo(unsigned int* dst /* src: GUESS (low) */) {
    SKD_FN(14108b610);
    bhkRefObject* self = (bhkRefObject*)this;
    s64 result = bhkShape_GetCinfo(self, dst);  // src: GUESS (medium) status from base call
    hkReferencedObject* refObj = self->referencedObject;  // src: GUESS (medium) referenced havok object
    if (refObj)
        return hkNiTriStripsShape_CopyShapeData(refObj, dst);
    // default vector values when no referenced object is present
    dst[0xC] = 0x3F800000;
    dst[0xD] = 0x3F800000;
    dst[0xE] = 0x3F800000;
    return result;
}
