// bhkListShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkListShape.h
#include "types/BSGeometry.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpShapeContainer.h"
#include "types/hkReferencedObject.h"
#include "types/hkpListShape.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/NiObject.h"
#include "types/hkpShape.h"
#include <stddef.h>
#include "types/Struct_1410b5490.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/bhkRefObject.h"
#include "types/bhkListShape.h"
#include "types/NiStream.h"
#include <windows.h>
#include "types/NiExtraData.h"
#include <intrin.h>
#include "types/bhkShape.h"
#include "types/bhkSerializable.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <new>
#include "types/NiBinaryStream.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/bhkSphereShape.h"

namespace {
// Struct_ListShape_tlsSlot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_ListShape_tlsSlot {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}

namespace {
// Struct_ListShape_tlsSlot_b: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_ListShape_tlsSlot_b {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}

namespace {
// Struct_1410b5190_arg3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410b5190_arg3 {
    unsigned char _pad_0[0x10];
    long long referencedObject;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1410b4e40_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b4e40_shape {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b4e40_shape) == 0x28, "Struct_1410b4e40_shape layout");
}

namespace {
// Struct_1410b4580_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b4580_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410b4580_unk00) == 0x28, "Struct_1410b4580_unk00 layout");
}

namespace {
// Struct_1410b4730_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b4730_refObj {
    unsigned char _pad_0[0x38];
    unsigned int childCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b4730_refObj) == 0x3C, "Struct_1410b4730_refObj layout");
}

namespace {
// Struct_1410b4730_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b4730_table {
    unsigned char _pad_0[0x30];
    char* children;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b4730_table) == 0x38, "Struct_1410b4730_table layout");
}

namespace {
// Struct_1410b4d10_serializable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b4d10_serializable {
    unsigned char _pad_0[0x14];
    int childCapacity;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int filterCount;                          // 20  src: GUESS (medium)
    int filterCapacity;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b4d10_serializable) == 0x28, "Struct_1410b4d10_serializable layout");
}

namespace {
// Struct_1410b4e40_ctorArgs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b4e40_ctorArgs {
    unsigned char _pad_0[0x8];
    char* children;                        // 08  src: GUESS (medium)
    int childCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    int filterCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410b4e40_ctorArgs) == 0x28, "Struct_1410b4e40_ctorArgs layout");
}

namespace {
// Struct_1410b5310_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b5310_refObj {
    unsigned char _pad_0[0x20];
    char* shapeContainer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b5310_refObj) == 0x28, "Struct_1410b5310_refObj layout");
}

namespace {
// Struct_1410b55f0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b55f0_refObj {
    unsigned char _pad_0[0x38];
    int childCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b55f0_refObj) == 0x3C, "Struct_1410b55f0_refObj layout");
}

namespace {
// Struct_1410b55f0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b55f0_entry {
    unsigned char _pad_0[0x10];
    char* userData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b55f0_entry) == 0x18, "Struct_1410b55f0_entry layout");
}

namespace {
// Struct_1410b4580_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b4580_arr {
    unsigned char _pad_0[0x8];
    void* shapes;                        // 08  src: GUESS (medium)
    int shapeCount;                          // 10  src: GUESS (medium)
    unsigned int capacity;                 // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b4580_arr) == 0x18, "Struct_1410b4580_arr layout");
}

namespace {
// Struct_1410b5190_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b5190_container {
    unsigned char _pad_0[0x8];
    long long children;                    // 08  src: GUESS (medium)
    int childCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410b5190_container) == 0x18, "Struct_1410b5190_container layout");
}

namespace {
struct Struct_1410b5310_child;
}

namespace {
// Struct_1410b4730_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b4730_entry {
    unsigned char _pad_0[0x10];
    void* wrapper;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b4730_entry) == 0x18, "Struct_1410b4730_entry layout");
}

namespace {
// Struct_1410b47c0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b47c0_child {
    unsigned char _pad_0[0x10];
    long long linkObj;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b47c0_child) == 0x18, "Struct_1410b47c0_child layout");
}

namespace {
// Struct_1410b5310_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b5310_child {
    unsigned char _pad_0[0x20];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410b5310_child) == 0x28, "Struct_1410b5310_child layout");
}

namespace {
// Struct_1410b5310_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b5310_entry {
    unsigned char _pad_0[0x10];
    Struct_1410b5310_child* unk10;  // 10
};
static_assert(sizeof(Struct_1410b5310_entry) == 0x18, "Struct_1410b5310_entry layout");
}

namespace {
// Struct_1410b4580_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b4580_o {
    Struct_1410b4580_unk00* unk00;  // 00
    unsigned char _pad_8[0x10];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410b4580_o) == 0x20, "Struct_1410b4580_o layout");
}

namespace {
// Struct_1410b47c0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b47c0_rec {
    unsigned char _pad_0[0x8];
    void* buffer;                        // 08  src: GUESS (low)
    int elemCount;                          // 10  src: GUESS (low)
    int capB;                          // 14  src: GUESS (low)
    long long filterInfos;                    // 18  src: GUESS (low)
    int countA;                          // 20  src: GUESS (low)
    int capA;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b47c0_rec) == 0x28, "Struct_1410b47c0_rec layout");
}
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141a7faf0[];
extern "C" char DAT_141a7fcb0[];
extern "C" int DAT_143337858;
extern "C" int DAT_143338b50;
extern "C" int DAT_143338938;
extern "C" void* bhkListShape_ScalarDeletingDtor(void** self, long long a2);  // 1410b4ac0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned NiStream_ReadMultipleLinkIDs(NiStream* stream /* src: GUESS (medium) */);  // 140ee51a0
extern "C" unsigned long long ByteSwapDWordArray(long long buffer, int byteCount, __m128i* saved);  // 141095180
extern "C" void* ReadHkArrayInt32(NiStream*, void*);  // 1410947f0
struct ArrData;
struct NiStream;
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    TagScope(unsigned* s /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* self);  // 140ee53f0
extern "C" void bhkShape_LinkObject();  // 141082d50
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420bce08[];
extern "C" void bhkShape_RegisterStreamables();  // 141082d60
extern "C" long long SaveHkArrayUInt32(NiStream* self, void* p);  // 141094710
extern "C" void* bhkShapeCollection_dtor_c9b50(bhkShape* self);  // 1410c9b50
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkListShape_BuildChildArrays(bhkRefObject* self, void* node);  // 1410b5490
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope_1410b4c20 {
    unsigned int* slot;
    unsigned int old;
    explicit TagScope_1410b4c20(unsigned int v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
    ~TagScope_1410b4c20() { *slot = old; }
};
}
typedef unsigned long long u64;
namespace {
__forceinline void heap_release(void* ptr, unsigned bytes) {
    ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, ptr, bytes);
}
}
struct RefObj {
    void** vftable;
    uint16_t memSizeAndFlags;
    int16_t refCount;
};
extern "C" unsigned int DAT_14325a844;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char* hkpListShape_ctor_3ffa0(char* self, char* shapeArray, int numShapes, int reference);  // 140b3ffa0
extern "C" void sub_140b40390(char* a, char* b, char* c);
namespace {
struct TagScope_1410b4e40 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1410b4e40(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1410b4e40() {
        *slot = old;
    }
};

struct ListShape {
    char pad[0x90];
    static void* operator new(size_t sz) {
        void** tlsSlot = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* router = ((Struct_ListShape_tlsSlot*)tlsSlot)->unk58;
        hkReferencedObject* p = (hkReferencedObject*)((hkMemoryAllocator*)router)->blockAlloc(sz);
        p->memSizeAndFlags = sz;
        return p;
    }
    static void operator delete(void* p) noexcept {
        if (p) {
            void** tlsSlot = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* router = ((Struct_ListShape_tlsSlot_b*)tlsSlot)->unk58;
            ((hkMemoryAllocator*)router)->blockFree(p, 0x90);
        }
    }
    __forceinline ListShape(char* children, int count) {
        hkpListShape_ctor_3ffa0((char*)this, children, count, 1);
    }
};
}
extern "C" unsigned char bhkShape_CanShare(bhkShape* self, float* a2);  // 141082ee0
extern "C" void bhkShape_AdjustRefCount(char* a, char* b);  // 141082f90
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self) throw(...);  // 141082510
// module TLS +0x768
namespace {

struct TagScope_1410b49d0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1410b49d0(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    __forceinline ~TagScope_1410b49d0() { *slot = old; }
};

struct bhkListShapeObj {
    void* vt;
    char pad08[0x10];
    void* p18;
    int i20;
    char pad24[4];
    char b28;
    char pad29[7];

    static __forceinline void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static __forceinline void operator delete(void*) {}

    __forceinline bhkListShapeObj() {
        bhkRefObject_ctor((bhkRefObject*)this);
        p18 = 0;
        vt = bhkShape_vftable;
        i20 = 0;
        ++bhkShape_iCount;
        vt = bhkShapeCollection_vftable;
        ++g_bhkListShape_ctor_count;
        vt = bhkListShape_vftable;
        b28 = 0;
        ++g_bhkListShape_count;
    }
};

}
namespace {
// Struct_1410b5490_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b5490_data_el {
    long long shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_1410b5490_data_el) == 0x20, "Struct_1410b5490_data_el layout");
}
namespace {
// Struct_1410b5490_iter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b5490_iter {
    unsigned char _pad_0[0x20];
    void* shapeContainer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b5490_iter) == 0x28, "Struct_1410b5490_iter layout");
}
namespace {
struct ArrData_1410b5490 {
    void* data;
    int size;
    int cap;
};
}
extern "C" unsigned long long bhkShape_GetCinfo(bhkRefObject* a, void* b);  // 141082fb0
typedef unsigned (*IterFn)(void* it);
typedef unsigned (*IterFn1)(void* it, unsigned a);
namespace {
// Struct_1410b5730_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b5730_object {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410b5730_object) == 0x30, "Struct_1410b5730_object layout");
}
namespace {
struct TagScope_1410b5730 {
    int* slot;
    int old;
    TagScope_1410b5730(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410b5730() { *slot = old; }
};
}

// sub_141068c80  name: bhkListShape::bhkListShape  // src: GUESS (confidence: medium) (base ctor chain, vtable installs, counter bumps, and a call to bhkListShape::Unk_2E on self)
// sub_141068c80: bhkListShape-family constructor (base ctor, vptr chain, field init, counter bumps).
bhkRefObject* bhkListShape::Construct(void* initArg /* src: GUESS (low) */) {
    SKD_FN(141068c80);
    bhkListShape* self /* src: GUESS (high) */ = this;
    try {
        ((bhkRefObject*)self)->Construct();
        self->serializable = 0;
        (*(void**)self) = bhkShape_vftable;
        self->materialID = 0;
        ++bhkShape_iCount;
        (*(void**)self) = bhkShapeCollection_vftable;
        ++g_bhkListShape_ctor_count;
        (*(void**)self) = bhkListShape_vftable;
        *((char*)&((bhkListShape*)self)->hasContainerChild) = 0;
        self->Init_1410b4e40((char*)initArg);
        ++g_bhkListShape_count;
        return self;
    } catch (...) {
        throw;
    }
}

// sub_141069ad0  name: bhkListShape::~bhkListShape  // src: COMMONLIB (vtable slot 0x0: ~bhkListShape() override)
// sub_141069ad0: calls sub_1410b4ac0(a1); if (deleteFlags & 1) sub_1415a743c(a1, 0x30); returns a1.
bhkListShape* bhkListShape::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141069ad0);
    ((void (*)(void*))bhkListShape_ScalarDeletingDtor)(this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x30u);
    return this;
}

// sub_1410b44e0  name: bhkListShape::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_1410b44e0: calls setup helpers, dispatches via vtable +0x178, conditionally updates two slots, then tail-returns sub_1410947f0.
long long bhkListShape::LoadBinary_1410b44e0(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410b44e0);
    char outByte;  // src: GUESS (low) (scratch byte passed to slot 0x2F)
    NiStream_ReadMultipleLinkIDs(stream);
    this->bhkShape::LoadBinary(stream);
    bhkSerializable* table = (bhkSerializable*)this->CreateCinfo((bool*)&outByte);  // src: GUESS (low) (returned table base)
    // stream flag byte at 0x20D (high byte of unk20C); skip the update when it is 1
    if (stream->sourceIsLittleEndian != 1) {
        unsigned count = ((unsigned (*)(void*))(*(const bhkListShape_vtbl**)this)->QCinfoSize)(this);  // src: GUESS (low) (element count from slot 0x2C)
        ByteSwapDWordArray((long long)table, count, (__m128i*)&table->serializable);
        ByteSwapDWordArray((long long)table, count, (__m128i*)&table->_refCount);
    }
    return (long long)ReadHkArrayInt32(stream, &table->serializable);
}

// sub_1410b4580  name: bhkListShape::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410b4580: rebuild self's pointer array from the stream's source list under a TLS tag, then finalize via sub_141082d50.
void bhkListShape::LinkObject(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410b4580);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (low)
    unsigned* tlsSlot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tlsSlot, 0x35);  // src: GUESS (low)
    char scratch;  // src: GUESS (low)
    Struct_1410b4580_arr* arr = (Struct_1410b4580_arr*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (low)
    int count = NiStream_GetNumberOfLinkIDs(stream);  // src: GUESS (medium)
    arr->shapeCount = 0;
    int cap = arr->capacity;  // src: GUESS (medium)
    if (cap >= 0) {
        unsigned bufBytes = (cap & 0x3fffffff) * 8;  // src: GUESS (low)
        ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, arr->shapes, bufBytes);
    }
    arr->shapes = 0;
    arr->capacity = 0x80000000u;
    bool zero = count == 0;  // src: GUESS (low)
    if (count > 0) {
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&arr->shapes, count, 8);
        zero = count == 0;
    }
    if (!zero) {
        u64 n = (unsigned)count;  // src: GUESS (low)
        do {
            bhkRefObject* extra = (bhkRefObject*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
            if (extra) {
                // cache the "is alias-able" flag on this on first use
                if (!this->hasContainerChild) {
                    Struct_1410b4580_o* o = (Struct_1410b4580_o*)extra->referencedObject;  // src: GUESS (low)
                    int t = o->shapeType;  // src: GUESS (low)
                    bool si = ((((unsigned)(t - 0xB)) & 0xFFFFFFFAu) == 0) && t != 0x10;  // src: GUESS (low)
                    bool al = (((hkpShape*)o)->getContainer() != 0) && !si;  // src: GUESS (low)
                    this->hasContainerChild = al;
                }
                void* src = extra->referencedObject;  // src: GUESS (medium)
                int c = arr->shapeCount;  // src: GUESS (medium)
                if (c == (int)(arr->capacity & 0x3FFFFFFFu)) {
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&arr->shapes, 8);
                    c = arr->shapeCount;
                }
                ((void**)(arr->shapes))[c] = src;
                ++arr->shapeCount;
            }
            --n;
        } while (n);
    }
    ((void (*)(bhkListShape*, long long))bhkShape_LinkObject)(this, (long long)stream);
}

// sub_1410b4730  name: bhkListShape::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_1410b4730: loop over a1->+0x10 table calling vfunc+0xD0 on each entry, then tail-call sub_141082d60(a1,a2)
long long bhkListShape::RegisterStreamables_1410b4730(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410b4730);
    unsigned loopIndex = 0;  // src: GUESS (medium) loop counter over child entries
    unsigned entryCount;  // src: GUESS (medium) count stored at refObj+0x38
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium) hkReferencedObject payload
    if (refObj)
        entryCount = ((Struct_1410b4730_refObj*)refObj)->childCount;
    else
        entryCount = 0;
    if (entryCount) {
        do {
            hkReferencedObject* table = this->referencedObject;  // src: GUESS (medium) re-read each pass
            if (table) {
                Struct_1410b4730_entry* entry = (Struct_1410b4730_entry*)*(char**)(((Struct_1410b4730_table*)table)->children + (long long)(int)loopIndex * 0x20);  // src: GUESS (medium) 0x20-byte entries
                if (entry) {
                    char* child = (char*)entry->wrapper;  // src: GUESS (medium) child object
                    if (child)
                        // vtable slot 0xD0 (index 0x1A) is RegisterStreamables
                        (*(void (**)(void*, void*))(*(char**)child + 0xD0))(child, stream);
                }
            }
            ++loopIndex;
        } while (loopIndex < entryCount);
    }
    return ((long long (*)(void*, void*))bhkShape_RegisterStreamables)(this, stream);
}

// sub_1410b47c0  name: bhkListShape::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Swaps a record's buffers with temporaries, runs the dispatch chain, then frees the buffers via the allocator vtable.
long long bhkListShape::SaveBinary_1410b47c0(NiStream* stream) {
    SKD_FN(1410b47c0);
    try {
        int cinfoFlags[2];
        Struct_1410b47c0_rec* rec = (Struct_1410b47c0_rec*)this->CreateCinfo((bool*)cinfoFlags);  // src: GUESS (medium)
        // splitlocal_fix: retail stack record rsp+0x38..0x44 {savedPtrA +0x0, savedCountA +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v16[0x8 + 0x20];
        using slf_v16_t0 = long long;
        slf_v16_t0& savedPtrA = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x8 + 0x0);
        static_assert(sizeof(slf_v16_t0) <= 0x8, "splitlocal_fix: savedPtrA overruns its retail slot");
        using slf_v16_t1 = int;
        slf_v16_t1& savedCountA = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x8 + 0x8);
        static_assert(sizeof(slf_v16_t1) <= 0x4, "splitlocal_fix: savedCountA overruns its retail slot");
        savedPtrA = 0;
        savedCountA = 0;
        // slf_extend: savedCapA [rsp+0x44] = record slf_v16 + 0xc (retail); was a stand-alone local outside the record
        using slf_v16_t2 = int;
        slf_v16_t2& savedCapA = *reinterpret_cast<slf_v16_t2*>(slf_v16 + 0x8 + 0xc);
        static_assert(sizeof(slf_v16_t2) <= 0x4, "slf_extend: savedCapA overruns its retail slot");
        savedCapA = 0x80000000;
        char* buf = (char*)rec->buffer;  // src: GUESS (medium)
        rec->buffer = 0;
        // slf_extend: savedBufPtr [rsp+0x48] = record slf_v16 + 0x10 (retail); was a stand-alone local outside the record
        using slf_v16_t3 = long long;
        slf_v16_t3& savedBufPtr = *reinterpret_cast<slf_v16_t3*>(slf_v16 + 0x8 + 0x10);
        static_assert(sizeof(slf_v16_t3) <= 0x8, "slf_extend: savedBufPtr overruns its retail slot");
        savedBufPtr = (long long)buf;
        int elemCount = rec->elemCount;
        int elemCountSaved = elemCount;
        rec->elemCount = 0;
        // slf_extend: savedCountB [rsp+0x50] = record slf_v16 + 0x18 (retail); was a stand-alone local outside the record
        using slf_v16_t4 = int;
        slf_v16_t4& savedCountB = *reinterpret_cast<slf_v16_t4*>(slf_v16 + 0x8 + 0x18);
        static_assert(sizeof(slf_v16_t4) <= 0x4, "slf_extend: savedCountB overruns its retail slot");
        savedCountB = elemCountSaved;
        int savedCapB = rec->capB;
        rec->capB = 0x80000000;
        // slf_extend: savedCapCopy [rsp+0x54] = record slf_v16 + 0x1c (retail); was a stand-alone local outside the record
        using slf_v16_t5 = int;
        slf_v16_t5& savedCapCopy = *reinterpret_cast<slf_v16_t5*>(slf_v16 + 0x8 + 0x1c);
        static_assert(sizeof(slf_v16_t5) <= 0x4, "slf_extend: savedCapCopy overruns its retail slot");
        savedCapCopy = savedCapB;
        long long savedDataPtr = rec->filterInfos;
        rec->filterInfos = savedPtrA;
        savedPtrA = savedDataPtr;
        int t = rec->countA;
        rec->countA = savedCountA;
        savedCountA = t;
        t = rec->capA;
        rec->capA = savedCapA;
        savedCapA = t;
        if (stream->saveLittleEndian != 1) {
            int swapCount = ((int (*)(char*))(*(const bhkListShape_vtbl**)this)->QCinfoSize)((char*)this);
            ByteSwapDWordArray((long long)rec, swapCount, (__m128i*)&rec->filterInfos);
            ByteSwapDWordArray((long long)rec, swapCount, (__m128i*)&rec->buffer);
        }
        unsigned writeCount = elemCount;
        NiBinaryStream* out = stream->oStr;  // src: GUESS (medium)
        elemCount = 4;
        *(int*)&out->_absoluteCurrentPos += (((int (*)(char*, unsigned int*, int, int*, int))out->_writeFn))((char*)out, &writeCount, 4, &elemCount, 1);
        for (unsigned i = 0; i < writeCount; ++i) {
            Struct_1410b47c0_child* child = (Struct_1410b47c0_child*)*(char**)(buf + 8LL * (int)i);  // src: GUESS (low)
            NiObject* linkObj;
            if (child)
                linkObj = (NiObject*)child->linkObj;
            else
                linkObj = 0;
            stream->SaveLinkID(linkObj);
        }
        this->bhkShape::SaveBinary(stream);
        long long result = SaveHkArrayUInt32(stream, &savedPtrA);
        if (stream->saveLittleEndian != 1) {
            int swapCountB = ((int (*)(char*))(*(const bhkListShape_vtbl**)this)->QCinfoSize)((char*)this);
            ByteSwapDWordArray((long long)rec, swapCountB, (__m128i*)&rec->filterInfos);
            ByteSwapDWordArray((long long)rec, swapCountB, (__m128i*)&rec->buffer);
        }
        savedCountA = 0;
        if (savedCapA >= 0)
            result = ((long long (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, (void*)savedPtrA, 4 * savedCapA);
        savedPtrA = 0;
        savedCapA = 0x80000000;
        if (savedCapB >= 0)
            return ((long long (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, buf, 8 * savedCapB);
        return result;
    } catch (...) {
        throw;
    }
}

// sub_1410b4ac0  name: bhkListShape::ScalarDeletingDtor  // src: GUESS (confidence: medium) (resets vtable, calls base teardown Unk_30, decrements counter, tail-calls free; the dtor is already )
// sub_1410b4ac0: bhkListShape scalar dtor body: set vtable, base teardown, --counter, tail-call free.
void* bhkListShape::ScalarDeletingDtor(long long unused /* src: GUESS (low) */) {
    SKD_FN(1410b4ac0);
    try {
        // reset vtable to the bhkListShape vtable before base teardown
        (*(void**)this) = bhkListShape_vftable;
        // base teardown (bhkSerializable::Unk_30)
        this->bhkSerializable::Kill();
        --g_bhkListShape_count;
        // tail-call base dtor (bhkShape::~bhkShape)
        return bhkShapeCollection_dtor_c9b50(this);
    } catch (...) {
        throw;
    }
}

// sub_1410b4c20  name: bhkListShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410b4c20: lazily allocates the 0x28-byte node at a1+0x18 (under a TLS tag of 0x35), reports whether it was null in *a2, and returns it.
long long bhkListShape::CreateCinfo(bool* wasNull /* src: GUESS (high) */) {
    SKD_FN(1410b4c20);
    // tag the allocation so the heap attributes it to this subsystem
    TagScope_1410b4c20 tag(0x35);
    bhkSerializable* serializable = this->serializable;  // src: GUESS (high)
    *wasNull = (serializable == nullptr);
    if (!serializable) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        Struct_1410b5490* node = (Struct_1410b5490*)heap->Allocate(0x28, 0x10);  // src: GUESS (medium)
        node->unk00 = 0;
        node->unk08 = 0;
        node->childCount = 0;
        node->unk14 = 0x80000000;
        node->unk18 = 0;
        node->unk20 = 0;
        node->unk24 = 0x80000000;
        this->serializable = (bhkSerializable*)node;
        if (this->referencedObject)
            bhkListShape_BuildChildArrays(this, node);
    }
    return (long long)(this->serializable);
}

// sub_1410b4d10  name: bhkListShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410b4d10: under alloc tag 0x35, if a2 and the object at this+0x18 exists: empties its two arrays
// (int32 array data +0x18 size +0x20 cap +0x24; 8-byte array data +8 size +0x10 cap +0x14) via the global heap
// vtable +0x20, frees the object through the MemoryManager heap (sub_140cdfc60) and clears this+0x18.
void bhkListShape::KillCinfo(char freeArrays /* src: GUESS (medium) */) {
    SKD_FN(1410b4d10);
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (high)
    core1_tlsAllocTag = 0x35;
    if (freeArrays) {
        bhkSerializable* serializable = this->serializable;
        if (serializable) {
            ((Struct_1410b4d10_serializable*)serializable)->filterCount = 0;
            int capFlags = ((Struct_1410b4d10_serializable*)serializable)->filterCapacity;  // src: GUESS (medium)
            if (capFlags >= 0)
                heap_release(serializable->serializable, 4 * ((unsigned)capFlags & 0x3fffffff));
            serializable->serializable = nullptr;
            ((Struct_1410b4d10_serializable*)serializable)->filterCapacity = 0x80000000u;
            *(int*)&serializable->referencedObject = 0;
            int capFlags8 = ((Struct_1410b4d10_serializable*)serializable)->childCapacity;  // src: GUESS (medium)
            if (capFlags8 >= 0)
                heap_release(*(void**)&serializable->_refCount, 8 * ((unsigned)capFlags8 & 0x3fffffff));
            *(void**)&serializable->_refCount = 0;
            ((Struct_1410b4d10_serializable*)serializable)->childCapacity = 0x80000000u;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (high)
            heap->Deallocate((u64)serializable);
            this->serializable = nullptr;
        }
    }
    core1_tlsAllocTag = oldTag;
}

// sub_1410b4e40  name: bhkListShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// Constructs a list shape from child shapes, configures child filters, and dispatches it.
void bhkListShape::Init_1410b4e40(char* ctorArgs /* src: GUESS (low) */) {
    SKD_FN(1410b4e40);
    TagScope_1410b4e40 scope(0x35);  // src: GUESS (low)

    char* children = ((Struct_1410b4e40_ctorArgs*)ctorArgs)->children;  // src: GUESS (medium)
    int64_t count = ((Struct_1410b4e40_ctorArgs*)ctorArgs)->childCount;  // src: GUESS (medium)

    Struct_1410b4e40_shape* shape = (Struct_1410b4e40_shape*)new ListShape(children, (int)count);  // src: GUESS (medium)
    hkpShapeContainer* container = (hkpShapeContainer*)&shape->shapeContainer;  // src: GUESS (medium)
    unsigned int key = ((unsigned int (*)(char*))(*(const hkpShapeContainer_vtbl**)container)->getFirstKey)((char*)container);  // src: GUESS (low)

    int idx32 = 0;  // src: GUESS (low)
    if (count > 0) {
        for (int64_t i = 0; i < count; ++i) {  // src: GUESS (high)
            if (!this->hasContainerChild) {
                // Lazily computes the flag at 0x28 from the first child.
                hkpShape* child = (hkpShape*)((char**)(*(uintptr_t*)&((Struct_1410b4e40_ctorArgs*)ctorArgs)->children))[i];  // src: GUESS (medium)
                int type = child->type;  // src: GUESS (medium)
                bool isSpecial = (((type - 0xB) & 0xFFFFFFFA) == 0 && type != 0x10);  // src: GUESS (medium)
                uint64_t vret = (uint64_t)child->getContainer();  // src: GUESS (low)
                this->hasContainerChild = (vret != 0 && !isSpecial);
            }
            if (idx32 < ((Struct_1410b4e40_ctorArgs*)ctorArgs)->filterCount) {
                int info = ((int*)(*(uintptr_t*)&((bhkSerializable*)ctorArgs)->serializable))[i];  // src: GUESS (low)
                sub_140b40390((char*)shape, (char*)(uintptr_t)key, (char*)(uintptr_t)info);
            }
            ((void (*)(char*, unsigned int))(*(const hkpShapeContainer_vtbl**)container)->getNextKey)((char*)container, key);
            ++idx32;
        }
    }

    this->SetReferencedObject((hkReferencedObject*)shape);
    hkReferencedObject_RemoveReference((RefObj*)shape);
    this->PostInit(ctorArgs);
}

// sub_1410b4ff0  name: bhkListShape::LoadCInfo  // src: GUESS (confidence: high) (by vtable slot: slot 0x2d of bhkSerializable; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410b4ff0: serialize 7 4-byte fields through stream at inStream+0x298
unsigned int bhkListShape::LoadCInfo(NiStream* inStream /* src: GUESS (medium) */) {
    SKD_FN(1410b4ff0);
    int ioLen0;  // src: GUESS (low)
    int ioLen1;  // src: GUESS (low)
    int firstWord = 0;  // src: GUESS (low)
    int secondWord = 0;  // src: GUESS (low)
    NiBinaryStream* stream0 = inStream->iStr;  // src: GUESS (medium)
    int startPos = stream0->tell();  // src: GUESS (medium)
    bhkSerializable* fieldBuf = (bhkSerializable*)this->CreateCinfo((bool*)&ioLen0);  // src: GUESS (low)

    NiBinaryStream* streamBuf = inStream->iStr;  // src: GUESS (medium)
    ioLen1 = 4;
    int bytesDone = (((int (*)(void*, void*, int, int*, int))streamBuf->_readFn))(streamBuf, fieldBuf, 4, &ioLen1, 1);  // src: GUESS (medium)
    ioLen0 = 4;
    *(int*)&streamBuf->_absoluteCurrentPos += bytesDone;

    streamBuf = inStream->iStr;
    bytesDone = (((int (*)(void*, void*, int, int*, int))streamBuf->_readFn))(streamBuf, &ioLen1, 4, &ioLen0, 1);
    ioLen0 = 4;
    *(int*)&streamBuf->_absoluteCurrentPos += bytesDone;

    streamBuf = inStream->iStr;
    bytesDone = (((int (*)(void*, void*, int, int*, int))streamBuf->_readFn))(streamBuf, &firstWord, 4, &ioLen0, 1);
    ioLen0 = 4;
    *(int*)&streamBuf->_absoluteCurrentPos += bytesDone;

    streamBuf = inStream->iStr;
    bytesDone = (((int (*)(void*, void*, int, int*, int))streamBuf->_readFn))(streamBuf, &secondWord, 4, &ioLen0, 1);
    ioLen0 = 4;
    *(int*)&streamBuf->_absoluteCurrentPos += bytesDone;

    streamBuf = inStream->iStr;
    bytesDone = (((int (*)(void*, void*, int, int*, int))streamBuf->_readFn))(streamBuf, &ioLen1, 4, &ioLen0, 1);
    ioLen0 = 4;
    *(int*)&streamBuf->_absoluteCurrentPos += bytesDone;

    streamBuf = inStream->iStr;
    bytesDone = (((int (*)(void*, void*, int, int*, int))streamBuf->_readFn))(streamBuf, &firstWord, 4, &ioLen0, 1);
    ioLen0 = 4;
    *(int*)&streamBuf->_absoluteCurrentPos += bytesDone;

    streamBuf = inStream->iStr;
    bytesDone = (((int (*)(void*, void*, int, int*, int))streamBuf->_readFn))(streamBuf, &secondWord, 4, &ioLen0, 1);
    *(int*)&streamBuf->_absoluteCurrentPos += bytesDone;

    NiBinaryStream* streamEnd = inStream->iStr;  // src: GUESS (low)
    return (int)streamEnd->tell() - startPos;
}

// sub_1410b5190  name: bhkListShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: high: slot 0x32 of bhkShape; 6 of 6 other sourced functions in this slot have the name)
// sub_1410b5190: iterate container from vfunc+0x178; replace entries via vfuncs +0x1a8/+0xb8; tail-call sub_141082e70.
void bhkListShape::CopyMembers(bhkListShape* otherList /* src: GUESS (low) */, void* cloneContext /* src: GUESS (low) */) {
    SKD_FN(1410b5190);
    int entryIndex = 0;  // src: GUESS (medium)
    char containerOut;  // src: GUESS (low) out-param for the container getter
    Struct_1410b5190_container* container = (Struct_1410b5190_container*)this->CreateCinfo((bool*)&containerOut);  // src: GUESS (low) // vfunc +0x178 returns the entry list
    if (container->childCount > 0) {
        long long byteOffset = 0;  // src: GUESS (medium) 8-byte stride over entries
        do {
            Struct_1410b4730_entry* entry = (Struct_1410b4730_entry*)*(void**)(byteOffset + container->children);  // src: GUESS (medium)
            if (entry) {
                bhkShape* child = (bhkShape*)entry->wrapper;  // src: GUESS (medium)
                if (child) {
                    // replace the child with its substitute unless the vfunc +0x1a8 check accepts it
                    if (!((unsigned char (*)(void*, void*))(*(bhkShape_vtbl**)child)->CanShare)(child, cloneContext))
                        *(long long*)(byteOffset + container->children) =
                            ((Struct_1410b5190_arg3*)(child->CreateClone(cloneContext)))->referencedObject;
                }
            }
            ++entryIndex;
            byteOffset += 8;
        } while (entryIndex < container->childCount);
    }
    this->bhkShape::CopyMembers(otherList, cloneContext);
}

// sub_1410b5250  name: bhkListShape::CanShare  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x35 of bhkShape; the LE vtable of the class has 51 slots, here 55; between two slots with known names the same number is open, and this is the function there)
__int64 bhkListShape::CanShare(float* point /* src: GUESS (medium) */) {
    SKD_FN(1410b5250);
    unsigned char allHit = bhkShape_CanShare(this, point);  // src: GUESS (medium)
    if (!allHit)
        return 0;
    hkpListShape* refObj = (hkpListShape*)this->referencedObject;  // src: GUESS (medium)
    ptrdiff_t index = 0;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    if (refObj)
        count = refObj->childInfo.size;
    else
        count = 0;
    ptrdiff_t countWide = count;  // src: GUESS (medium)
    __int64 byteOffset = 0;  // src: GUESS (medium)
    do {
        if (index >= countWide)
            break;
        hkpListShape* refObjAgain = (hkpListShape*)this->referencedObject;  // src: GUESS (medium)
        if (refObjAgain) {
            // array of 0x20-byte entries; each entry's child is tested with vtable slot 0x1A8
            hkpShape* entry = (hkpShape*)*(char**)(byteOffset + (long long)refObjAgain->childInfo.data);  // src: GUESS (medium)
            if (entry) {
                char* child = (char*)entry->userData;  // src: GUESS (medium)
                if (child)
                    // AND-accumulate: loop stops at the first child that misses
                    allHit &= ((unsigned char (*)(char*, float*))(*(const bhkShape_vtbl**)child)->CanShare)(child, point);  // class: RECORDED (receiver seen in the original game)
            }
        }
        ++index;
        byteOffset += 0x20;
    } while (allHit);
    return allHit;  // src: GUESS (low)
}

// sub_1410b5310  name: bhkListShape::QSubMaterial  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x36 of bhkShapeCollection; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410b5310: indexed lookup via vtable slot +0x28; returns sub->+0x20 or this->+0x20 fallback.
unsigned int bhkListShape::QSubMaterial(unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(1410b5310);
    unsigned char buf[520];  // src: GUESS (low) scratch buffer passed to the lookup
    unsigned int fallback = this->materialID;  // src: GUESS (medium) returned when no sub-entry matches
    Struct_1410b5310_refObj* refObj = (Struct_1410b5310_refObj*)this->referencedObject;  // src: GUESS (medium) referenced object used as lookup owner
    if (index < ((hkpListShape*)refObj)->childInfo.size) {
        hkpShape* entry = (hkpShape*)((void* (*)(void*, unsigned int, void*))(*(const hkpShapeContainer_vtbl**)&refObj->shapeContainer)->getChildShape)(&refObj->shapeContainer, index, buf);  // src: GUESS (medium) entry returned by indexed lookup; class: GUESS (confidence: medium) (read, not recorded)
        if (entry != 0) {
            bhkShape* child = (bhkShape*)entry->userData;  // src: GUESS (medium) sub-object held by entry
            if (child != 0) {
                return child->materialID;
            }
        }
    }
    return fallback;  // src: GUESS (low)
}

// sub_1410b55f0  name: bhkListShape::AdjustRefCount  // src: COMMONLIB (vtable slot 0x26: void AdjustRefCount(bool a_increment) override)
void bhkListShape::AdjustRefCount(char increment__p /* src: GUESS (high) */) {
    SKD_FN(1410b55f0);
    unsigned char increment = increment__p;
    if (increment) {
        char* refObj = (char*)this->referencedObject;  // src: GUESS (medium)
        int objCount = refObj ? ((hkpListShape*)refObj)->childInfo.size : 0;  // src: GUESS (medium)
        long long remaining = objCount;  // src: GUESS (medium)
        if (objCount) {
            long long offset = 0x20LL * objCount;  // src: GUESS (medium)
            do {
                --remaining;
                offset -= 0x20;
                char* cur = (char*)this->referencedObject;  // src: GUESS (medium)
                if (cur) {
                    char* entry = *(char**)(offset + (char*)((hkpListShape*)cur)->childInfo.data);  // src: GUESS (medium)
                    if (entry) {
                        char* rc = (char*)((hkpShape*)entry)->userData;  // src: GUESS (medium)
                        if (rc)
                            _InterlockedIncrement((volatile long*)&((NiRefObject*)rc)->_refCount);
                    }
                }
            } while (remaining);
        }
    } else {
        ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        int* slot = (int*)&tlsBlock[(g_tls_index)]->memContext;  // src: GUESS (medium)
        int savedValue = *slot;  // src: GUESS (medium)
        *slot = 0x35;
        Struct_1410b55f0_refObj* refObj = (Struct_1410b55f0_refObj*)this->referencedObject;  // src: GUESS (medium)
        int objCount = refObj ? refObj->childCount : 0;  // src: GUESS (medium)
        long long remaining = objCount;  // src: GUESS (medium)
        if (objCount) {
            long long offset = 0x20LL * objCount;  // src: GUESS (medium)
            do {
                --remaining;
                offset -= 0x20;
                Struct_1410b4730_table* cur = (Struct_1410b4730_table*)this->referencedObject;  // src: GUESS (medium)
                if (cur) {
                    Struct_1410b55f0_entry* entry = (Struct_1410b55f0_entry*)*(char**)(offset + cur->children);  // src: GUESS (medium)
                    if (entry) {
                        char* rc = entry->userData;  // src: GUESS (medium)
                        if (rc) {
                            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) == 1)
                                ((NiRefObject*)rc)->DeleteThis();
                        }
                    }
                }
            } while (remaining);
            savedValue = savedValue;
        }
        *slot = savedValue;
    }
    bhkShape_AdjustRefCount((char*)this, (char*)(unsigned long long)increment);
}

// sub_1410b49d0  name: bhkListShape::Create  // src: GUESS (confidence: medium) (allocates and constructs a bhkListShape-sized object under a TLS alloc tag)
// Allocates and constructs a bhkListShape (0x30 bytes) under TLS alloc tag 0x35.
// static
void* bhkListShape::Create() {
    SKD_FN(1410b49d0);
    TagScope_1410b49d0 tag(0x35);
    return new bhkListShapeObj();
}

// sub_1410b5490  name: bhkListShape::BuildChildArrays  // src: GUESS (confidence: medium) (fills two growable arrays with one entry per source element; count from src+0x38; iterates embedded )
// sub_1410b5490: fills out's two arrays (8-byte entries at out+8, 4-byte entries at out+0x18; each {data,size,cap})
// with one entry per element of the source object at this+0x10 (count = src+0x38), walking the embedded
// iterator at src+0x20 through its vtable slots 2 (+0x10: begin), 4 (+0x20: value), 3 (+0x18: next).
void bhkListShape::BuildChildArrays(Struct_1410b5490* out /* src: GUESS (medium) */) {
    SKD_FN(1410b5490);
    bhkRefObject* self = (bhkRefObject*)this;
    bhkShape_GetCinfo(self, out);
    hkpListShape* owner = (hkpListShape*)self->referencedObject;  // src: GUESS (medium)
    int count = owner ? owner->childInfo.size : 0;  // src: GUESS (medium)

    ArrData_1410b5490* data8 = (ArrData_1410b5490*)&out->unk08;  // src: GUESS (medium)
    out->childCount = 0;
    int cur = out->unk14 & 0x3fffffff;  // src: GUESS (low)
    if (cur < count) {
        int nc = count;  // src: GUESS (low)
        if (count < 2 * cur)
            nc = 2 * cur;
        ((void (*)(void* alloc, void* d, int count, int elemSize))hkArrayUtil_reserve)(hkContainerHeapAllocator_s_alloc, data8, nc, 8);
    }
    ArrData_1410b5490* data4 = (ArrData_1410b5490*)&out->unk18;  // src: GUESS (medium)
    out->childCount = count;
    cur = out->unk24 & 0x3fffffff;
    if (cur < count) {
        int nc = count;  // src: GUESS (low)
        if (count < 2 * cur)
            nc = 2 * cur;
        ((void (*)(void* alloc, void* d, int count, int elemSize))hkArrayUtil_reserve)(hkContainerHeapAllocator_s_alloc, data4, nc, 4);
    }
    out->unk20 = count;

    Struct_1410b5490_iter* iter = (Struct_1410b5490_iter*)self->referencedObject;  // src: GUESS (medium)
    unsigned iterHandle;  // src: GUESS (medium)
    if (iter)
        iterHandle = ((unsigned int (*)(void*))(*(const hkpShapeContainer_vtbl**)&iter->shapeContainer)->getFirstKey)(&iter->shapeContainer);
    else
        iterHandle = 0;
    if (count != 0) {
        unsigned index = 0;  // src: GUESS (high)
        do {
            hkpListShape* src = (hkpListShape*)self->referencedObject;  // src: GUESS (medium)
            long long srcEntry = src ? ((Struct_1410b5490_data_el*)src->childInfo.data)[(long long)(int)index].shape : 0;  // src: GUESS (medium)
            (*(long long**)data8)[(int)index] = srcEntry;
            Struct_1410b5490_iter* src2 = (Struct_1410b5490_iter*)self->referencedObject;  // src: GUESS (medium)
            unsigned iterValue = 0;  // src: GUESS (medium)
            if (src2)
                iterValue = ((unsigned int (*)(void*, unsigned int))(*(const hkpShapeContainer_vtbl**)&src2->shapeContainer)->getCollisionFilterInfo)(&src2->shapeContainer, iterHandle);
            (*(unsigned**)data4)[(int)index] = iterValue;
            Struct_1410b5490_iter* src3 = (Struct_1410b5490_iter*)self->referencedObject;  // src: GUESS (medium)
            if (src3)
                iterHandle = ((unsigned int (*)(void*, unsigned int))(*(const hkpShapeContainer_vtbl**)&src3->shapeContainer)->getNextKey)(&src3->shapeContainer, iterHandle);
            else
                iterHandle = 0;
            ++index;
        } while (index < (unsigned)count);
    }
}

namespace {
struct AllocTag1410b5730 {
    unsigned old;
    AllocTag1410b5730(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~AllocTag1410b5730() { core1_tlsAllocTag = old; }
};
}
namespace {
struct FactoryBlock1410b5730 {
    unsigned char bytes[0x30];
    static __forceinline void* operator new(size_t size) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager*, unsigned long long, unsigned int, bool))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void* p) { MemoryManager_Instance_cbuffer.Deallocate(p, false); }
    FactoryBlock1410b5730() {
        void** object = (void**)this;
        bhkRefObject_ctor((bhkRefObject*)this);
        *(void**)&((bhkSphereShape*)object)->serializable = 0;
        object[0] = bhkShape_vftable;
        *((int*)object + 8) = 0;
        ++bhkShape_iCount;
        object[0] = bhkShapeCollection_vftable;
        ++g_bhkListShape_ctor_count;
        object[0] = bhkListShape_vftable;
        *((char*)((Struct_1410b5730_object*)object)->unk28) = 0;
        ++g_bhkListShape_count;
    }
};
}

// sub_1410b5730  name: bhkListShape::Create  // src: GUESS (confidence: medium) (TLS-tagged allocation of 0x30 bytes, runs bhkRefObject init, then sets a vtable chain and class coun)
// sub_1410b5730: TLS-tagged allocation of a bhkListShape-chain object (0x30 bytes); returns object or null.
// static
// body: MUDCRAB (leaves/EhContextCreateDerived5.cpp)
bhkListShape* bhkListShape::Create_1410b5730() throw(...) {
    SKD_FN(1410b5730);
    AllocTag1410b5730 tag(0x35);  // thread-local allocation tag
    return (bhkListShape*)new FactoryBlock1410b5730;
}
