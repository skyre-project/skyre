// bhkPackedNiTriStripsShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkPackedNiTriStripsShape.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/Struct_141086d10.h"
#include "types/MemoryManager.h"
#include "types/NiBinaryStream.h"
#include "types/bhkPackedNiTriStripsShape.h"
#include "types/NiStream.h"
#include <intrin.h>
#include "types/bhkShape.h"
#include "types/bhkSerializable.h"
#include <windows.h>
#include <stdint.h>
#include "types/ScrapHeap.h"
#include "types/bhkRefObject.h"
#include "types/NiRefObject.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14108bd50_refData_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108bd50_refData_2 {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14108bd50_refData_2) == 0xA8, "Struct_14108bd50_refData_2 layout");
}

namespace {
// Struct_14108bc90_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108bc90_holder {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14108bc90_holder) == 0x10, "Struct_14108bc90_holder layout");
}

namespace {
// Struct_14108bd10_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108bd10_refObj {
    unsigned char _pad_0[0x98];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_14108bd10_refObj) == 0xA0, "Struct_14108bd10_refObj layout");
}

namespace {
// Struct_14108bd50_refData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108bd50_refData {
    unsigned char _pad_0[0x98];
    void* unk98;  // 98
    unsigned char _pad_A0[0x10];
    float floatValue;  // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_14108bd50_refData) == 0xB8, "Struct_14108bd50_refData layout");
}

namespace {
// Struct_14108c0c0_params: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108c0c0_params {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108c0c0_params) == 0x6C, "Struct_14108c0c0_params layout");
}

namespace {
// Struct_14108c120_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108c120_record {
    unsigned char _pad_0[0x20];
    unsigned char scale[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14108c120_record) == 0x28, "Struct_14108c120_record layout");
}

// Opaque_14108c400_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108c400_buf;

namespace {
// Struct_14108bbd0_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108bbd0_buf {
    unsigned char _pad_0[0x10];
    float radius;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    unsigned char scale[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14108bbd0_buf) == 0x28, "Struct_14108bbd0_buf layout");
}

namespace {
// Struct_14108c260_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108c260_block {
    unsigned char _pad_0[0x8];
    unsigned short size;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14108c260_block) == 0x10, "Struct_14108c260_block layout");
}

namespace {
// Struct_14108c260_tlsCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108c260_tlsCtx {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_14108c260_tlsCtx) == 0x60, "Struct_14108c260_tlsCtx layout");
}

namespace {
// Struct_14108c400_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108c400_stream {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14108c400_stream) == 0x18, "Struct_14108c400_stream layout");
}

extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream_14108bc90;
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

extern "C" void* NiStream_GetObjectFromLinkID(NiStream_14108bc90* s);  // 140ee5390
extern "C" void bhkShape_LinkObject();  // 141082d50

// Swap refcounted pointer at holder+8 with sub_140ee5390(a2), then tail-call sub_141082d50(a1, a2).
}
extern "C" void bhkShape_RegisterStreamables();  // 141082d60
extern "C" char DAT_141a84f60[];
extern "C" int DAT_1433379d0;
extern "C" long long bhkShapeCollection_dtor_c9b50(bhkShape* self);  // 1410c9b50
typedef unsigned long long u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void bhkShape_GetCinfo(bhkRefObject* self, void* p);  // 141082fb0
extern "C" void sub_141086d10(void* a, void* b);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14369a278;
extern "C" char DAT_141829440[];
namespace {
__forceinline char* tlsBase() {
    char** t = (char**)__readgsqword(0x58);
    return t[(unsigned)g_tls_index];
}
struct TagScope {
    char* base;
    unsigned saved;
    TagScope() : base(tlsBase()), saved(*(unsigned*)(base + 0x768)) {
        *(unsigned*)(base + 0x768) = 0x35;
    }
    ~TagScope() { *(unsigned*)(base + 0x768) = saved; }
};
}
extern "C" unsigned long DAT_14325a844;
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" char* hkPackedNiTriStripsShape_ctor_86410(char* self, char* cinfo);  // 141086410
namespace {
struct TagScope_14108c260 {
    unsigned* slot;
    unsigned old;
    ~TagScope_14108c260() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
struct TagScope_14108c400 {
    unsigned old;
    __forceinline TagScope_14108c400(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14108c400() {
        core1_tlsAllocTag = old;
    }
};
}
// sub_14108c500: sets TLS tag 0x35 (RAII restore), releases a1->+0x18 shared ref, calls heap helpers, clears the slot.
typedef unsigned long long u64;
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
struct TagScope_14108c500 {
    unsigned* slot;
    unsigned old;
    TagScope_14108c500(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope_14108c500() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct Opaque_14108bfb0_arg2;
struct bhkRefObject;
extern "C" unsigned int DAT_143337858;
extern "C" unsigned int DAT_143338b50;
extern "C" void* vtbl_141826ec8[];
extern "C" void* vtbl_141a7faf0[];
extern "C" void* vtbl_141a84f60[];
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);  // 141082510
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
// 141082ca0
namespace {

struct TagScope_14108bfb0 {
    unsigned old;
    __forceinline TagScope_14108bfb0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14108bfb0() {
        core1_tlsAllocTag = old;
    }
};

struct ShapeObj {
    void* vftable;
    uint64_t pad08;
    uint64_t pad10;
    uint64_t unk18;
    uint32_t unk20;
    uint32_t pad24;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) {}

    __forceinline ShapeObj() {
        bhkRefObject_ctor((bhkRefObject*)this);
        unk18 = 0;
        vftable = vtbl_141826ec8;
        unk20 = 0;
        ++bhkShape_iCount;
        vftable = vtbl_141a7faf0;
        ++g_bhkListShape_ctor_count;
        vftable = vtbl_141a84f60;
        ++(*(unsigned int*)&g_bhkPackedNiTriStripsShape_count);
    }
};

}
namespace {
// Struct_14108c600_p2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108c600_p2 {
    unsigned char _pad_0[0x18];
    unsigned short subShapeCount;  // 18  src: GUESS (low)
    unsigned char _pad_1A[0x1E];
    unsigned long long subShapes;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14108c600_p2) == 0x40, "Struct_14108c600_p2 layout");
}

// sub_14108bbd0  name: bhkPackedNiTriStripsShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_14108bbd0: virtual-dispatch buffer fill, accumulate counters at a2->0x298, conditional float store.
void bhkPackedNiTriStripsShape::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(14108bbd0);
    char outFlag;  // src: GUESS (low)
    Struct_14108bbd0_buf* buf = (Struct_14108bbd0_buf*)this->CreateCinfo((bool*)&outFlag);  // src: GUESS (low)
    this->bhkShape::LoadBinary(stream);
    // iStr sits at 0x298 in NiStream; the binary stream vtable is called through it
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (low)
    int bytes1 = 4;  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += (*(int (**)(char*, char*, int, int*, int))(&binStream->_readFn))((char*)binStream, (char*)&buf->radius, 4, &bytes1, 1);
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (low)
    int bytes2 = 4;  // src: GUESS (low)
    *(int*)&binStream2->_absoluteCurrentPos += (*(int (**)(char*, char*, int, int*, int))(&binStream2->_readFn))((char*)binStream2, (char*)&buf->scale, 0x10, &bytes2, 1);
    NiStream_ReadLinkID((char*)stream);
    if (stream->header.version < 0x31u) {
        unsigned int bits = 0x3BA3D70Au;  // float bit pattern (0.005f) (src: GUESS (low))
        buf->radius = *(float*)&bits;
    }
}

// sub_14108bc90  name: bhkPackedNiTriStripsShape::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 112 of 116 other sourced functions in this slot have the name)
void bhkPackedNiTriStripsShape::Load(NiStream* streamArg /* src: GUESS (medium) */) {
    SKD_FN(14108bc90);
    char flag;  // src: GUESS (high)
    // Unk_2F is untyped in the vtable header, so the slot call stays as a cast.
    Struct_14108bc90_holder* holder = (Struct_14108bc90_holder*)this->CreateCinfo((bool*)&flag);  // src: GUESS (medium)
    RefObj* newRef = (RefObj*)NiStream_GetObjectFromLinkID((NiStream_14108bc90*)streamArg);  // src: GUESS (medium)
    RefObj** slot = (RefObj**)&holder->unk08;  // src: GUESS (medium)
    RefObj* oldRef = *slot;  // src: GUESS (medium)
    if (oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement(&newRef->rc);
        *slot = newRef;
        if (oldRef && _InterlockedExchangeAdd(&oldRef->rc, -1) == 1)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
    }
    ((void (*)(void*, __int64))bhkShape_LinkObject)(this, (__int64)streamArg);
}

// sub_14108bd10  name: bhkPackedNiTriStripsShape::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_14108bd10: call vfunc +0xD0 on a1->+0x10->+0x98, then tail-jump to sub_141082d60(a1,a2).
long long bhkPackedNiTriStripsShape::Reset(NiStream* extra /* src: GUESS (low) */) {
    SKD_FN(14108bd10);
    hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium) referencedObject at +0x10
    void* obj = ((Struct_14108bd10_refObj*)refObj)->unk98;  // src: GUESS (medium) sub-object at +0x98 of the referenced object
    (*(void (**)(void*))(*(char**)obj + 0xd0))(obj);  // vfunc slot 0xD0 on the sub-object
    return ((long long (*)(void*, void*))bhkShape_RegisterStreamables)(this, extra);
}

// sub_14108bd50  name: bhkPackedNiTriStripsShape::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_14108bd50: query a1 for a byte, call sub_141082d70, feed float and 16-byte blobs to a2's writer object, then dispatch the byte back through a1.
void bhkPackedNiTriStripsShape::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(14108bd50);
    unsigned char flag;  // src: GUESS (medium)
    int blobSize;  // src: GUESS (medium)
    float floatValue;  // src: GUESS (low)
    this->CreateCinfo((bool*)&flag);
    Struct_14108bd50_refData* refData = (Struct_14108bd50_refData*)this->referencedObject;  // src: GUESS (low)
    this->bhkShape::SaveBinary(stream);
    NiBinaryStream* outStream = stream->oStr;  // src: GUESS (low)
    floatValue = refData->floatValue;
    blobSize = 4;
    int written = (*(int (**)(void*, float*, unsigned, int*, int))(&outStream->_writeFn))(outStream, &floatValue, 4, &blobSize, 1);  // src: GUESS (medium)
    blobSize = 0x10;
    *(int*)&outStream->_absoluteCurrentPos += written;
    NiBinaryStream* outStream2 = stream->oStr;  // src: GUESS (medium)
    *(int*)&outStream2->_absoluteCurrentPos += (*(int (**)(void*, void*, unsigned, int*, int))(&outStream2->_writeFn))(outStream2, ((Struct_14108bd50_refData_2*)refData)->unkA0, 0x10, &blobSize, 1);
    stream->SaveLinkID((NiObject*)(refData->unk98));
    return (void)(((long long (*)(void*, unsigned char))(*(const bhkPackedNiTriStripsShape_vtbl**)this)->KillCinfo)(this, flag));
}

// sub_14108be80  name: bhkPackedNiTriStripsShape::~bhkPackedNiTriStripsShape  // src: GUESS (confidence: high) (stores vtable, calls base dtor sub_141082b90, decrements global counter, tail-calls deleter)
// sub_14108be80: bhkPackedNiTriStripsShape dtor (vptr store, base dtor, --DAT_1433379d0, tail call)
long long bhkPackedNiTriStripsShape::DeletingDtor_14108be80(long long unusedArg /* src: GUESS (high) */) {
    SKD_FN(14108be80);
    // install this class's vtable before running the base dtor
    (*(void**)this) = bhkPackedNiTriStripsShape_vftable;
    // known names: sub_141082b90 = bhkSerializable::Unk_30, sub_1410c9b50 = bhkShape::~bhkShape
    this->bhkSerializable::Kill();
    --g_bhkPackedNiTriStripsShape_count;
    return bhkShapeCollection_dtor_c9b50(this);
}

// sub_14108c0c0  name: bhkPackedNiTriStripsShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: high: slot 0x32 of bhkShape; 6 of 6 other sourced functions in this slot have the name)
// Scales the __m128 at +0x20 of the object returned by vtbl[+0x178] by a3->float@0x68, then tail-calls sub_141082e70.
// body: MUDCRAB (unmapped/support/FreeFunction_108c0c0.cpp)
unsigned int bhkPackedNiTriStripsShape::ApplyScale(bhkShape* buf /* src: GUESS (low) */, void* params /* src: GUESS (low) */) {
    SKD_FN(14108c0c0);
    {
        char scratch;  // src: GUESS (low)  out-param for the vtbl call
        __m128* vecs = (__m128*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (low)
        const __m128 scale = _mm_set1_ps(((Struct_14108c0c0_params*)params)->scale);  // src: GUESS (medium)  float at +0x68
        vecs[2] = _mm_mul_ps(scale, vecs[2]);
    }
    return this->bhkShape::CopyMembers(buf, params);
}

// sub_14108c120  name: bhkPackedNiTriStripsShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// Lazily allocates a 0x30-byte record into self->[0x18] (if empty), links it to self->[0x10], and restores the TLS tag.
__int64 bhkPackedNiTriStripsShape::GetOrCreateRecord(bool* outIsEmpty /* src: GUESS (medium) */) {
    SKD_FN(14108c120);
    TagScope tag;
    u64 cachedRecord = (u64)this->serializable;  // src: GUESS (medium)
    *outIsEmpty = (cachedRecord == 0);
    if (!cachedRecord) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        u64* block = heap->Allocate(0x30, 0x10);  // src: GUESS (medium)
        Struct_141086d10* record = (Struct_141086d10*)block;  // src: GUESS (medium)
        if (record) {
            (*(int*)record) = 0;
            record->unk08 = 0;
            record->unk10 = 0;
            char* volatile* refSlot = (char* volatile*)&*(unsigned long long*)&record->unk08;  // src: GUESS (low)
            volatile signed __int32* oldRefObj = (volatile signed __int32*)*refSlot;  // src: GUESS (low)
            if (oldRefObj) {
                record->unk08 = 0;
                if (_InterlockedExchangeAdd((volatile long*)(oldRefObj + 2), -1) == 1)
                    ((NiRefObject*)oldRefObj)->DeleteThis();
            }
            *(__m128i*)((Struct_14108c120_record*)record)->scale = *(const __m128i*)kVec4_1;
        } else {
            record = 0;
        }
        *(char**)&this->serializable = (char*)record;
        if (this->referencedObject) {
            bhkShape_GetCinfo(this, record);
            u64 linked = (u64)this->referencedObject;  // src: GUESS (low)
            if (linked) {
                sub_141086d10((void*)linked, record);
            } else {
                *(__m128i*)((Struct_14108c120_record*)record)->scale = *(const __m128i*)kVec4_1;
                record->unk10 = 0;
            }
        }
    }
    __int64 serializableBits = (long long)this->serializable;  // src: GUESS (high)
    return serializableBits;  // src: GUESS (low)
}

// sub_14108c260  name: bhkPackedNiTriStripsShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_14108c260: TLS tag 0x35 scope around a TlsGetValue/vtable allocate, sub_141086410 build, and vtable dispatch.
long long bhkPackedNiTriStripsShape::Init(void* cloning /* src: GUESS (low) */) {
    SKD_FN(14108c260);
    TagScope_14108c260 tag;  // src: GUESS (medium)
    // Save the per-thread tag slot and restore it on scope exit.
    tag.slot = (unsigned*)(((char**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)] + 0x768);
    tag.old = *tag.slot;
    *tag.slot = 0x35;
    hkMemoryRouter* tlsCtx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    char* allocator = (char*)tlsCtx->heap;  // src: GUESS (low)
    unsigned sz = 0xC0;  // src: GUESS (medium)
    Struct_14108c260_block* block = (Struct_14108c260_block*)((hkMemoryAllocator*)allocator)->blockAlloc(sz);  // src: GUESS (low)
    block->size = sz;
    hkReferencedObject* built = (hkReferencedObject*)hkPackedNiTriStripsShape_ctor_86410((char*)block, (char*)cloning);  // src: GUESS (low)
    this->SetReferencedObject(built);
    hkReferencedObject_RemoveReference(built);
    return ((long long (*)(void*, void*))(*(const bhkPackedNiTriStripsShape_vtbl**)this)->PostInit)(this, cloning);
}

// sub_14108c400  name: bhkPackedNiTriStripsShape::LoadCInfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2d of bhkSerializable; 2 of 2 other sourced functions in this slot have the name)
// sub_14108c400: allocates a temporary buffer of size vfunc(+0x160), passes it to stream vfunc(+0x10), and frees it
int bhkPackedNiTriStripsShape::LoadCInfo(char* owner__p /* src: GUESS (low) */) {
    NiStream* owner = (NiStream*)owner__p;
    SKD_FN(14108c400);
    TagScope_14108c400 scope(0x35);  // src: GUESS (low)
    int bufSize = ((int (*)(void*))(*(const bhkPackedNiTriStripsShape_vtbl**)this)->QCinfoSize)(this);  // src: GUESS (medium)
    unsigned long long sz = (long long)bufSize;  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    }
    Opaque_14108c400_buf* buf = (Opaque_14108c400_buf*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);  // src: GUESS (medium)
    NiBinaryStream* stream = owner->iStr;  // src: GUESS (low)
    int res = (((int (*)(void*, void*, unsigned int, unsigned int, int))stream->_readFn))(stream, buf, sz, 0, 0);  // src: GUESS (low)
    *(int*)&stream->_absoluteCurrentPos += res;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    }
    MemoryManager_Instance_cbuffer.Deallocate(buf, false);
    return (unsigned int)sz;
}

// sub_14108c500  name: bhkPackedNiTriStripsShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
unsigned bhkPackedNiTriStripsShape::KillCinfo(bool releaseSerializable /* src: GUESS (medium) */) {
    SKD_FN(14108c500);
    TagScope_14108c500 tg(0x35);  // src: GUESS (low) RAII TLS tag guard, restores old tag on exit
    if (releaseSerializable) {
        bhkSerializable* ser = this->serializable;  // src: GUESS (medium) serializable block, +8 holds shared ref
        if (ser) {
            NiRefObject* ref1 = (NiRefObject*)*(volatile long**)&ser->_refCount;  // src: GUESS (medium) first shared ref
            if (ref1) {
                *(void**)&ser->_refCount = 0;
                if (_InterlockedExchangeAdd((volatile long*)&ref1->_refCount, -1) == 1)
                    ref1->DeleteThis();
            }
            NiRefObject* ref2 = (NiRefObject*)*(volatile long**)&ser->_refCount;  // src: GUESS (low) re-read of +8 after clearing
            if (ref2 && _InterlockedExchangeAdd((volatile long*)&ref2->_refCount, -1) == 1)
                ref2->DeleteThis();
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) ScrapHeap from manager
            heap->Deallocate((u64)ser);
            this->serializable = 0;  // clears the slot once the block is freed
        }
    }
    return tg.old;
}

// sub_14108c860  name: bhkPackedNiTriStripsShape::~bhkPackedNiTriStripsShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkPackedNiTriStripsShape, by order between named slots)
// bhkPackedNiTriStripsShape scalar deleting dtor (sub_14108c860)
bhkPackedNiTriStripsShape* bhkPackedNiTriStripsShape::DeletingDtor_14108c860(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14108c860);
    try {
        *(void**)this = bhkPackedNiTriStripsShape_vftable;
        this->bhkSerializable::Kill();
        --g_bhkPackedNiTriStripsShape_count;
        bhkShapeCollection_dtor_c9b50(this);
        // bit 0 set: free the object's memory after destruction
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x28);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14108bfb0  name: bhkPackedNiTriStripsShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14108bfb0: allocate and stream-load bhkPackedNiTriStripsShape
void* bhkPackedNiTriStripsShape::CreateClone_14108bfb0(void* arg2__p) {
    SKD_FN(14108bfb0);
    Opaque_14108bfb0_arg2* cloneSource = (Opaque_14108bfb0_arg2*)arg2__p;
    TagScope_14108bfb0 scope(0x35);
    ShapeObj* obj = new ShapeObj();
    SpinLock_Acquire();
    this->CopyMembers((bhkShape*)obj, cloneSource);
    SpinLock_Release();
    return obj;
}

// sub_14108c600  name: bhkPackedNiTriStripsShape::QSubMaterial  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x36 of bhkShapeCollection; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14108c600: Looks up a 32-bit entry by the high byte of materialKey, with fallback to [this + 0x20].
uint32_t bhkPackedNiTriStripsShape::QSubMaterial_14108c600(uint32_t materialKey /* src: GUESS (medium) */) {
    SKD_FN(14108c600);
    uint32_t idx = materialKey >> 24;
    if (materialKey != 0xFFFFFFFFu) {
        const char* shapeData = (const char* const)this->referencedObject;
        const Struct_14108c600_p2* materialTable = (Struct_14108c600_p2*)*(const char* const*)(shapeData + 0x98);
        if (idx < (const uint16_t)materialTable->subShapeCount) {
            const char* arr = (const char* const)materialTable->subShapes;
            return *(const uint32_t*)(arr + (uintptr_t)idx * 12 + 8);
        }
    }
    return this->materialID;
}
