// bhkConvexTranslateShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConvexTranslateShape.h
#include "types/hkReferencedObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_141090af0.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSStream.h"
#include "types/bhkConvexShape.h"
#include "types/bhkConvexTranslateShape.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiExtraData.h"
#include "types/NiStream.h"
#include "types/bhkSerializable.h"
#include "types/ScrapHeap.h"
#include "types/bhkRefObject.h"
#include <stdint.h>
#include <new>
#include <stddef.h>
#include "types/bhkShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410ada00_refObj2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ada00_refObj2 {
    unsigned char _pad_0[0x40];
    unsigned char translation[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ada00_refObj2) == 0x48, "Struct_1410ada00_refObj2 layout");
}

namespace {
// Struct_1410ad740_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ad740_refObj {
    unsigned char _pad_0[0x30];
    char* refInner;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ad740_refObj) == 0x38, "Struct_1410ad740_refObj layout");
}

namespace {
// Struct_1410ada00_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ada00_refObj {
    unsigned char _pad_0[0x30];
    unsigned long long childShape;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ada00_refObj) == 0x38, "Struct_1410ada00_refObj layout");
}

namespace {
// Struct_1410adbe0_shapeInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410adbe0_shapeInfo {
    unsigned char _pad_0[0x8];
    char* childShape;                        // 08  src: GUESS (medium)
    unsigned char translation[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410adbe0_shapeInfo) == 0x18, "Struct_1410adbe0_shapeInfo layout");
}

namespace {
// Struct_1410add10_transform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410add10_transform {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410add10_transform) == 0x6C, "Struct_1410add10_transform layout");
}

namespace {
// Struct_1410add10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410add10_unk00 {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0xF0];          // B8  src: SHAPE (embedded object: address only)
    unsigned char unk1A8[0x8];          // 1A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410add10_unk00) == 0x1B0, "Struct_1410add10_unk00 layout");
}

namespace {
// Struct_1410adf30_refInner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410adf30_refInner {
    unsigned char _pad_0[0x10];
    char* refInnerChild;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410adf30_refInner) == 0x18, "Struct_1410adf30_refInner layout");
}

namespace {
struct Struct_1410add10_child;
}
namespace {
// Struct_1410add10_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410add10_node {
    unsigned char _pad_0[0x8];
    Struct_1410add10_child* childShape;      // 08  src: GUESS (medium)
    unsigned char translation[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410add10_node) == 0x18, "Struct_1410add10_node layout");
}
struct Opaque_1410ad6e0_value;

namespace {
// Struct_1410ada00_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ada00_record {
    unsigned int unk00;                 // 00
    float radius;                        // 04  src: GUESS (low)
    unsigned long long refFieldValue;           // 08  src: GUESS (low)
    float translation;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410ada00_record) == 0x18, "Struct_1410ada00_record layout");
}

namespace {
struct Struct_1410adbe0_leaf;
}

// Opaque_1410ad640_scratchA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ad640_scratchA;

// Opaque_1410ad640_scratchB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ad640_scratchB;

// Opaque_1410ad6e0_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ad6e0_slot;

namespace {
// Struct_1410ad6e0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ad6e0_target {
    unsigned char _pad_0[0x8];
    void* dataPtr;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ad6e0_target) == 0x10, "Struct_1410ad6e0_target layout");
}

namespace {
// Struct_1410ad740_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ad740_subObj {
    unsigned char _pad_0[0x10];
    void* dataPtr;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ad740_subObj) == 0x18, "Struct_1410ad740_subObj layout");
}

namespace {
// Struct_1410adbe0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410adbe0_inner {
    unsigned char _pad_0[0x10];
    Struct_1410adbe0_leaf* leaf;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410adbe0_inner) == 0x18, "Struct_1410adbe0_inner layout");
}

namespace {
// Struct_1410adbe0_leaf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410adbe0_leaf {
    unsigned char _pad_0[0x20];
    unsigned int materialID;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410adbe0_leaf) == 0x28, "Struct_1410adbe0_leaf layout");
}

namespace {
// Struct_1410add10_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410add10_child {
    Struct_1410add10_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410add10_child) == 0x18, "Struct_1410add10_child layout");
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void bhkConvexShape_LoadBinary(bhkConvexShape* self, BSStream* other);  // 141083c10
extern "C" __declspec(align(16)) char DAT_141867590[];
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void bhkShape_LinkObject();  // 141082d50
extern "C" void bhkShape_RegisterStreamables();  // 141082d60
extern "C" char DAT_141a8c278[];
extern "C" int DAT_143338878;
extern "C" void** bhkConvexShape_dtor_83bd0(bhkConvexShape* self) throw(...);  // 141083bd0
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    explicit TagScope(unsigned int* q) : p(q), old(*q) { *p = 0x35; }
    ~TagScope() { *p = old; }
};
}
typedef uint64_t u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkConvexShape_GetCinfo(bhkRefObject* self, char* p);  // 141083d00
extern "C" float DAT_1433378e4;
extern "C" char DAT_1419ba670[];
namespace {
struct TlsTagSave {
    unsigned* slot;
    unsigned old;
    TlsTagSave(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TlsTagSave() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope_1410adb30 {
    int old;
    TagScope_1410adb30() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x35;
    }
    ~TagScope_1410adb30() { core1_tlsAllocTag = old; }
};
}
namespace {
struct RefObj;
}
extern "C" unsigned int DAT_14325a844;
extern "C" void* vtbl_1419e9fa8[];
extern "C" __m128 DAT_1418ea7a0;
namespace {
struct RefObj_1410adbe0;
}
extern "C" void hkReferencedObject_RemoveReference(RefObj_1410adbe0* obj);  // 140aa2770
extern "C" char* hkpConvexTransformShapeBase_ctor(char* self, int type, float radius, char* childShape, int reference);  // 140b37830
namespace {
struct RefObj_1410adbe0 {
    void* vftable;
    uint16_t memSizeAndFlags;
    int16_t refCount;
    uint32_t pad0C;
};

struct TagScope_1410adbe0 {
    unsigned old;
    __forceinline TagScope_1410adbe0(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1410adbe0() {
        core1_tlsAllocTag = old;
    }
};

struct ConvexTranslateShape {
    char data[0x50];

    static void* operator new(size_t sz /* src: GUESS (high) */) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        void* router = tls[11];  // src: GUESS (medium)
        void* p = (*(void*(__fastcall**)(void*, int))(*(void***)router + 1))(router, sz);  // src: GUESS (medium)
        *((uint16_t*)p + 4) = sz;
        return p;
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ConvexTranslateShape(char* childShape /* src: GUESS (medium) */, const __m128& trans /* src: GUESS (low) */) {
        float radius = *(float*)(childShape + 0x20);  // src: GUESS (medium)
        hkpConvexTransformShapeBase_ctor((char*)this, 0xB, radius, childShape, 1);
        *(void***)this = vtbl_1419e9fa8;
        _mm_storeu_ps((float*)((char*)this + 0x40), _mm_and_ps(kMask_FFF0, trans));
        *(uint32_t*)((char*)this + 0x38) = 0;
    }
};
}
extern "C" long long bhkShape_CopyMembers(bhkShape* self, bhkShape* dest, void* a3);  // 141082e70
extern "C" char bhkShape_CanShare(bhkShape* self /* src: GUESS (medium) */, float* point /* src: GUESS (low) */);  // 141082ee0
extern "C" void bhkShape_AdjustRefCount(char* a, char* b);  // 141082f90
namespace {
struct TagScope_1410adf30 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1410adf30() {
        slot = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *slot;
        *slot = 0x35;
    }
    __forceinline ~TagScope_1410adf30() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

// sub_1410ad640  name: bhkConvexTranslateShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// Reconstructs sub_1410ad640: fills a 16-byte record via vtable slot 0x178, optional BE dword swap, optional mulps scale.
void* bhkConvexTranslateShape::LoadBinary(BSStream* src /* src: GUESS (low) */) {
    SKD_FN(1410ad640);
    BSStream* srcBytes = src;  // src: GUESS (low)
    Opaque_1410ad640_scratchA* scratchA;  // src: GUESS (low)  out-param slot for vtbl call
    Opaque_1410ad640_scratchB* scratchB;  // src: GUESS (low)  out-param slot for vtbl call
    NiStream_ReadLinkID((char*)src);
    bhkConvexShape_LoadBinary(this, src);
    __m128* record = (__m128*)this->CreateCinfo((bool*)&scratchA);  // src: GUESS (medium)
    __m128* recordCopy = record;  // src: GUESS (low)
    ((unsigned long long*)record)[1] = 0;
    if (srcBytes->sourceIsLittleEndian != 1) {
        // Big-endian source: byte-swap the upper four dwords of the record.
        unsigned int* words = (unsigned int*)record;  // src: GUESS (low)
        words[4] = _byteswap_ulong(words[4]);
        words[5] = _byteswap_ulong(words[5]);
        words[6] = _byteswap_ulong(words[6]);
        unsigned int lastDword = _byteswap_ulong(words[7]);  // src: GUESS (low)
        ((unsigned int*)recordCopy)[7] = lastDword;
    }
    if (srcBytes->header.version < 0x2Fu) {
        // Older format: rescale the second vector by a constant factor.
        __m128* scaled = (__m128*)((void* (*)(void*, void**, __m128*))(*(const bhkConvexTranslateShape_vtbl**)(this))->CreateCinfo)(this, (void**)&scratchB, recordCopy);  // src: GUESS (medium)
        scaled[1] = _mm_mul_ps(*(__m128*)kVec4_0p1, scaled[1]);
        return scaled;  // src: GUESS (low)
    }
    return record;  // src: GUESS (low)
}

// sub_1410ad6e0  name: bhkConvexTranslateShape::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 112 of 116 other sourced functions in this slot have the name)
// sub_1410ad6e0: vtable+0x178 slot ptr, store 64-bit field from sub_140ee5390(a2)->+0x10 (or 0), tail-call sub_141082d50
void bhkConvexTranslateShape::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410ad6e0);
    Opaque_1410ad6e0_slot* slot;  // src: GUESS (medium) out-param filled by the slot-0x2F call
    Struct_1410ad6e0_target* target = (Struct_1410ad6e0_target*)this->CreateCinfo((bool*)&slot);  // src: GUESS (medium) returned object whose +8 is written
    NiExtraData* extra = (NiExtraData*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium) result of sub_140ee5390
    Opaque_1410ad6e0_value* value;  // src: GUESS (medium) name data of extra, or null
    if (extra)
        value = (Opaque_1410ad6e0_value*)(*(void**)&extra->name.data);
    else
        value = 0;
    target->dataPtr = value;
    ((void (*)(void*, void*))bhkShape_LinkObject)(this, stream);  // tail call
}

// sub_1410ad740  name: bhkConvexTranslateShape::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_1410ad740: null-guarded vcall on a1->[0x10]->[0x30]->[0x10] (vslot +0xd0), then tail-call sub_141082d60(a1,a2)
long long bhkConvexTranslateShape::ReleaseReferencedShape(NiStream* arg /* src: GUESS (low) */) {
    SKD_FN(1410ad740);
    // Each hop is null-checked; the inner object's vslot 0xD0 is invoked if the chain resolves.
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (low)
    if (refObj) {
        Struct_1410ad740_subObj* subObj = (Struct_1410ad740_subObj*)((Struct_1410ad740_refObj*)refObj)->refInner;  // src: GUESS (low)
        if (subObj) {
            char* inner = (char*)subObj->dataPtr;  // src: GUESS (low)
            if (inner)
                (*(void (**)(char*))(*(char**)inner + 0xD0))(inner);
        }
    }
    // Base-class tail call, passing the same arguments through.
    return ((long long (*)(char*, long long))bhkShape_RegisterStreamables)((char*)this, (long long)arg);
}

// sub_1410ad790  name: bhkConvexTranslateShape::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_1410ad790: virtual-dispatch read into a 0x20-byte record, then sub_141083c90 with endian swap of fields when a2[0x20c] != 1.
long long bhkConvexTranslateShape::SaveBinary_1410ad790(NiStream* stream /* src: GUESS (low) */) {
    SKD_FN(1410ad790);
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium)
    NiObject* dataPtr = 0;  // src: GUESS (low)
    if (refObj) {
        Struct_1410ad740_subObj* child = (Struct_1410ad740_subObj*)((Struct_1410ad740_refObj*)refObj)->refInner;  // src: GUESS (low)
        if (child)
            dataPtr = (NiObject*)child->dataPtr;
    }
    stream->SaveLinkID(dataPtr);
    char scratch;  // src: GUESS (medium)
    // Record is returned by the Unk_2F slot; fields are swapped when the stream is not native order.
    unsigned int* record = (unsigned int*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (medium)
    unsigned int* recordAlias = record;  // src: GUESS (medium)
    if (stream->saveLittleEndian != 1) {
        record[4] = _byteswap_ulong(record[4]);
        record[5] = _byteswap_ulong(record[5]);
        record[6] = _byteswap_ulong(record[6]);
        record[7] = _byteswap_ulong(record[7]);
    }
    long long result = this->SaveBinary_141083c90(stream);  // src: GUESS (medium)
    if (stream->saveLittleEndian != 1) {
        recordAlias[4] = _byteswap_ulong(recordAlias[4]);
        recordAlias[5] = _byteswap_ulong(recordAlias[5]);
        recordAlias[6] = _byteswap_ulong(recordAlias[6]);
        result = _byteswap_ulong(recordAlias[7]);
        recordAlias[7] = result;
    }
    return result;
}

// sub_1410ad8f0  name: bhkConvexTranslateShape::~bhkConvexTranslateShape  // src: GUESS (confidence: medium) (vptr store, base dtor call, global dec)
// sub_1410ad8f0: bhkConvexTranslateShape dtor thunk (vptr set, base call, global dec, tail call)
void** bhkConvexTranslateShape::Destruct(__int64 unused /* src: GUESS (low) */) {
    SKD_FN(1410ad8f0);
    try {
        // reset vptr to this class before running the base dtor
        (*(void**)this) = bhkConvexTranslateShape_vftable;
        this->bhkSerializable::Kill();  // bhkSerializable::Unk_30 (base dtor)
        --g_bhkConvexTranslateShape_count;
        return bhkConvexShape_dtor_83bd0(this);
    } catch (...) {
        throw;
    }
}

// sub_1410ad930  name: bhkConvexTranslateShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410ad930: cloned from sub_141088490 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410ad930: TLS-tagged allocate-and-dispatch helper; returns the allocated object (or null).
void* bhkConvexTranslateShape::Clone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(1410ad930);
    // per-thread tag slot at TEB+0x768; set to 0x35 for the duration of this call
    unsigned int* tlsTag = (unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope tag(tlsTag);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConvexTranslateShape* allocated = (bhkConvexTranslateShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    bhkConvexTranslateShape* object;  // src: GUESS (medium)
    if (allocated)
        object = allocated->Construct();  // src: GUESS (low)
    else
        object = 0;
    SpinLock_Acquire();
    this->CopyMembers(object, cloning);
    SpinLock_Release();
    return object;  // src: GUESS (low)
}

// sub_1410ada00  name: bhkConvexTranslateShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// Lazy-init getter for a1+0x18 (0x20-byte record), TLS tag 0x35 guarded at module TLS +0x768.
long long bhkConvexTranslateShape::GetOrCreateTranslateRecord(bool* isNull /* src: GUESS (medium) */) {
    SKD_FN(1410ada00);
    // Set the TLS tag for the duration of the call; restored by TlsTagSave's destructor.
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (u64)g_tls_index * 8);  // src: GUESS (medium)
    TlsTagSave tag((unsigned*)&tls->memContext, 0x35);

    u64 serializableBits = (u64)this->serializable;  // src: GUESS (medium)
    *isNull = (serializableBits == 0);
    if (serializableBits == 0) {
        // Allocate the record on first use; the record is stored into the serializable slot.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        Struct_1410ada00_record* rec = (Struct_1410ada00_record*)heap->Allocate(0x20, 0x10);  // src: GUESS (medium)
        Struct_1410ada00_record* record = 0;  // src: GUESS (medium)
        if (rec) {
            rec->unk00 = 0;
            rec->radius = g_bhkConvexVerticesShape_Create_af070_float;
            rec->refFieldValue = 0;
            _mm_storeu_ps(&rec->translation, _mm_load_ps((const float*)kVec4_Zero_copy2));
            record = rec;
        }
        *(char**)&this->serializable = (char*)record;
        if (this->referencedObject) {
            bhkConvexShape_GetCinfo(this, (char*)record);
            u64 refFieldValue = 0;  // src: GUESS (low)
            hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (low)
            if (refObj)
                refFieldValue = ((Struct_1410ada00_refObj*)refObj)->childShape;
            record->refFieldValue = refFieldValue;
            Struct_1410ada00_refObj2* refObj2 = (Struct_1410ada00_refObj2*)this->referencedObject;  // src: GUESS (low)
            const char* src = refObj2 ? (char*)&refObj2->translation : kVec4_Zero_copy2;  // src: GUESS (low)
            _mm_storeu_ps(&record->translation, _mm_loadu_ps((const float*)src));
        }
    }
    return (long long)this->serializable;
}

// sub_1410adb30  name: bhkConvexTranslateShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410adb30: cloned from sub_1410acfd0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410adb30: TLS-tagged teardown of a1->+0x18 via the 0x14369a810 manager (sets tag 0x35 for the duration).
void bhkConvexTranslateShape::KillCinfo(bool freeSerializable /* src: GUESS (medium) */) {
    SKD_FN(1410adb30);
    TagScope_1410adb30 ts;  // src: GUESS (low) RAII tag guard for the teardown
    if (freeSerializable) {
        bhkSerializable* serializablePtr = this->serializable;  // src: GUESS (high) the serializable slot
        if (serializablePtr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) heap returned by the manager
            heap->Deallocate((unsigned long long)serializablePtr);
            this->serializable = nullptr;
        }
    }
}

// sub_1410adbe0  name: bhkConvexTranslateShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// Reconstructs sub_1410adbe0: allocates an hkpConvexTranslateShape and attaches it to the controller.
void bhkConvexTranslateShape::InitFromShapeInfo(char* shapeInfo /* src: GUESS (low) */) {
    SKD_FN(1410adbe0);
    TagScope_1410adbe0 tag(0x35);  // src: GUESS (low)

    char* child = ((Struct_1410adbe0_shapeInfo*)shapeInfo)->childShape;  // src: GUESS (medium)
    ConvexTranslateShape* shape = new ConvexTranslateShape(child, *(__m128*)((Struct_1410adbe0_shapeInfo*)shapeInfo)->translation);  // src: GUESS (medium)

    this->SetReferencedObject((hkReferencedObject*)shape);
    hkReferencedObject_RemoveReference((RefObj_1410adbe0*)shape);
    this->PostInit(shapeInfo);

    hkReferencedObject* referenced = this->referencedObject;  // src: GUESS (medium)
    if (referenced) {
        Struct_1410adbe0_inner* inner = (Struct_1410adbe0_inner*)((Struct_1410ad740_refObj*)referenced)->refInner;  // src: GUESS (low)
        if (inner) {
            Struct_1410adbe0_leaf* leaf = inner->leaf;  // src: GUESS (low)
            if (leaf) {
                this->materialID = leaf->materialID;
            }
        }
    }
}

// sub_1410add10  name: bhkConvexTranslateShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: high: slot 0x32 of bhkShape; 6 of 6 other sourced functions in this slot have the name)
// sub_1410add10: fetch node via vfunc 0x178, optionally scale its xmm at +0x10 by a3->[0x68], relink ptr at +8, tail-call sub_141082e70.
long long bhkConvexTranslateShape::GetCollisionBounds(bhkShape* targetShape /* src: GUESS (low) */, void* transform /* src: GUESS (low) */) {
    SKD_FN(1410add10);
    char outBuf;  // src: GUESS (low) out-param for vfunc 0x178
    Struct_1410add10_node* node = (Struct_1410add10_node*)this->CreateCinfo((bool*)&outBuf);  // src: GUESS (medium)
    Struct_1410ad6e0_target* nodeAlias = (Struct_1410ad6e0_target*)node;  // src: GUESS (low)
    Struct_1410add10_child* child = node->childShape;  // src: GUESS (medium)
    if (child)
        child = (Struct_1410add10_child*)child->next;
    float scale = ((Struct_1410add10_transform*)transform)->scale;  // src: GUESS (medium)
    if (scale != 1.0f) {
        __m128 scaleVec = _mm_shuffle_ps(_mm_load_ss(&scale), _mm_load_ss(&scale), 0);  // src: GUESS (medium)
        *(__m128*)&node->translation = _mm_mul_ps(scaleVec, *(__m128*)&node->translation);
        goto L7;
    }
    if (child && !(*(bool (**)(void*, void*))(child->vtbl)->unk1A8)(child, transform))
        goto L7;
    return bhkShape_CopyMembers(this, targetShape, transform);
L7: {
    // relink node->+8 to the child's +0x10 pointer after the child's virtual call
    Struct_1410ad740_subObj* relinked = (Struct_1410ad740_subObj*)(*(void* (**)(void*, void*))(child->vtbl)->unkB8)(child, transform);  // src: GUESS (low)
    nodeAlias->dataPtr = relinked->dataPtr;
}
    return bhkShape_CopyMembers(this, targetShape, transform);
}

// sub_1410addc0  name: bhkConvexTranslateShape::CanShare  // src: LE_MAP (by vtable slot, confidence: high: slot 0x35 of bhkShape; 4 of 4 other sourced functions in this slot have the name)
// sub_1410addc0: if sub_141082ee0(this,a2) succeeds, walk this->+0x10->+0x30->+0x10 and call vfunc +0x1A8 on it with a2; else return the char result.
char bhkConvexTranslateShape::TestPoint(float* point /* src: GUESS (low) */) {
    SKD_FN(1410addc0);
    char hit = bhkShape_CanShare(this, point);  // src: GUESS (medium)
    if (hit) {
        hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (low)
        if (refObj) {
            // +0x30 of the referenced object holds the next link in the chain
            Struct_141090af0* holder = (Struct_141090af0*)((Struct_1410ad740_refObj*)refObj)->refInner;  // src: GUESS (low)
            if (holder) {
                char* target = (char*)holder->wrapper;  // src: GUESS (low)
                if (target)
                    return (*(char (**)(void*, float*))(*(char**)target + 0x1A8))(target, point);
            }
        }
    }
    return hit;  // src: GUESS (low)
}

// sub_1410adf30  name: bhkConvexTranslateShape::AdjustRefCount  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x26 of bhkRefObject; the name our header has for it from CommonLib; LE: Link)
void bhkConvexTranslateShape::UpdateChildRefCount(char acquire /* src: GUESS (high) */) {
    SKD_FN(1410adf30);
    if (acquire) {
        Struct_1410ad740_refObj* ref = (Struct_1410ad740_refObj*)this->referencedObject;  // src: GUESS (medium) referenced object
        if (ref) {
            Struct_1410adf30_refInner* refInner = (Struct_1410adf30_refInner*)ref->refInner;  // src: GUESS (medium) nested object at +0x30
            if (refInner) {
                char* refInnerChild = refInner->refInnerChild;  // src: GUESS (medium) child object at +0x10
                if (refInnerChild)
                    _InterlockedIncrement((volatile long*)(refInnerChild + 8));
            }
        }
    } else {
        TagScope_1410adf30 tg;
        Struct_1410ad740_refObj* ref = (Struct_1410ad740_refObj*)this->referencedObject;  // src: GUESS (medium) referenced object
        if (ref) {
            Struct_1410adf30_refInner* refInner = (Struct_1410adf30_refInner*)ref->refInner;  // src: GUESS (medium) nested object at +0x30
            if (refInner) {
                char* refInnerChild = refInner->refInnerChild;  // src: GUESS (medium) child object at +0x10
                if (refInnerChild) {
                    if (_InterlockedExchangeAdd((volatile long*)(refInnerChild + 8), -1) == 1)
                        ((NiRefObject*)refInnerChild)->DeleteThis();
                }
            }
        }
    }
    bhkShape_AdjustRefCount((char*)this, (char*)(unsigned char)acquire);
}

namespace {
// the out-of-line bhkConvexShape destructor, run last
struct DtorBase1410ae150 {
    ~DtorBase1410ae150() {
        bhkConvexShape_dtor_83bd0((bhkConvexShape*)this);
    }
};
// the destructor body of bhkConvexTranslateShape: vptr, Kill, instance count; the base destructor follows it
struct DtorBody1410ae150 : DtorBase1410ae150 {
    ~DtorBody1410ae150() {
        (*(void**)this) = bhkConvexTranslateShape_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();  // bhkSerializable::Unk_30
        --g_bhkConvexTranslateShape_count;
    }
};
}

// sub_1410ae150  name: bhkConvexTranslateShape::~bhkConvexTranslateShape  // src: GUESS (confidence: high) (scalar deleting dtor; resets vtable, calls base dtor, frees object when flags bit 0 set)
// bhkConvexTranslateShape scalar deleting destructor (sub_1410ae150)
// body: MUDCRAB (unmapped/support/BhkConvexTranslateShape_10ae150.cpp)
bhkConvexTranslateShape* bhkConvexTranslateShape::DeletingDtor(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1410ae150);
    ((DtorBody1410ae150*)this)->~DtorBody1410ae150();
    if (flags & 1)  // bit 0 set: free the object after destruction
        operator_delete_sized(this, 0x28);
    return this;
}
