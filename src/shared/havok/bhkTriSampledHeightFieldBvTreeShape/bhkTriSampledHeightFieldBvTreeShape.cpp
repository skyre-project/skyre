// bhkTriSampledHeightFieldBvTreeShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkTriSampledHeightFieldBvTreeShape.h
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpTriSampledHeightFieldCollection.h"
#include "types/hkpTriSampledHeightFieldBvTreeShape.h"
#include "types/MemoryManager.h"
#include "types/bhkTriSampledHeightFieldBvTreeShape.h"
#include "types/bhkSerializable.h"
#include "types/bhkBvTreeShape.h"
#include "types/bhkMoppBvTreeShape.h"
#include "types/ScrapHeap.h"
#include "types/bhkRefObject.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "types/BSStream.h"
#include "types/NiStream.h"
#include "types/hkpCompressedSampledHeightFieldShape.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1410935d0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410935d0_refObj {
    unsigned char _pad_0[0x30];
    char* shapeCollection;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410935d0_refObj) == 0x38, "Struct_1410935d0_refObj layout");
}

namespace {
// Struct_1410935d0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410935d0_obj {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    float minHeight;                        // 28  src: GUESS (low)
    float maxHeight;                        // 2C  src: GUESS (low)
    unsigned char _pad_30[0x10];
    unsigned long long unk40;  // 40
};
static_assert(sizeof(Struct_1410935d0_obj) == 0x48, "Struct_1410935d0_obj layout");
}

// Opaque_1410935d0_shapeData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410935d0_shapeData;

// Opaque_1410937f0_nodeA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410937f0_nodeA;

// Opaque_1410937f0_shapeB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410937f0_shapeB;

// hkpCompressedSampledHeightFieldShape in sub_1410937f0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1410937f0_t1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410937f0_t1 {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410937f0_t1) == 0x60, "Struct_1410937f0_t1 layout");
}

namespace {
// Struct_1410937f0_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410937f0_srcBytes {
    unsigned char _pad_0[0x10];
    unsigned char shapeInfo[0x30];          // 10  src: GUESS (low)
    unsigned long long unk40;           // 40
    float unk48;                        // 48
    unsigned char _pad_4C[0x4];
    char isWeldingEnabled;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_1410937f0_srcBytes) == 0x58, "Struct_1410937f0_srcBytes layout");
}

namespace {
// Struct_1410935d0_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410935d0_info {
    unsigned char _pad_0[0x20];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    float unk28;                        // 28
    unsigned char _pad_2C[0x4];
    float unk30;  // 30
    unsigned char _pad_34[0x34];
    float unk68;  // 68
    unsigned char _pad_6C[0x4];
    unsigned long long unk70;  // 70
};
static_assert(sizeof(Struct_1410935d0_info) == 0x78, "Struct_1410935d0_info layout");
}

namespace {
// Struct_1410939e0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410939e0_record {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x10];
    long long unk40;  // 40
};
static_assert(sizeof(Struct_1410939e0_record) == 0x48, "Struct_1410939e0_record layout");
}
extern "C" void bhkTriSampledHeightFieldBvTreeShape_dtor_93430(bhkTriSampledHeightFieldBvTreeShape*);  // 141093430
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141866068[];
extern "C" int DAT_143337ab0;
extern "C" long long bhkBvTreeShape_CopyMembers(bhkBvTreeShape* self, bhkMoppBvTreeShape* a2, void* a3);  // 14108a0e0
typedef unsigned long long u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __m128 DAT_14181fe60;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" long long bhkBvTreeShape_CopyCinfo(bhkRefObject* self, void* a2);  // 14108a330
extern "C" unsigned long long hkpTriSampledHeightFieldCollection_GetHeightfield(char* a);  // 140b4a980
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

struct SubObj60 {
    char pad[0x60];

    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        return heap->Allocate(sz, 0x10);
    }

    static void operator delete(void*) noexcept {}

    __forceinline SubObj60() noexcept {
        *(uint32_t*)((char*)this + 0x00) = 0;
        *(uint64_t*)((char*)this + 0x08) = 0;
        _mm_storeu_ps((float*)((char*)this + 0x10), kVec4_1_1_1_0);
        *(uint32_t*)((char*)this + 0x20) = 2;
        *(uint64_t*)((char*)this + 0x24) = 2;
        *(uint32_t*)((char*)this + 0x2c) = 0xbf800000;
        *(uint8_t*)((char*)this + 0x30) = 0;
        *(uint32_t*)((char*)this + 0x48) = 0;
        *(uint8_t*)((char*)this + 0x50) = 1;
    }
};
}
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_141093740 {
    int* slot;
    int old;
    __forceinline TagScope_141093740(int v) {
        char** tlsp = (char**)__readgsqword(0x58);
        slot = (int*)(tlsp[g_tls_index] + 0x768);
        old = *slot;
        *slot = v;
    }
    __forceinline ~TagScope_141093740() { *slot = old; }
};
}
// Builds a height-field shape with three TLS-allocated objects, then dispatches vtable hooks on the shape.
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkBaseObject_dtor_46df0(void** a);  // 140b46df0
extern "C" void hkpSampledHeightFieldShape_ctor(void* p, void* q, int n);  // 140b46cd0
extern "C" void* hkpCompressedSampledHeightFieldShape_ctor_48490(void* self, void* src);  // 140b48490
extern "C" char* hkpTriSampledHeightFieldCollection_ctor(hkpTriSampledHeightFieldCollection* self, char* a2, float a3);  // 140b4a3b0
extern "C" char* hkpTriSampledHeightFieldBvTreeShape_ctor(hkpTriSampledHeightFieldBvTreeShape* self, char* shape, char rejectFlag);  // 140b49920
extern "C" long long hkpMeshWeldingUtility_computeWeldingInfo(void* a1, void* a2, int a3, unsigned char a4, unsigned char a5);  // 140b37940
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a865c0[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_141a838f0;
namespace {
struct ShapeBuf {
    void* vt;
    char d0[0x1c];
    int v18;
    char d1[0x48];
    unsigned long long v19;
    int v20;
    float v21;
    ~ShapeBuf() { hkBaseObject_dtor_46df0((void**)this); }
};
}
extern "C" long long bhkBvTreeShape_LoadBinary(bhkBvTreeShape* self /* src: GUESS (medium) */, BSStream* inRecord /* src: GUESS (medium) */);  // 141089f30
extern "C" __int64 bhkBvTreeShape_SaveBinary(bhkBvTreeShape* self, NiStream* stream);  // 14108a040
struct MemoryManager;
struct Opaque_141093470_a2;
struct bhkRefObject;
extern "C" void* vtbl_141826ec8[];
extern "C" void* vtbl_141865eb0[];
extern "C" void* vtbl_141866068[];
extern "C" int DAT_143337858;
extern "C" int DAT_143337990;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);  // 141082510
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
// 141082ca0
namespace {

struct TagScope_141093470 {
    unsigned old;
    __forceinline TagScope_141093470(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_141093470() {
        core1_tlsAllocTag = old;
    }
};

struct ShapeObj {
    void* vftable;
    uint64_t pad08;
    uint64_t pad10;
    uint64_t field18;
    uint32_t field20;
    uint32_t pad24;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline ShapeObj() {
        bhkRefObject_ctor(reinterpret_cast<bhkRefObject*>(this));
        field18 = 0;
        vftable = vtbl_141826ec8;
        field20 = 0;
        ++bhkShape_iCount;
        vftable = vtbl_141865eb0;
        ++bhkBvTreeShape_iCount;
        vftable = vtbl_141866068;
        ++bhkTriSampledHeightFieldBvTreeShape_iCount;
    }
};

}

// sub_1403fb7d0  name: bhkTriSampledHeightFieldBvTreeShape::~bhkTriSampledHeightFieldBvTreeShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkTriSampledHeightFieldBvTreeShape, by order between named slots)
// sub_1403fb7d0: call sub_141093430; if (flag & 1) sub_1415a743c(this, 0x28); return this.
bhkTriSampledHeightFieldBvTreeShape* bhkTriSampledHeightFieldBvTreeShape::DeletingDtor_1403fb7d0(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1403fb7d0);
    bhkTriSampledHeightFieldBvTreeShape_dtor_93430(this);
    if (deleteFlags & 1) operator_delete_sized(this, 0x28);
    return this;
}

// sub_141093430  name: bhkTriSampledHeightFieldBvTreeShape::~bhkTriSampledHeightFieldBvTreeShape  // src: LE_MAP (??1bhkTriSampledHeightFieldBvTreeShape@@UAE@XZ, matched by the vtables it references: bhkTriSampledHeightFieldBvTreeShape)
// bhkTriSampledHeightFieldBvTreeShape dtor: set vtable, base dtor, counter--, tail-call next stage.
void** bhkTriSampledHeightFieldBvTreeShape::DeletingDtor_141093430(long long unusedArg /* src: GUESS (low) */) {
    SKD_FN(141093430);
    try {
        *((void**)this) = bhkTriSampledHeightFieldBvTreeShape_vftable;
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    // global instance counter is released after the base-class teardown
    --bhkTriSampledHeightFieldBvTreeShape_iCount;
    return this->Destruct();
}

// sub_141093580  name: bhkTriSampledHeightFieldBvTreeShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: high: slot 0x32 of bhkShape; 6 of 6 other sourced functions in this slot have the name)
// Virtual out-param call via vtable+0x178, then forward (a1,a2,a3) to sub_14108a0e0.
long long bhkTriSampledHeightFieldBvTreeShape::CopyMembers(bhkMoppBvTreeShape* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(141093580);
    char flag;  // src: GUESS (low) out-param written by the vtable call
    this->CreateCinfo((bool*)&flag);
    return bhkBvTreeShape_CopyMembers(this, ctx, extra);
}

// sub_1410935d0  name: bhkTriSampledHeightFieldBvTreeShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410935d0: lazily allocates and initializes the 0x60-byte structure at self+0x18
bhkSerializable* bhkTriSampledHeightFieldBvTreeShape::GetOrCreateSerializable(bool* isNew /* src: GUESS (medium) */) {
    SKD_FN(1410935d0);
    TagScope scope(0x35);
    bhkSerializable* existing = this->serializable;  // src: GUESS (high)
    *isNew = (existing == nullptr);
    if (!existing) {
        SubObj60* obj = new SubObj60();  // src: GUESS (medium)
        *(SubObj60**)&this->serializable = obj;
        if (this->referencedObject != nullptr) {
            bhkBvTreeShape_CopyCinfo(this, obj);
            hkReferencedObject* refObj = this->referencedObject;  // src: GUESS (medium)
            if (refObj) {
                Opaque_1410935d0_shapeData* shapeData = (Opaque_1410935d0_shapeData*)((Struct_1410935d0_refObj*)refObj)->shapeCollection;  // src: GUESS (low)
                if (shapeData) {
                    Struct_1410935d0_info* info = (Struct_1410935d0_info*)hkpTriSampledHeightFieldCollection_GetHeightfield((char*)shapeData);  // src: GUESS (low)
                    if (info) {
                        ((Struct_1410935d0_obj*)obj)->maxHeight = info->unk28 + info->unk68;
                        ((Struct_1410935d0_obj*)obj)->minHeight = info->unk28 - info->unk68;
                        _mm_storeu_ps(&((Struct_1410935d0_obj*)obj)->unk10, _mm_loadu_ps(&info->unk30));
                        ((Struct_1410935d0_obj*)obj)->unk20 = info->unk20;
                        ((Struct_1410935d0_obj*)obj)->unk24 = info->unk24;
                        ((Struct_1410935d0_obj*)obj)->unk40 = info->unk70;
                    }
                }
            }
        }
    }
    return this->serializable;
}

// sub_141093740  name: bhkTriSampledHeightFieldBvTreeShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2b of bhkSerializable; the LE vtable of the class has 50 slots, here 54; between two slots with known names the same number is open, and this is the function there)
void bhkTriSampledHeightFieldBvTreeShape::KillCinfo(bool freeBlock /* src: GUESS (low) */) {
    SKD_FN(141093740);
    TagScope_141093740 tag(0x35);
    if (freeBlock) {
        // +0x18 holds the serializable block handle; it is released through the heap below
        u64 blockHandle = (u64)this->serializable;  // src: GUESS (medium)
        if (blockHandle) {
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            heap->Deallocate(blockHandle);
            this->serializable = 0;
        }
    }
}

// sub_1410937f0  name: bhkTriSampledHeightFieldBvTreeShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
void** bhkTriSampledHeightFieldBvTreeShape::Init(void* src /* src: GUESS (medium) */) {
    SKD_FN(1410937f0);
    Struct_1410937f0_srcBytes* srcBytes = (Struct_1410937f0_srcBytes*)src;  // src: GUESS (medium)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    unsigned int savedState = tls->memContext;  // src: GUESS (low)
    tls->memContext = 0x35;
    ShapeBuf buf;  // src: GUESS (medium)
    hkpSampledHeightFieldShape_ctor(&buf, &srcBytes->shapeInfo, 2);
    buf.vt = hkBSHeightFieldShape_vftable;
    buf.v19 = srcBytes->unk40;
    buf.v20 = (float)buf.v18 - kFloat_1_copy10;
    buf.v21 = srcBytes->unk48;

    hkMemoryRouter* routerA = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
    hkMemoryAllocator* heapA = routerA->heap;  // src: GUESS (low)
    hkpCompressedSampledHeightFieldShape* compressedBlock = (hkpCompressedSampledHeightFieldShape*)heapA->blockAlloc(0x90);  // src: GUESS (low)
    compressedBlock->memSizeAndFlags = 0x90;
    Opaque_1410937f0_nodeA* nodeA = (Opaque_1410937f0_nodeA*)hkpCompressedSampledHeightFieldShape_ctor_48490(compressedBlock, &buf);  // src: GUESS (low)

    hkMemoryRouter* routerB = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
    hkMemoryAllocator* heapB = routerB->heap;  // src: GUESS (low)
    hkpTriSampledHeightFieldCollection* collectionBlock = (hkpTriSampledHeightFieldCollection*)heapB->blockAlloc(0x60);  // src: GUESS (low)
    collectionBlock->memSizeAndFlags = 0x60;
    Opaque_1410937f0_shapeB* shapeB = (Opaque_1410937f0_shapeB*)hkpTriSampledHeightFieldCollection_ctor(collectionBlock, (char*)nodeA, kFloat_0p005);  // src: GUESS (low)

    hkMemoryRouter* routerC = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (low)
    hkMemoryAllocator* heapC = routerC->heap;  // src: GUESS (low)
    hkpTriSampledHeightFieldBvTreeShape* bvTreeBlock = (hkpTriSampledHeightFieldBvTreeShape*)heapC->blockAlloc(0x50);  // src: GUESS (low)
    bvTreeBlock->memSizeAndFlags = 0x50;
    hkReferencedObject* shapeC = (hkReferencedObject*)hkpTriSampledHeightFieldBvTreeShape_ctor(bvTreeBlock, (char*)shapeB, 0);  // src: GUESS (low)

    if (srcBytes->isWeldingEnabled)
        hkpMeshWeldingUtility_computeWeldingInfo(shapeB, shapeC, 0, 1, 0);

    this->SetReferencedObject(shapeC);
    hkReferencedObject_RemoveReference((RefObj*)nodeA);
    hkReferencedObject_RemoveReference((RefObj*)shapeC);
    hkReferencedObject_RemoveReference((RefObj*)shapeB);
    this->PostInit((char*)src);
    hkBaseObject_dtor_46df0((void**)&buf);
    tls->memContext = savedState;
    return 0;
}

namespace {
// the out-parameter that CreateCinfo takes by address; only its address is used
struct CinfoFlag_1410939e0 {};
}

// sub_1410939e0  name: bhkTriSampledHeightFieldBvTreeShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// body: MUDCRAB (unmapped/support/Obj10939e0.cpp)
unsigned int bhkTriSampledHeightFieldBvTreeShape::LoadBinary(BSStream* inRecord /* src: GUESS (low) */) {
    SKD_FN(1410939e0);
    CinfoFlag_1410939e0 flag;
    unsigned int ret = (unsigned int)bhkBvTreeShape_LoadBinary(this, inRecord);  // src: GUESS (low)
    if (((char*)inRecord)[0x20d] != 1) {
        Struct_1410939e0_record* record = (Struct_1410939e0_record*)this->CreateCinfo((bool*)&flag);  // src: GUESS (medium)
        record->unk10 = _byteswap_ulong(record->unk10);
        record->unk14 = _byteswap_ulong(record->unk14);
        record->unk18 = _byteswap_ulong(record->unk18);
        record->unk1C = _byteswap_ulong(record->unk1C);
        record->unk20 = _byteswap_ulong(record->unk20);
        record->unk24 = _byteswap_ulong(record->unk24);
        record->unk28 = _byteswap_ulong(record->unk28);
        ret = _byteswap_ulong(record->unk2C);
        record->unk2C = ret;
        record->unk40 = 0;
    }
    return ret;  // src: GUESS (low)
}

// sub_141093a70  name: bhkTriSampledHeightFieldBvTreeShape::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_141093a70: vtable +0x178 fetch, optional BE->LE dword swap of 8 fields, call sub_14108a040, swap again.
// body: MUDCRAB (unmapped/support/Obj1093a70.cpp)
void bhkTriSampledHeightFieldBvTreeShape::LoadWithEndianSwap(NiStream* streamInfo /* src: GUESS (low) */) {
    SKD_FN(141093a70);
    char scratch;  // src: GUESS (low) -- out-buffer passed to the slot-0x2F getter
    Struct_1410939e0_record* fieldBlock = (Struct_1410939e0_record*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (medium)
    // flag byte at +0x20C == 1 means no swap is needed (same endianness)
    if (streamInfo->saveLittleEndian != 1) {
        fieldBlock->unk10 = _byteswap_ulong(fieldBlock->unk10);
        fieldBlock->unk14 = _byteswap_ulong(fieldBlock->unk14);
        fieldBlock->unk18 = _byteswap_ulong(fieldBlock->unk18);
        fieldBlock->unk1C = _byteswap_ulong(fieldBlock->unk1C);
        fieldBlock->unk20 = _byteswap_ulong(fieldBlock->unk20);
        fieldBlock->unk24 = _byteswap_ulong(fieldBlock->unk24);
        fieldBlock->unk28 = _byteswap_ulong(fieldBlock->unk28);
        fieldBlock->unk2C = _byteswap_ulong(fieldBlock->unk2C);
        fieldBlock->unk40 = 0;
    }
    bhkBvTreeShape_SaveBinary(this, streamInfo);  // src: GUESS (low)
    if (streamInfo->saveLittleEndian != 1) {
        fieldBlock->unk10 = _byteswap_ulong(fieldBlock->unk10);
        fieldBlock->unk14 = _byteswap_ulong(fieldBlock->unk14);
        fieldBlock->unk18 = _byteswap_ulong(fieldBlock->unk18);
        fieldBlock->unk1C = _byteswap_ulong(fieldBlock->unk1C);
        fieldBlock->unk20 = _byteswap_ulong(fieldBlock->unk20);
        fieldBlock->unk24 = _byteswap_ulong(fieldBlock->unk24);
        fieldBlock->unk28 = _byteswap_ulong(fieldBlock->unk28);
        fieldBlock->unk2C = _byteswap_ulong(fieldBlock->unk2C);
        fieldBlock->unk40 = 0;
    }
}

// sub_141093470  name: bhkTriSampledHeightFieldBvTreeShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_141093470: allocates a bhkTriSampledHeightFieldBvTreeShape (0x28 bytes) and initializes it via a1 vfunc +0x190
void* bhkTriSampledHeightFieldBvTreeShape::CreateClone_141093470(void* cloningProcess__p) {
    SKD_FN(141093470);
    Opaque_141093470_a2* cloningProcess /* src: GUESS (medium) */ = (Opaque_141093470_a2*)cloningProcess__p;
    TagScope_141093470 scope(0x35);
    ShapeObj* obj = new ShapeObj();
    SpinLock_Acquire();
    this->CopyMembers((bhkShape*)obj, cloningProcess);
    SpinLock_Release();
    return obj;
}
