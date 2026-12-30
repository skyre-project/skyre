// bhkSimpleShapePhantom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkSimpleShapePhantom.h
#include "types/hkMemoryRouter.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/hkReferencedObject.h"
#include "types/NiCloningProcess.h"
#include "types/NiBinaryStream.h"
#include "types/hkMemoryAllocator.h"
#include "types/MemoryManager.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/bhkSerializable.h"
#include "try_catch_rethrow_wrapper.h"
#include "types/bhkWorldObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/ScrapHeap.h"
#include "types/bhkRefObject.h"
#include <stdint.h>
#include "types/NiStream.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/bhkPhantom.h"
#include "global_names.h"  // global names

namespace {
// Struct_141087ba0_created_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141087ba0_created_2 {
    unsigned char _pad_0[0x44];
    unsigned int rotYy;  // 44  src: GUESS (low)
};
static_assert(sizeof(Struct_141087ba0_created_2) == 0x48, "Struct_141087ba0_created_2 layout");
}

namespace {
// Struct_141087cc0_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141087cc0_buf {
    unsigned char _pad_0[0x20];
    int count;                          // 20  src: GUESS (medium)
    int capacityAndFlags;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_141087cc0_buf) == 0x28, "Struct_141087cc0_buf layout");
}

namespace {
// Struct_141087dc0_xform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141087dc0_xform {
    unsigned char _pad_0[0x8];
    unsigned long long shape;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x20];
    unsigned long long xAxisLow;           // 30  src: GUESS (low)
    unsigned long long xAxisHigh;           // 38  src: GUESS (low)
    unsigned long long yAxisLow;           // 40  src: GUESS (low)
    unsigned long long yAxisHigh;           // 48  src: GUESS (low)
    unsigned long long zAxisLow;           // 50  src: GUESS (low)
    unsigned long long zAxisHigh;           // 58  src: GUESS (low)
    unsigned long long translationLow;           // 60  src: GUESS (low)
    unsigned long long translationHigh;           // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_141087dc0_xform) == 0x70, "Struct_141087dc0_xform layout");
}

namespace {
// Struct_1410881a0_block_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410881a0_block_2 {
    unsigned char _pad_0[0x34];
    unsigned char rotXy[0x8];           // 34  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotXw[0x8];           // 3C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int rotYy;                 // 44  src: GUESS (low)
    unsigned char _pad_48[0x4];
    unsigned char rotYw[0x8];           // 4C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotZy[0x4];           // 54  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410881a0_block_2) == 0x58, "Struct_1410881a0_block_2 layout");
}

namespace {
// Struct_141087f20_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141087f20_obj {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x20];          // 10  src: SHAPE (embedded object: address only)
    unsigned char transform[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141087f20_obj) == 0x38, "Struct_141087f20_obj layout");
}

namespace {
// Struct_1410881a0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410881a0_block {
    unsigned char _pad_0[0x30];
    unsigned int rotXx;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x24];
    unsigned long long rotZz;           // 58  src: GUESS (low)
    unsigned long long translateX;           // 60  src: GUESS (low)
    unsigned long long translateZ;           // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1410881a0_block) == 0x70, "Struct_1410881a0_block layout");
}

namespace {
// Struct_141087dc0_cmdBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141087dc0_cmdBlock {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141087dc0_cmdBlock) == 0x10, "Struct_141087dc0_cmdBlock layout");
}

namespace {
// Struct_141087dc0_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141087dc0_threadCtx {
    unsigned char _pad_0[0x58];
    long long unk58;  // 58
};
static_assert(sizeof(Struct_141087dc0_threadCtx) == 0x60, "Struct_141087dc0_threadCtx layout");
}

namespace {
// Struct_141087ba0_created: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141087ba0_created {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    unsigned long long arrayStorage;           // 18  src: GUESS (low)
    unsigned int arrayCount;                 // 20  src: GUESS (low)
    unsigned int arrayCapacity;                 // 24  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned long long rotXx;           // 30  src: GUESS (low)
    unsigned long long rotXz;           // 38  src: GUESS (low)
    unsigned long long rotYx;           // 40  src: GUESS (low)
    unsigned long long rotYz;           // 48  src: GUESS (low)
    unsigned long long rotZx;           // 50  src: GUESS (low)
    unsigned long long rotZz;           // 58  src: GUESS (low)
    unsigned long long translateX;           // 60  src: GUESS (low)
    unsigned long long translateZ;           // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_141087ba0_created) == 0x70, "Struct_141087ba0_created layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_141828848[];
extern "C" int DAT_143337930;
extern "C" void bhkShapePhantom_dtor_873b0(bhkSimpleShapePhantom*);  // 1410873b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" void bhkWorldObject_CopyMembers(bhkSerializable* self, void* obj, __int64 arg);  // 141047be0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143337898;
extern "C" int DAT_143337918;
extern "C" char DAT_1418272c0[];
extern "C" char DAT_1418286a8[];
extern "C" char DAT_141828848[];
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void sub_141087720(bhkRefObject* self, char* obj);
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope_141087ba0 {
    unsigned old;
    explicit TagScope_141087ba0(unsigned v) {
        old = cellaudit_tls768;
        cellaudit_tls768 = v;
    }
    ~TagScope_141087ba0() { cellaudit_tls768 = old; }
};
}
extern "C" char DAT_1420bce08[];
namespace {
struct TagScope_141087cc0 {
    int* p;
    int old;
    TagScope_141087cc0(int* q) : p(q), old(*q) { *q = 0x34; }
    ~TagScope_141087cc0() { *p = old; }
};
}
extern "C" long _tls_index;
extern "C" void hkRotation_renormalize(void*, unsigned int, unsigned long long, unsigned int);  // 140aa4160
extern "C" long long hkpSimpleShapePhantom_ctor_62260(long long, unsigned long long, void*, unsigned int);  // 140b62260
extern "C" void hkReferencedObject_RemoveReference(long long);  // 140aa2770
extern "C" DWORD DAT_14325a844;
namespace {
struct Stream {
    void** vtbl;
    uint32_t pos;
    uint32_t pad0C;
    uint32_t (*readFn)(Stream*, void*, uint32_t, uint32_t*, uint32_t);
};

__forceinline void StreamRead(Stream* s, void* dst, uint32_t bytes, uint32_t compSize) {
    uint32_t c = compSize;
    s->pos += s->readFn(s, dst, bytes, &c, 1);
}
}
struct MemoryManager;
namespace {
struct TagRestore {
    unsigned* slot;
    unsigned old;
    ~TagRestore() { *slot = old; }
};
}
namespace {
struct TagScope_141088200 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_141088200(unsigned* s) : slot(s), old(*s) { *s = 0x34; }
    ~TagScope_141088200() { *slot = old; }
};
}

// sub_1402f95e0  name: bhkSimpleShapePhantom::~bhkSimpleShapePhantom  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkSimpleShapePhantom, by order between named slots)
bhkSimpleShapePhantom* bhkSimpleShapePhantom::DeletingDtor(unsigned int flag) {
    SKD_FN(1402f95e0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_141087820  name: bhkSimpleShapePhantom::~bhkSimpleShapePhantom  // src: LE_MAP (??1bhkSimpleShapePhantom@@UAE@XZ, matched by the vtables it references: bhkSimpleShapePhantom)
// sub_141087820 -- bhkSimpleShapePhantom dtor: set vtbl, release shape, instance count--, tail-call base dtor
void bhkSimpleShapePhantom::Destruct() {
    SKD_FN(141087820);
    (*(void**)this) = vtbl_141828848;
    TRYC(this->bhkSerializable::Kill());
    bhkSimpleShapePhantom_iCount -= 1;
    bhkShapePhantom_dtor_873b0(this);
}

// sub_141087940  name: bhkSimpleShapePhantom::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// Allocates and constructs a bhkPhantom-family object (0x30 bytes) under a TLS tag scope, then runs the setup calls.
NiObject* bhkSimpleShapePhantom::CreateClone(void* setupArg__p /* src: GUESS (low) */) {
    SKD_FN(141087940);
    NiCloningProcess* setupArg = (NiCloningProcess*)setupArg__p;
    int* tagSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium) per-thread tag slot at TLS+0x768
    TagScope ts(tagSlot, 0x34);  // src: GUESS (medium) RAII restore of tag slot
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkSimpleShapePhantom* phantom = (bhkSimpleShapePhantom*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) newly allocated object
    bhkSimpleShapePhantom* result = phantom;  // src: GUESS (medium) return value, null on failure
    if (phantom) {
        phantom->Construct();
        *(void**)result = bhkPhantom_vftable;
        ++bhkPhantom_iCount;
        *(void**)result = bhkShapePhantom_vftable;
        ++bhkShapePhantom_iCount;
        result->phantomFlags = 0;
        *(void**)result = bhkSimpleShapePhantom_vftable;
        ++bhkSimpleShapePhantom_iCount;
        result->phantomFlags = 0;
    } else {
        result = 0;
    }
    SpinLock_Acquire();
    bhkWorldObject_CopyMembers(this, result, (__int64)setupArg);
    SpinLock_Release();
    return result;
}

// sub_141087ba0  name: bhkSimpleShapePhantom::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_141087ba0: lazy-create getter for object at self+0x18 (TLS tag 0x34 scope), writes *out = (cached==0)
bhkSerializable* bhkSimpleShapePhantom::GetOrCreateSerializable(bool* wasNull /* src: GUESS (medium) */) {
    SKD_FN(141087ba0);
    TagScope_141087ba0 ts(0x34);
    bhkSerializable* serializable = this->serializable;
    *wasNull = (serializable == 0);
    if (!serializable) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        Struct_141087ba0_created* created = (Struct_141087ba0_created*)heap->Allocate(0x70, 0x10);  // src: GUESS (low)
        if (created) {
            created->arrayStorage = 0;
            created->arrayCount = 0;
            created->arrayCapacity = 0x80000000u;
            created->unk00 = 0;
            created->unk08 = 0;
            created->unk10 = 2;
            created->rotXx = 0;
            created->rotXz = 0;
            created->rotYx = 0;
            created->rotYz = 0;
            created->rotZx = 0;
            created->rotZz = 0;
            *(unsigned int*)&created->rotXx = 0x3F800000u;
            ((Struct_141087ba0_created_2*)created)->rotYy = 0x3F800000u;
            *(unsigned int*)&created->rotZz = 0x3F800000u;
            created->translateX = 0;
            created->translateZ = 0;
        } else {
            created = 0;
        }
        this->serializable = (bhkSerializable*)created;
        if (this->referencedObject)
            sub_141087720(this, (char*)created);
    }
    bhkSerializable* result = this->serializable;
    return result;
}

// sub_141087cc0  name: bhkSimpleShapePhantom::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_141087cc0: TLS-tagged teardown of a buffer owned by a1+0x18 (vtable free, heap release, clear slot).
void bhkSimpleShapePhantom::ReleaseSerializable(char freeData /* src: GUESS (medium) */) {
    SKD_FN(141087cc0);
    TagScope_141087cc0 tag((int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768));
    if (freeData) {
        bhkSerializable* buf = this->serializable;  // src: GUESS (medium)
        if (buf) {
            ((Struct_141087cc0_buf*)buf)->count = 0;
            int packedCount = ((Struct_141087cc0_buf*)buf)->capacityAndFlags;  // src: GUESS (medium)
            if (packedCount >= 0)
                ((void (*)(char*, char*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                    hkContainerHeapAllocator_s_alloc, (char*)buf->serializable, 8 * (packedCount & 0x3fffffff));
            buf->serializable = nullptr;
            ((Struct_141087cc0_buf*)buf)->capacityAndFlags = 0x80000000u;
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (high)
            heap->Deallocate((unsigned long long)buf);
            this->serializable = nullptr;
        }
    }
}

// sub_141087dc0  name: bhkSimpleShapePhantom::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_141087dc0 -- under TLS tag(0x34), build a transform record from param_2, allocate a 0x1c0
//   command buffer from the thread's render context, fill it (sub_140b62260) and submit (vtbl+0x128).
void bhkSimpleShapePhantom::Init(unsigned int* xform /* src: GUESS (medium) */) {
    SKD_FN(141087dc0);
    unsigned long long tlsIndex = (unsigned long long)(unsigned long)_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + tlsIndex * 8);  // src: GUESS (medium)  per-thread state block
    unsigned savedTag = tls->memContext;  // src: GUESS (medium)  restored at exit
    tls->memContext = 0x34;

    unsigned long long transform[8];  // src: GUESS (medium)
    transform[0] = ((Struct_141087dc0_xform*)xform)->xAxisLow;
    transform[1] = ((Struct_141087dc0_xform*)xform)->xAxisHigh;
    transform[2] = ((Struct_141087dc0_xform*)xform)->yAxisLow;
    transform[3] = ((Struct_141087dc0_xform*)xform)->yAxisHigh;
    transform[4] = ((Struct_141087dc0_xform*)xform)->zAxisLow;
    transform[5] = ((Struct_141087dc0_xform*)xform)->zAxisHigh;
    transform[6] = ((Struct_141087dc0_xform*)xform)->translationLow;
    transform[7] = ((Struct_141087dc0_xform*)xform)->translationHigh;
    hkRotation_renormalize(transform, xform[0x1b], tlsIndex, xform[0x18]);

    hkMemoryRouter* threadCtx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* allocator = threadCtx->heap;  // src: GUESS (medium)
    hkReferencedObject* cmdBlock = (hkReferencedObject*)allocator->blockAlloc(0x1c0);  // src: GUESS (medium)
    cmdBlock->memSizeAndFlags = 0x1c0;
    hkReferencedObject* cmdRecord = (hkReferencedObject*)hkpSimpleShapePhantom_ctor_62260((long long)cmdBlock, ((Struct_141087dc0_xform*)xform)->shape, transform, *xform);  // src: GUESS (medium)
    this->SetReferencedObject(cmdRecord);  // submit
    hkReferencedObject_RemoveReference((long long)cmdRecord);  // release our reference after submit
    this->PostInit((char*)xform);
    tls->memContext = savedTag;
}

// sub_141087f20  name: bhkSimpleShapePhantom::LoadCInfo  // src: GUESS (confidence: high) (by vtable slot: slot 0x2d of bhkSerializable; 2 of 2 other sourced functions in this slot have the name)
// sub_141087f20: reads object fields from a stream at (a2 + 0x298) and returns bytes read
uint32_t bhkSimpleShapePhantom::LoadBinary_141087f20(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(141087f20);
    NiBinaryStream* iStream = stream->iStr;  // src: GUESS (medium) iStr is the read stream
    uint32_t startPos = iStream->tell();  // src: GUESS (medium) stream position before reading

    uint32_t dummyIdx;  // src: GUESS (low) out-param of the buffer getter
    Struct_141087f20_obj* obj = (Struct_141087f20_obj*)this->CreateCinfo((bool*)&dummyIdx);  // src: GUESS (medium) destination buffer inside this

    uint32_t tmp32;  // src: GUESS (low) scratch for 4-byte reads
    uint8_t tmp8;  // src: GUESS (low) scratch for 1-byte reads
    float tmpArr[3];  // src: GUESS (low) scratch floats
    uint32_t tmpEnd;  // src: GUESS (low) scratch for trailing reads

    StreamRead((Stream*)stream->iStr, obj, 4, 4);
    StreamRead((Stream*)stream->iStr, &tmp32, 4, 4);
    obj->unk08 = tmp32;

    StreamRead((Stream*)stream->iStr, &obj->unk10, 1, 1);
    StreamRead((Stream*)stream->iStr, &tmp8, 1, 1);
    StreamRead((Stream*)stream->iStr, &tmp8, 1, 1);
    StreamRead((Stream*)stream->iStr, &tmp8, 1, 1);

    StreamRead((Stream*)stream->iStr, &tmp32, 4, 4);
    StreamRead((Stream*)stream->iStr, &tmpArr[1], 4, 4);
    StreamRead((Stream*)stream->iStr, &tmpArr[2], 4, 4);

    StreamRead((Stream*)stream->iStr, &obj->transform, 0x40, 0x40);

    StreamRead((Stream*)stream->iStr, &tmpEnd, 4, 4);
    StreamRead((Stream*)stream->iStr, &tmpEnd, 4, 4);

    NiBinaryStream* sEnd = stream->iStr;  // src: GUESS (medium) same read stream, queried for end position
    uint32_t endPos = sEnd->tell();  // src: GUESS (medium) stream position after reading
    return endPos - startPos;
}

// sub_1410881a0  name: bhkSimpleShapePhantom::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
void bhkSimpleShapePhantom::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410881a0);
    char scratch;  // src: GUESS (medium) out-parameter buffer passed to vtbl slot 2F
    this->bhkWorldObject::LoadBinary(stream);
    Struct_1410881a0_block* block = (Struct_1410881a0_block*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (medium)
    // reset the sub-block to identity defaults (0x3F800000 == 1.0f)
    *(unsigned long long*)((Struct_1410881a0_block_2*)block)->rotXy = 0;
    *(unsigned long long*)((Struct_1410881a0_block_2*)block)->rotXw = 0;
    *(unsigned long long*)&((Struct_1410881a0_block_2*)block)->rotYy = 0;
    *(unsigned long long*)((Struct_1410881a0_block_2*)block)->rotYw = 0;
    *(unsigned long long*)((Struct_1410881a0_block_2*)block)->rotZy = 0;
    block->rotZz = 0x3F800000ULL;
    block->rotXx = 0x3F800000u;
    ((Struct_1410881a0_block_2*)block)->rotYy = 0x3F800000u;
    block->translateX = 0;
    block->translateZ = 0;
    return;  // src: GUESS (low)
}

// sub_141087860  name: bhkSimpleShapePhantom::Create  // src: GUESS (confidence: medium) (TLS-tagged alloc, then vtable stores and flag init)
// sub_141087860: TLS-tagged allocate+construct of a bhkSimpleShapePhantom (0x30 bytes); returns object or null.
// static
bhkSimpleShapePhantom* bhkSimpleShapePhantom::Create_141087860() {
    SKD_FN(141087860);
    unsigned tlsIndex = (*(unsigned*)&g_tls_index);  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    unsigned* slot = &tlsBase->memContext;  // src: GUESS (medium)
    TagRestore tag;  // src: GUESS (low) (RAII guard that restores the TLS tag on scope exit)
    tag.slot = slot;
    tag.old = *slot;
    *slot = 0x34;

    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));

    bhkSimpleShapePhantom* obj = (bhkSimpleShapePhantom*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (high)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        (*(void**)obj) = bhkPhantom_vftable;
        ++bhkPhantom_iCount;
        (*(void**)obj) = bhkShapePhantom_vftable;
        ++bhkShapePhantom_iCount;
        ((char*)obj)[0x28] = 0;  // byte store into the unk28 field
        (*(void**)obj) = bhkSimpleShapePhantom_vftable;
        ++bhkSimpleShapePhantom_iCount;
        ((char*)obj)[0x28] = 0;  // byte store into the unk28 field
    } else {
        obj = 0;
    }
    return obj;  // src: GUESS (low)
}

// sub_141088200  name: bhkSimpleShapePhantom::Create  // src: GUESS (confidence: medium) (0x30-byte alloc, ctor chain, null on failure)
// Allocates and constructs a bhkSimpleShapePhantom (0x30 bytes) under a TLS tag scope; returns null on alloc failure.
// static
bhkWorldObject* bhkSimpleShapePhantom::Create_141088200() {
    SKD_FN(141088200);
    unsigned tlsIdx = (*(unsigned*)&g_tls_index);  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIdx];  // src: GUESS (medium)
    TagScope_141088200 tag((unsigned*)&tlsBase->memContext);  // tag scope for the allocation
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the memory manager
    bhkSimpleShapePhantom* phantom = (bhkSimpleShapePhantom*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (high)
    bhkSimpleShapePhantom* result = phantom;  // src: GUESS (medium)
    if (phantom) {
        phantom->Construct();
        *(void**)phantom = bhkPhantom_vftable;
        ++bhkPhantom_iCount;
        *(void**)phantom = bhkShapePhantom_vftable;
        ++bhkShapePhantom_iCount;
        phantom->phantomFlags = 0;
        *(void**)phantom = bhkSimpleShapePhantom_vftable;
        ++bhkSimpleShapePhantom_iCount;
        phantom->phantomFlags = 0;
    } else {
        result = 0;
    }
    return result;
}
