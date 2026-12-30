// NiUnionBV: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiUnionBV.h
#include "types/MemoryManager.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiBoundingVolume.h"
#include "types/NiUnionBV.h"
#include <windows.h>
#include "ni_stream_read.h"
#include <stddef.h>
#include <new>
#include "skd_ints.h"

namespace {
// Struct_140f3d830_kModelABV: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f3d830_kModelABV {
    unsigned char _pad_0[0x10];
    void* boundingVolumes;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f3d830_kModelABV) == 0x18, "Struct_140f3d830_kModelABV layout");
}

// Opaque_140f3d8b0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3d8b0_value;

// Opaque_140f3dc00_otherChild: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3dc00_otherChild;

namespace {
// Struct_140f3d580_bvArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f3d580_bvArray {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int capacity;                 // 10  src: GUESS (low)
    unsigned int growBy;                 // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140f3d580_bvArray) == 0x18, "Struct_140f3d580_bvArray layout");
}
extern "C" char vtbl_141a512e0[];
extern "C" char vtbl_141a512c0[];
extern "C" char vtbl_141a512d0[];
extern "C" long long crt_NiMalloc(long long size);  // 140eac790
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long NiTArray_SetSize_3e360(clib::NiTArray<void>* self, unsigned int newCount);  // 140f3e360
extern "C" char DAT_141a512e0[];
extern "C" char DAT_141a512c0[];
extern "C" char DAT_141a50e10[];
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiBoundingVolume_LoadBinary();
extern "C" NiBoundingVolume* NiBoundingVolume_CreateFromStream(NiStream* stream);
// 140f3e360: NiTArray::SetSize
namespace {
__forceinline bool Contains(const clib::NiTArray<void>& array, const NiBoundingVolume* volume) {
    for (unsigned i = 0; i < array.freeIdx; ++i) {
        if (((NiBoundingVolume**)array.data)[i] == volume)
            return true;
    }
    return false;
}

// NiTArray::AddFirstEmpty of a volume that is not null
__forceinline void AddFirstEmpty(clib::NiTArray<void>& array, NiBoundingVolume* volume) {
    for (unsigned short i = 0; i < array.freeIdx; ++i) {
        if (!((NiBoundingVolume**)array.data)[i]) {
            ((NiBoundingVolume**)array.data)[i] = volume;
            ++array.size;
            return;
        }
    }

    const unsigned index = array.freeIdx;
    if (index >= array.capacity)
        ((unsigned long long (*)(void* array, unsigned int capacity))NiTArray_SetSize_3e360)(&array, index + array.growthSize);
    if (index >= array.freeIdx) {
        array.freeIdx = index + 1;
        ++array.size;
    } else if (!((NiBoundingVolume**)array.data)[index]) {
        ++array.size;
    }
    ((NiBoundingVolume**)array.data)[index] = volume;
}
}
struct MemoryManager;
extern "C" void NiBoundingVolume_dtor_38300(void* self);
extern "C" void NiTArray_NiBoundingVolume_ResetVtable(void* self);
namespace {

struct NiBoundingVolume_140f3dab0 {
    void** vftable;
    __forceinline NiBoundingVolume_140f3dab0() : vftable((void**)vtbl_141a512e0) {}
    __forceinline ~NiBoundingVolume_140f3dab0() { NiBoundingVolume_dtor_38300(this); }
};

struct NiTPrimitiveArrayBV {
    void** vftable;
    NiBoundingVolume_140f3dab0** m_pBase;
    uint16_t m_usMaxSize;
    uint16_t m_usESize;
    uint16_t m_usSize;
    uint16_t m_usGrowBy;

    __forceinline NiTPrimitiveArrayBV(uint16_t maxSize) {
        *(uint32_t*)&m_usMaxSize = 0;
        *(uint32_t*)&m_usSize = 0x10000;
        m_pBase = nullptr;
        vftable = (void**)vtbl_141a512d0;
        ((unsigned long long (*)(void* a1, unsigned int a2))NiTArray_SetSize_3e360)(this, maxSize);
    }
    __forceinline ~NiTPrimitiveArrayBV() { NiTArray_NiBoundingVolume_ResetVtable(this); }

    __forceinline void SetAt(uint32_t i, NiBoundingVolume_140f3dab0* val) {
        if (i >= m_usESize) {
            m_usESize = i + 1;
            if (val)
                ++m_usSize;
        } else {
            if (val) {
                if (!m_pBase[i])
                    ++m_usSize;
            } else {
                if (m_pBase[i])
                    --m_usSize;
            }
        }
        m_pBase[i] = val;
    }
};

struct NiUnionBV_140f3dab0 : NiBoundingVolume_140f3dab0 {
    NiTPrimitiveArrayBV m_kBoundingVolume;
    // +0x20: dword zeroed by the default ctor sub_140f3d580 (`mov [rdi+0x20], esi`) and returned by vtable slot 4
    // sub_140f3e470 (`mov eax, [rcx+0x20]`). Retail's clone neither copies nor initialises it (left as the heap
    // block's contents), so neither do we -- but the block must be 0x28 (dtor sub_140f3e2f0 frees 0x28).
    uint32_t m_uiField20;
    uint32_t m_uiPad24;

    static void* operator new(size_t size) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* p, size_t size) { ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, size); }

    __forceinline NiUnionBV_140f3dab0() : NiBoundingVolume_140f3dab0(), m_kBoundingVolume(0) {}
    __forceinline explicit NiUnionBV_140f3dab0(const NiUnionBV_140f3dab0* src)
        : NiBoundingVolume_140f3dab0(), m_kBoundingVolume(src->m_kBoundingVolume.m_usESize) {
        for (uint32_t i = 0; i < src->m_kBoundingVolume.m_usESize; ++i) {
            NiBoundingVolume_140f3dab0* child = src->m_kBoundingVolume.m_pBase[i];
            if (child) {
                NiBoundingVolume_140f3dab0* cloned = (*(NiBoundingVolume_140f3dab0 * (__fastcall**)(NiBoundingVolume_140f3dab0*))((char*)child->vftable + 0x38))(child);
                m_kBoundingVolume.SetAt(i, cloned);
            }
        }
    }
};

static_assert(sizeof(NiTPrimitiveArrayBV) == 0x18, "NiTPrimitiveArray layout");
static_assert(offsetof(NiUnionBV_140f3dab0, m_uiField20) == 0x20, "NiUnionBV layout");
static_assert(sizeof(NiUnionBV_140f3dab0) == 0x28, "NiUnionBV layout");

}
// Opaque_140f3dcc0_filter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3dcc0_filter;
// Opaque_140f3dcc0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3dcc0_extra;
namespace {
// Struct_140f3dcc0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f3dcc0_list {
    unsigned char _pad_0[0x10];
    void* volumes;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x2];
    unsigned short volumeCount;  // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int index;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140f3dcc0_list) == 0x28, "Struct_140f3dcc0_list layout");
}
extern "C" char NiBoundingVolume_TestIntersect(float, void*, void*, void*, void*);
// Nested search over two pointer arrays; on match stores both indices at +0x20 and returns 1.
// Opaque_140f3dd60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3dd60_ctx;
// Opaque_140f3dd60_itemA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3dd60_itemA;
namespace {
// Struct_140f3dd60_listA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f3dd60_listA {
    unsigned char _pad_0[0x10];
    void* children;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x2];
    unsigned short childCount;  // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int matchIndex;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140f3dd60_listA) == 0x28, "Struct_140f3dd60_listA layout");
}
// Scans a 16-bit-count pointer array at a2+0x10 calling sub_140f25dc0; stores hit index at a2+0x20.
// Opaque_140f3de30_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3de30_arg5;
// Opaque_140f3de30_arg6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3de30_arg6;
// Opaque_140f3de30_arg7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f3de30_arg7;
// Opaque_140f25dc0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f25dc0_arg3;
// Opaque_140f25dc0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f25dc0_arg4;
namespace {
// Struct_140f3de30_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f3de30_base {
    unsigned char _pad_0[0x10];
    void* volumes;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x2];
    unsigned short volumeCount;  // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int index;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140f3de30_base) == 0x28, "Struct_140f3de30_base layout");
}
extern "C" char NiBoundingVolume_TestTriIntersect(float, void*, void*, void*, void*, void*, void*);
// sub_140f3dfd0: nested search over two 16-bit-count lists; on match stores both indices at +0x20 and returns 1.
namespace {
// Struct_140f3dfd0_listA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f3dfd0_listA {
    unsigned char _pad_0[0x10];
    void* children;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x2];
    unsigned short childCount;  // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int matchIndex;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140f3dfd0_listA) == 0x28, "Struct_140f3dfd0_listA layout");
}
extern "C" char NiBoundingVolume_FindIntersect(float t, __int64 b, __int64 c, __int64 d, __int64 a5, __int64 a6, __int64 a7, char a8, __int64 a9, __int64 a10);
// Iterates a0x10 pointer table, calls sub_140f25e20 per element; on hit stores index at +0x20 and returns 1.
struct NiBoundingVolume;
struct NiPoint3;
namespace {
// Struct_140f3e0f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f3e0f0_self {
    unsigned char _pad_0[0x10];
    void* volumes;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x2];
    unsigned short volumeCount;  // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned int index;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140f3e0f0_self) == 0x28, "Struct_140f3e0f0_self layout");
}
extern "C" char NiBoundingVolume_FindTriIntersect(float, const NiBoundingVolume*, const NiPoint3*, const NiPoint3*, const NiPoint3*, const NiPoint3*, const NiPoint3*, void*, NiPoint3*, char, NiPoint3*, NiPoint3*);

// sub_140f3d4e0  name: NiUnionBV::SaveBinary  // src: FO4_PDB (NiUnionBV::SaveBinary, vtable sim 0.89)
__int64 NiUnionBV::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f3d4e0);
    this->NiBoundingVolume::SaveBinary(stream);
    NiBinaryStream* oStream = stream->oStr;  // src: GUESS (medium) output stream pointer
    int value = this->boundingVolume.freeIdx;  // src: GUESS (medium) child count written as a 4-byte field
    int size = 4;  // src: GUESS (low) element size passed to the stream write
    int written = ((int (*)(void*, int*, int, int*, int))oStream->_writeFn)(oStream, &value, 4, &size, 1);  // src: GUESS (medium)
    *(int*)&oStream->_absoluteCurrentPos += written;
    unsigned int i = 0;  // src: GUESS (low)
    __int64 returnValue = written;  // src: GUESS (low)
    if (this->boundingVolume.freeIdx) {
        do {
            char* child = *(char**)((char*)(this->boundingVolume.data) + 8 * (__int64)i);  // src: GUESS (medium) child object array
            if (child)
                (*(void (**)(void*, void*))(*(char**)child + 8))(child, stream);
            returnValue = this->boundingVolume.freeIdx;
            i = i + 1;
        } while (i < (unsigned int)returnValue);
    }
    return returnValue;  // src: GUESS (low)
}

// sub_140f3d580  name: NiUnionBV::NiUnionBV  // src: EXE (RTTI .?AVNiUnionBV@@ vtable vtbl_141a512e0 stored first; member NiTPrimitiveArray<NiBoundingVolume*> vtbl_141a512d0)
// Retail 0x140f3d580 (121 B): constructor; member bounding-volume array {data = NiTMalloc(0x10), max 2, size 0,
// grow-by 1}, then +0x20 = 0.
NiUnionBV* NiUnionBV::Construct() {
    SKD_FN(140f3d580);
    (*(void**)this) = vtbl_141a512e0;
    // embedded array lives at this+8; its vtable is written before and after the fields
    Struct_140f3d580_bvArray* bvArray = (Struct_140f3d580_bvArray*)&this->boundingVolume;  // src: GUESS (medium)
    bvArray->vtbl = vtbl_141a512c0;
    bvArray->capacity = 2;
    bvArray->growBy = 0x10000;
    this->boundingVolume.data = (void*)crt_NiMalloc(0x10);
    bvArray->vtbl = vtbl_141a512d0;
    this->whichObjectIntersect = 0;
    return this;
}

// sub_140f3d830  name: NiUnionBV::UpdateWorldData  // src: FO4_PDB (NiUnionBV::UpdateWorldData, vtable sim 0.93)
// sub_140f3d830: for each i < a1->count, call a1->items[i]->vfunc[5](a1->items[i], a2->items[i], a3); returns count.
__int64 NiUnionBV::UpdateWorldData(char* kModelABV /* name src: FO4_PDB */, void* kWorld /* name src: FO4_PDB */) {
    SKD_FN(140f3d830);
    unsigned i = 0;
    unsigned long long count;  // src: GUESS (medium) (returned item count)
    if (this->boundingVolume.freeIdx) {
        do {
            void* child = ((void**)(this->boundingVolume.data))[i];  // src: GUESS (medium) (item of this's array)
            (*(void (**)(void*, void*, void*))(*(char**)child + 0x28))(
                child,
                ((void**)((Struct_140f3d830_kModelABV*)kModelABV)->boundingVolumes)[i],
                kWorld);
            count = this->boundingVolume.freeIdx;
            i = i + 1;
        } while (i < (unsigned)count);
    }
    return count;
}

// sub_140f3d8b0  name: NiUnionBV::Create  // src: FO4_PDB (NiUnionBV::Create, grow rv6 G2)
// Iterates self's child array via vfunc+0x30, syncing a count/non-null tally in the object from sub_140cde250 (returned). (src: GUESS (low))
void* NiUnionBV::CreateChildSnapshot() {
    SKD_FN(140f3d8b0);
    unsigned int index;  // src: GUESS (medium)
    NiUnionBV* entry;  // src: GUESS (medium)
    NiUnionBV* mem;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    mem = (NiUnionBV*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    index = 0;
    if (mem)
        entry = mem->Construct();  // src: GUESS (low)
    else
        entry = 0;
    NiTArray_SetSize_3e360(&entry->boundingVolume, this->boundingVolume.freeIdx);  // src: GUESS (low)
    if (index < this->boundingVolume.freeIdx) {
        do {
            unsigned long long byteOffset = (unsigned long long)index * 8;  // src: GUESS (medium)
            char* obj = *(char**)((char*)(this->boundingVolume.data) + byteOffset);
            Opaque_140f3d8b0_value* value = (Opaque_140f3d8b0_value*)(*(void* (**)(void*))(*(char**)obj + 0x30))(obj);  // src: GUESS (medium)
            if (index < entry->boundingVolume.freeIdx) {
                char* items = (char*)entry->boundingVolume.data;  // src: GUESS (medium)
                if (value) {
                    if (!*(void**)(items + byteOffset))
                        entry->boundingVolume.size += 1;
                } else if (*(void**)(items + byteOffset)) {
                    entry->boundingVolume.size += 0xffff;
                }
                *(void**)(items + byteOffset) = value;
            } else {
                entry->boundingVolume.freeIdx = index + 1;
                if (value)
                    entry->boundingVolume.size += 1;
                char* items = (char*)entry->boundingVolume.data;  // src: GUESS (low)
                *(void**)(items + byteOffset) = value;
            }
            index++;
        } while (index < this->boundingVolume.freeIdx);
    }
    return entry;  // src: GUESS (low)
}

// sub_140f3d9d0  name: NiUnionBV::Copy  // src: FO4_PDB (NiUnionBV::Copy, vtable sim 1.00)
// Gate on vfunc+0x18 == 4, then helper calls and a slot-fill loop over src's array into self's table.
long long NiUnionBV::Copy(NiUnionBV* kABV /* name src: FO4_PDB */) {
    SKD_FN(140f3d9d0);
    NiUnionBV* selfBase = this;  // src: GUESS (medium) raw base, used for the +8 sub-table
    NiUnionBV* srcBase = kABV;  // src: GUESS (medium) raw base of the source object
    long long returnValue = ((long long (*)(void*))(*(NiUnionBV_vtbl**)(kABV))->Type)(kABV);  // src: GUESS (medium) vfunc+0x18 type tag
    if ((int)returnValue == 4) {
        this->RemoveAllBoundingVolumes();
        returnValue = NiTArray_SetSize_3e360(&selfBase->boundingVolume, kABV->boundingVolume.freeIdx);  // src: GUESS (low)
        unsigned int idx = 0;  // src: GUESS (medium) loop index
        if (kABV->boundingVolume.freeIdx) {
            for (;;) {
                size_t byteOff = (size_t)idx * 8;  // src: GUESS (medium) byte offset of slot idx
                char* slotObj = *(char**)((char*)srcBase->boundingVolume.data + byteOff);  // src: GUESS (medium) source element
                void* slotVal = (*(void* (**)(void*))(*(char**)slotObj + 0x30))(slotObj);  // src: GUESS (low) derived value
                (*(void (**)(void*, void*))(*(char**)slotVal + 0x40))(slotVal, slotObj);
                char* table = (char*)(this->boundingVolume.data);  // src: GUESS (medium) destination slot array
                if (idx >= this->boundingVolume.freeIdx) {
                    this->boundingVolume.freeIdx = idx + 1;
                    goto L6;
                }
                if (!*(void**)(table + byteOff))
                    goto L6;
                goto L7;
            L6:
                ++this->boundingVolume.size;
            L7:
                *(void**)(table + byteOff) = slotVal;
                idx = idx + 1;
                returnValue = kABV->boundingVolume.freeIdx;
                if (idx >= (unsigned int)returnValue)
                    return returnValue;  // src: GUESS (low)
            }
        }
    }
    return returnValue;  // src: GUESS (low)
}

// sub_140f3dc00  name: NiUnionBV::operator==  // src: FO4_PDB (NiUnionBV::operator==, grow rv6 G2)
// sub_140f3dc00: compare two arrays of child objects element-wise via vfunc +0x50; returns bool
char NiUnionBV::operator==(NiUnionBV* other /* src: GUESS (medium) */) {
    SKD_FN(140f3dc00);
    if (((unsigned (*)(NiUnionBV*))(*(NiUnionBV_vtbl**)(other))->Type)(other) == 4) {
        unsigned short count = this->boundingVolume.freeIdx;  // src: GUESS (medium)
        if (count == other->boundingVolume.freeIdx) {
            unsigned index = 0;  // src: GUESS (medium)
            if ((unsigned short)index >= count)
                return 1;
            for (;;) {
                void* selfChild = ((void**)(this->boundingVolume.data))[index];  // src: GUESS (low)
                Opaque_140f3dc00_otherChild* otherChild = (Opaque_140f3dc00_otherChild*)((void**)(other->boundingVolume.data))[index];  // src: GUESS (low)
                if ((*(char (**)(void*, void*))(*(char**)selfChild + 0x50))(selfChild, otherChild))
                    break;
                index = index + 1;
                if (index >= this->boundingVolume.freeIdx)
                    return 1;
            }
        }
    }
    return 0;
}

// sub_140f3dca0  name: NiUnionBV::operator!=  // src: FO4_PDB (NiUnionBV::operator!=, vtable sim 1.00)
// sub_140f3dca0: returns !(this->vtbl[+0x48](this)) as bool
bool NiUnionBV::operator!=(void* other /* src: GUESS (low) (second volume passed through in rdx) */) {
    SKD_FN(140f3dca0);
    return ((unsigned char (*)(void*, void*))(*(const NiUnionBV_vtbl**)this)->operator__)(this, other) == 0;
}

// sub_140f3e2f0  name: NiUnionBV::`scalar deleting destructor'  // src: FO4_PDB (NiUnionBV::`scalar deleting destructor', vtable sim 0.62)
// sub_140f3e2f0: NiUnionBV scalar-deleting-style ctor/dtor body; optional free(this, 0x28) when bit0 of flags set.
NiUnionBV* NiUnionBV::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f3e2f0);
    try {
        (*(void**)this) = NiUnionBV_vftable;
        this->RemoveAllBoundingVolumes();
        // offset 8 lies in the padding block; written as a raw slot
        ((void**)this)[1] = NiTArray_NiBoundingVolume_Ptr_NiTMallocInterface_NiBoundingVolume_Ptr_vftable;
        crt_NiFree((char*)(this->boundingVolume.data));
        (*(void**)this) = NiBoundingVolume_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x28);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140f3d390  name: NiUnionBV::LoadBinary  // src: FO4_PDB (?LoadBinary@NiUnionBV@@UEAAXAEAVNiStream@@@Z; vtable slot 0)
// sub_140f3d390: reads a union of bounding volumes from a NIF stream: the number of children, then each child, put into the
// first free slot of the array.
void NiUnionBV::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f3d390);
    NiBoundingVolume_LoadBinary();
    unsigned count;  // src: GUESS (high)
    ni_stream::Read(*stream, count);
    for (unsigned i = 0; i < count; ++i) {
        NiBoundingVolume* const volume = NiBoundingVolume_CreateFromStream(stream);
        if (volume && !Contains(this->boundingVolume, volume))
            AddFirstEmpty(this->boundingVolume, volume);
    }
}

// sub_140f3dab0  name: NiUnionBV::Clone  // src: FO4_PDB (NiUnionBV::Clone, grow rv6 G2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f3dab0: NiUnionBV::Clone (allocates and deep-copies a union bounding volume)
void* NiUnionBV::Clone_140f3dab0() {
    SKD_FN(140f3dab0);
    const void* selfRaw = (const void*)this;
    return new NiUnionBV_140f3dab0((const NiUnionBV_140f3dab0*)selfRaw);
}

// sub_140f3dcc0  name: NiUnionBV::UnionOtherTestIntersect  // src: FO4_PDB (NiUnionBV::UnionOtherTestIntersect, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.866), agrees with candidate rank 1)
// sub_140f3dcc0: linear search over a pointer array at a2+0x10 (count u16 at a2+0x1a); on hit stores index at a2+0x20 and returns 1.
// static
char NiUnionBV::UnionOtherTestIntersect(float x /* src: GUESS (low) */, void* list__p, void* filter__p, NiBoundingVolume* ctx /* src: GUESS (low) */, void* extra__p) {
    SKD_FN(140f3dcc0);
    Struct_140f3dcc0_list* list /* src: GUESS (low) */ = (Struct_140f3dcc0_list*)list__p;
    Opaque_140f3dcc0_filter* filter /* src: GUESS (low) */ = (Opaque_140f3dcc0_filter*)filter__p;
    Opaque_140f3dcc0_extra* extra /* src: GUESS (low) */ = (Opaque_140f3dcc0_extra*)extra__p;  // src: GUESS (confidence: low) (read off the code: ctx -> NiBoundingVolume)
    unsigned int index = 0;  // src: GUESS (medium)
    if (index >= list->volumeCount)
        return 0;
    do {
        // Callee tests each array entry against the search key; first match wins.
        if (NiBoundingVolume_TestIntersect(x, *(void**)((char*)list->volumes + index * 8), filter, ctx, extra)) {
            list->index = index;
            return 1;
        }
        index = index + 1;
    } while (index < list->volumeCount);
    return 0;
}

// sub_140f3dd60  name: NiUnionBV::UnionUnionTestIntersect  // src: FO4_PDB (NiUnionBV::UnionUnionTestIntersect, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.889), agrees with candidate rank 1)
// Nested search over two pointer arrays; on match stores both indices at +0x20 and returns 1.
// static
// body: MUDCRAB (unmapped/support/Ownerf3dd60_f3dd60.cpp)
bool NiUnionBV::UnionUnionTestIntersect(float t /* src: GUESS (medium) */, void* listA__p, void* ctx__p, void* listB__p, char* extra /* src: GUESS (low) */) {
    SKD_FN(140f3dd60);
    Struct_140f3dd60_listA* listA /* src: GUESS (medium) */ = (Struct_140f3dd60_listA*)listA__p;
    Opaque_140f3dd60_ctx* ctx /* src: GUESS (low) */ = (Opaque_140f3dd60_ctx*)ctx__p;
    Struct_140f3dd60_listA* listB /* src: GUESS (medium) */ = (Struct_140f3dd60_listA*)listB__p;
    for (unsigned i = 0; i < listA->childCount; ++i) {
        void* itemA = ((void**)listA->children)[i];
        for (unsigned j = 0; j < listB->childCount; ++j) {
            void* itemB = ((void**)listB->children)[j];
            if (((char (*)(float, void*, void*, void*, void*))NiBoundingVolume_TestIntersect)(t, itemA, ctx, itemB, extra)) {
                // Record the matching indices in both lists before reporting success
                listA->matchIndex = i;
                listB->matchIndex = j;
                return true;
            }
        }
    }
    return false;
}

// sub_140f3de30  name: NiUnionBV::UnionTriTestIntersect  // src: FO4_PDB (NiUnionBV::UnionTriTestIntersect, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.871), agrees with candidate rank 1)
// locals: src: GUESS (confidence: low) (named from their use)
// Scans a 16-bit-count pointer array at a2+0x10 calling sub_140f25dc0; stores hit index at a2+0x20.
// static
char NiUnionBV::UnionTriTestIntersect(float query /* src: GUESS (low) */, void* self__p, void* arg3__p, void* arg4__p, void* arg5__p, void* arg6__p, void* arg7__p) {
    SKD_FN(140f3de30);
    Struct_140f3de30_base* self /* src: GUESS (medium) */ = (Struct_140f3de30_base*)self__p;
    Opaque_140f25dc0_arg3* queryPoint /* src: GUESS (low) */ = (Opaque_140f25dc0_arg3*)arg3__p;
    Opaque_140f25dc0_arg4* queryRadius /* src: GUESS (low) */ = (Opaque_140f25dc0_arg4*)arg4__p;
    Opaque_140f3de30_arg5* queryNormal /* src: GUESS (low) */ = (Opaque_140f3de30_arg5*)arg5__p;
    Opaque_140f3de30_arg6* queryNear /* src: GUESS (low) */ = (Opaque_140f3de30_arg6*)arg6__p;
    Opaque_140f3de30_arg7* queryFar /* src: GUESS (low) */ = (Opaque_140f3de30_arg7*)arg7__p;
    Struct_140f3de30_base* base = self;  // src: GUESS (medium) byte view of the object for field offsets
    unsigned index = 0;  // src: GUESS (medium) loop index over the pointer array
    if (!base->volumeCount)
        return 0;
    do {
        if (NiBoundingVolume_TestTriIntersect(query, ((void**)base->volumes)[index], queryPoint, queryRadius, queryNormal, queryNear, queryFar)) {
            base->index = index;
            return 1;
        }
        index++;
    } while (index < base->volumeCount);
    return 0;
}

// sub_140f3dfd0  name: NiUnionBV::UnionUnionFindIntersect  // src: FO4_PDB (order: between 140f3de30 and 140f3e250; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 262, here 276)
// static
char NiUnionBV::UnionUnionFindIntersect(float fTime /* src: GUESS (high) */, void* listA__p, s64 sharedCtx /* src: GUESS (low) */, void* listB__p, __int64 extra5 /* src: GUESS (low) */, __int64 extra6 /* src: GUESS (low) */, __int64 extra7 /* src: GUESS (low) */, char flagArg /* src: GUESS (low) */, __int64 extra9 /* src: GUESS (low) */, __int64 extra10 /* src: GUESS (low) */) {
    SKD_FN(140f3dfd0);
    Struct_140f3dfd0_listA* listA /* src: GUESS (medium) */ = (Struct_140f3dfd0_listA*)listA__p;
    Struct_140f3dfd0_listA* listB /* src: GUESS (medium) */ = (Struct_140f3dfd0_listA*)listB__p;
    // list layout (guessed): +0x10 item array, +0x1A 16-bit item count, +0x20 matched index
    unsigned int idxA = 0;  // src: GUESS (medium)
    unsigned int idxB;  // src: GUESS (medium)
    __int64 itemA;  // src: GUESS (medium)
    if (!listA->childCount)
        return 0;
    for (;;) {
        idxB = 0;
        itemA = *(__int64*)((char*)listA->children + 8 * idxA);
        if (listB->childCount) {
            for (;;) {
                if (NiBoundingVolume_FindIntersect(fTime, itemA, sharedCtx, *(__int64*)((char*)listB->children + 8 * idxB),
                                                   extra5, extra6, extra7, flagArg, extra9, extra10)) {
                    listA->matchIndex = idxA;
                    listB->matchIndex = idxB;
                    return 1;
                }
                if (++idxB >= listB->childCount)
                    break;
            }
        }
        if (++idxA >= listA->childCount)
            return 0;
    }
}

// sub_140f3e0f0  name: NiUnionBV::UnionTriFindIntersect  // src: FO4_PDB (?UnionTriFindIntersect@NiUnionBV@@SA_NMAEBVNiBoundingVolume@@AEBVNiPoint3@@1111AEAMAEAV3@_N33@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 10.3)
// Iterates a0x10 pointer table, calls sub_140f25e20 per element; on hit stores index at +0x20 and returns 1.
// static
char NiUnionBV::UnionTriFindIntersect(float f /* src: GUESS (low) */, void* self__p, __int64 queryPoint /* src: GUESS (low) */, __int64 queryRadius /* src: GUESS (low) */, __int64 queryNormal /* src: GUESS (low) */, __int64 queryNear /* src: GUESS (low) */, __int64 queryFar /* src: GUESS (low) */, __int64 querySpeed /* src: GUESS (low) */, __int64 queryOrigin /* src: GUESS (low) */, char queryFlag /* src: GUESS (low) */, __int64 resultPoint /* src: GUESS (low) */, __int64 resultNormal /* src: GUESS (low) */) {
    SKD_FN(140f3e0f0);
    Struct_140f3e0f0_self* self /* src: GUESS (medium) */ = (Struct_140f3e0f0_self*)self__p;
    unsigned index = 0;  // src: GUESS (high) loop counter, stored as result on hit
    if (self->volumeCount == 0)
        return 0;
    do {
        if (NiBoundingVolume_FindTriIntersect(f, (const NiBoundingVolume*)*(void**)((char*)self->volumes + 8 * index), (const NiPoint3*)queryPoint, (const NiPoint3*)queryRadius, (const NiPoint3*)queryNormal, (const NiPoint3*)queryNear, (const NiPoint3*)queryFar, (void*)querySpeed, (NiPoint3*)queryOrigin, queryFlag, (NiPoint3*)resultPoint, (NiPoint3*)resultNormal)) {
            self->index = index;
            return 1;
        }
        index = index + 1;
    } while (index < self->volumeCount);
    return 0;
}

// sub_140f3e470  name: NiUnionBV::WhichObjectIntersect  // src: FO4_PDB (order: between 140f3e360 and 140f3ebf0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 4, here 4)
unsigned int NiUnionBV::WhichObjectIntersect_140f3e470() {
    SKD_FN(140f3e470);
    return this->whichObjectIntersect;
}
