// bhkCylinderShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCylinderShape.h
#include "types/hkMemoryAllocator.h"
#include "types/MemoryManager.h"
#include "types/bhkSerializable.h"
#include "types/bhkConvexShape.h"
#include <windows.h>
#include "types/bhkCylinderShape.h"
#include <intrin.h>
#include "types/bhkShape.h"
#include <xmmintrin.h>
#include "types/ScrapHeap.h"
#include "types/bhkRefObject.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSStream.h"
#include "types/NiStream.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1410af940_instance: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410af940_instance {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410af940_instance) == 0x6C, "Struct_1410af940_instance layout");
}

namespace {
// Struct_1410af9d0_block_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410af9d0_block_2 {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C[0x4];  // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410af9d0_block_2) == 0x30, "Struct_1410af9d0_block_2 layout");
}

namespace {
// Struct_1410afcc0_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410afcc0_block {
    unsigned char _pad_0[0x30];
    float radius;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1410afcc0_block) == 0x34, "Struct_1410afcc0_block layout");
}

namespace {
// Struct_1410af9d0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410af9d0_block {
    int unk00;                          // 00
    float radius;                        // 04  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1410af9d0_block) == 0x30, "Struct_1410af9d0_block layout");
}
extern "C" char DAT_141a8c9f8[];
extern "C" int DAT_1433388a8;
extern "C" void** bhkConvexShape_dtor_83bd0(bhkConvexShape* self);  // 141083bd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void SpinLock_Acquire(void);  // 141082bf0
extern "C" void SpinLock_Release(void);  // 141082ca0
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct TagScope {
    int* slot;
    int saved;
    __forceinline TagScope(int tag) {
        slot = (int*)((char*)*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        saved = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() { *slot = saved; }
};
}
extern "C" void* bhkShape_CopyMembers(bhkShape* self, bhkShape* dest, void* a3);  // 141082e70
extern "C" float DAT_141b5be28;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void sub_1410b0390(bhkRefObject* self, void* node);
extern "C" float DAT_1433378e4;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope_1410af9d0 {
    unsigned old;
    explicit TagScope_1410af9d0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1410af9d0() { core1_tlsAllocTag = old; }
};
}
// module TLS +0x768
namespace {
struct TagScope_1410afad0 {
    unsigned* p;
    unsigned old;
    TagScope_1410afad0(unsigned v) : p(&core1_tlsAllocTag), old(*p) { *p = v; }
    ~TagScope_1410afad0() { *p = old; }
};
}
struct RefObj;
extern "C" unsigned int DAT_14325a844;
extern "C" float DAT_1420c288c;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkpCylinderShape_ctor_42980(void* self, const void* vertexA, const void* vertexB, float cylinderRadius, float a5);  // 140b42980
namespace {

struct TagScope_1410afb80 {
    unsigned old;
    __forceinline TagScope_1410afb80(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1410afb80() {
        core1_tlsAllocTag = old;
    }
};

struct HkCylShape {
    char pad[0x70];

    static void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* router = tls[11];
        void* p = ((hkMemoryAllocator*)router)->blockAlloc(sz);
        *(uint16_t*)((char*)p + 8) = sz;
        return p;
    }

    static void operator delete(void* p) noexcept {
        if (p) {
            int sz = *(uint16_t*)((char*)p + 8);
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* router = tls[11];
            ((hkMemoryAllocator*)router)->blockFree(p, sz);
        }
    }

    __forceinline HkCylShape(const void* a2, const void* a3, float r, float margin) {
        hkpCylinderShape_ctor_42980(this, a2, a3, r, margin);
    }
};

}
extern "C" void* bhkConvexShape_LoadBinary(bhkConvexShape* self, BSStream* stream);  // 141083c10
extern "C" char DAT_141867590[];
extern "C" char DAT_141b5bde4[];
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_1410af7d0 {
    unsigned* slot;
    unsigned old;
    TagScope_1410af7d0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410af7d0() { *slot = old; }
};
}
namespace {
struct TagScope_1410b0450 {
    unsigned* slot;
    unsigned old;
    ~TagScope_1410b0450() { *slot = old; }
};
}

// sub_1410af790  name: bhkCylinderShape::~bhkCylinderShape  // src: GUESS (confidence: medium) (vtable store, base call, global counter decrement)
void** bhkCylinderShape::DeletingDtor_1410af790(long long unusedArg /* src: GUESS (low) */) {
    SKD_FN(1410af790);
    // install this class's vtable before the base-class teardown runs
    (*(void**)this) = bhkCylinderShape_vftable;
    try {
        this->bhkSerializable::Kill();
    } catch (...) {
        throw;
    }
    --g_bhkCylinderShape_count;
    return bhkConvexShape_dtor_83bd0(this);
}

// sub_1410af870  name: bhkCylinderShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
void* bhkCylinderShape::CreateAndRegisterObject(void* payload /* src: GUESS (low) */) {
    SKD_FN(1410af870);
    TagScope tag(0x35);  // restores the TLS tag slot on return
    bhkCylinderShape* constructed;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkCylinderShape* alloc = (bhkCylinderShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28ull, 0, false);  // src: GUESS (medium)
    if (alloc)
        constructed = alloc->Construct();  // src: GUESS (low)
    else
        constructed = 0;
    SpinLock_Acquire();
    // vtbl slot 0x32 (+0x190): unnamed in the header, signature inferred from the call site
    this->CopyMembers(constructed, payload);
    SpinLock_Release();
    return constructed;  // src: GUESS (low)
}

// sub_1410af940  name: bhkCylinderShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: high: slot 0x32 of bhkShape; 6 of 6 other sourced functions in this slot have the name)
// sub_1410af940: query vtbl+0x178 block, scale its vectors/float by a3->f68 when != 1.0, then tail-call sub_141082e70.
__int64 bhkCylinderShape::GetScaledShapeData(bhkShape* extra /* src: GUESS (low) */, void* instance /* src: GUESS (low) */) {
    SKD_FN(1410af940);
    char queryFlag;  // src: GUESS (low)  out-param of the Unk_2F query
    // Unk_2F returns a block of __m128 vectors; the cast matches the header's void* slot.
    __m128* block = (__m128*)this->CreateCinfo((bool*)&queryFlag);  // src: GUESS (medium)
    float scale = ((Struct_1410af940_instance*)instance)->scale;  // src: GUESS (medium)
    __m128 scaleVec = _mm_shuffle_ps(_mm_set_ss(scale), _mm_set_ss(scale), 0);  // src: GUESS (medium)
    // Skip the rescale when the factor is exactly 1.0.
    if (scale != kFloat_1_copy10) {
        block[1] = _mm_mul_ps(scaleVec, block[1]);
        block[2] = _mm_mul_ps(scaleVec, block[2]);
        ((float*)block)[12] = scale * ((float*)block)[12];
    }
    // Tail-forward to the base bhkShape implementation (bhkShape::Unk_32).
    return (__int64)bhkShape_CopyMembers(this, extra, instance);
}

// sub_1410af9d0  name: bhkCylinderShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1410af9d0: lazy-init getter for this+0x18 under a TLS tag guard (0x35), returns this->+0x18
__int64 bhkCylinderShape::GetOrCreateShapeInfo(bool* wasCreated /* src: GUESS (medium) */) {
    SKD_FN(1410af9d0);
    TagScope_1410af9d0 tag(0x35);  // src: GUESS (low) (RAII restore of allocation tag for this scope)
    bhkSerializable* existing = this->serializable;  // src: GUESS (medium)
    *wasCreated = (existing == 0);
    if (!existing) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        Struct_1410af9d0_block* block = (Struct_1410af9d0_block*)heap->Allocate(0x40, 0x10);  // src: GUESS (medium)
        if (block) {
            block->unk00 = 0;
            block->radius = g_bhkConvexVerticesShape_Create_af070_float;
            block->unk10 = 0;
            block->unk18 = 0;
            *(unsigned long long*)((Struct_1410af9d0_block_2*)block)->unk2C = 0;
            block->unk20 = 0x3F800000ULL;
            block->unk28 = 0;
        } else {
            block = 0;
        }
        *(char**)&this->serializable = (char*)block;
        // notify the owning ref object only if it already has a referenced object
        if (this->referencedObject)
            sub_1410b0390(this, block);
    }
    return (long long)this->serializable;
}

// sub_1410afad0  name: bhkCylinderShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// Sets TLS tag 0x35 around a conditional heap release of a1->+0x18, then restores the tag.
void bhkCylinderShape::KillCinfo(bool enable /* src: GUESS (low) */) {
    SKD_FN(1410afad0);
    TagScope_1410afad0 tlsTag(0x35);  // src: GUESS (high)
    if (enable) {
        bhkSerializable* serializableRaw = this->serializable;  // src: GUESS (medium)
        if (serializableRaw) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
            heap->Deallocate((unsigned __int64)serializableRaw);
            this->serializable = nullptr;
        }
    }
}

// sub_1410afb80  name: bhkCylinderShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_1410afb80: constructs hkpCylinderShape from serialized data and attaches it to bhkCylinderShape
int bhkCylinderShape::Init(float* shapeData /* src: GUESS (low) */) {
    SKD_FN(1410afb80);
    // pack the two endpoints out of the serialized floats (indices 8-11 and 4-7)
    __m128 pointB /* src: GUESS (low) */ = _mm_unpacklo_ps(
        _mm_unpacklo_ps(_mm_load_ss(&shapeData[8]), _mm_load_ss(&shapeData[10])),
        _mm_unpacklo_ps(_mm_load_ss(&shapeData[9]), _mm_load_ss(&shapeData[11])));
    __m128 pointA /* src: GUESS (low) */ = _mm_unpacklo_ps(
        _mm_unpacklo_ps(_mm_load_ss(&shapeData[4]), _mm_load_ss(&shapeData[6])),
        _mm_unpacklo_ps(_mm_load_ss(&shapeData[5]), _mm_load_ss(&shapeData[7])));
    float radius /* src: GUESS (medium) */ = shapeData[12];
    {
        TagScope_1410afb80 scope(0x35);
        RefObj* shape = (RefObj*)new HkCylShape(&pointA, &pointB, radius, hkConvexShapeDefaultRadius);
        this->SetReferencedObject((hkReferencedObject*)shape);
        hkReferencedObject_RemoveReference(shape);
    }
    return ((int (*)(void*, float*))(*(const bhkCylinderShape_vtbl**)this)->PostInit)(this, shapeData);
}

// sub_1410afcc0  name: bhkCylinderShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
void* bhkCylinderShape::LoadBinary(BSStream* buffer /* src: GUESS (medium) */) {
    SKD_FN(1410afcc0);
    __m128* block = (__m128*)bhkConvexShape_LoadBinary(this, buffer);  // src: GUESS (low)
    if (((char*)buffer)[0x20d] != 1) {
        char scratch;  // src: GUESS (low)
        unsigned* data = (unsigned*)((void* (*)(void*, char*))(*(const bhkCylinderShape_vtbl**)(this))->CreateCinfo)(this, &scratch);  // src: GUESS (medium)
        data[4] = _byteswap_ulong(data[4]);
        data[5] = _byteswap_ulong(data[5]);
        data[6] = _byteswap_ulong(data[6]);
        data[7] = _byteswap_ulong(data[7]);
        data[8] = _byteswap_ulong(data[8]);
        data[9] = _byteswap_ulong(data[9]);
        data[0xA] = _byteswap_ulong(data[0xA]);
        unsigned v = _byteswap_ulong(data[0xB]);  // src: GUESS (low)
        data[0xB] = v;
        block = (__m128*)(uintptr_t)v;
    }
    // Blocks with version below 0x2F use the older scale factors.
    if (buffer->header.version < 0x2Fu) {
        char scratch2;  // src: GUESS (low)
        block = (__m128*)((void* (*)(void*, char*))(*(const bhkCylinderShape_vtbl**)(this))->CreateCinfo)(this, &scratch2);
        block[1] = _mm_mul_ps(*(__m128*)kVec4_0p1, block[1]);
        block[2] = _mm_mul_ps(block[2], *(__m128*)kVec4_0p1);
        ((Struct_1410afcc0_block*)block)->radius = ((Struct_1410afcc0_block*)block)->radius * *(float*)kFloat_0p1;
    }
    return block;  // src: GUESS (low)
}

// sub_1410afda0  name: bhkCylinderShape::SaveBinary  // src: FNV_XBOX_PDB (vtable slot 0x1b of bhkCylinderShape, by order between named slots)
// Byte-swap 8 dwords (+0x10..+0x2c) of virtual-call result before and after sub_141083c90 when flag at a2+0x20c != 1.
// body: MUDCRAB (unmapped/support/Obj10afda0.cpp)
void bhkCylinderShape::SaveBinary_1410afda0(NiStream* stream /* src: GUESS (low) */) {
    SKD_FN(1410afda0);
    char scratch;  // src: GUESS (low) out-parameter passed to the virtual getter
    unsigned int* buffer = (unsigned int*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (medium)
    // Swap to big-endian before saving, unless the stream flag at +0x20c is set to 1.
    if (stream->saveLittleEndian != 1) {
        buffer[4] = _byteswap_ulong(buffer[4]);
        buffer[5] = _byteswap_ulong(buffer[5]);
        buffer[6] = _byteswap_ulong(buffer[6]);
        buffer[7] = _byteswap_ulong(buffer[7]);
        buffer[8] = _byteswap_ulong(buffer[8]);
        buffer[9] = _byteswap_ulong(buffer[9]);
        buffer[0xA] = _byteswap_ulong(buffer[0xA]);
        buffer[0xB] = _byteswap_ulong(buffer[0xB]);
    }
    this->SaveBinary_141083c90(stream);  // src: GUESS (medium)
    if (stream->saveLittleEndian != 1) {
        buffer[4] = _byteswap_ulong(buffer[4]);
        buffer[5] = _byteswap_ulong(buffer[5]);
        buffer[6] = _byteswap_ulong(buffer[6]);
        buffer[7] = _byteswap_ulong(buffer[7]);
        buffer[8] = _byteswap_ulong(buffer[8]);
        buffer[9] = _byteswap_ulong(buffer[9]);
        buffer[0xA] = _byteswap_ulong(buffer[0xA]);
        buffer[0xB] = _byteswap_ulong(buffer[0xB]);
    }
}

namespace {
// the destructor of the class and its base, inlined into the deleting destructor
struct DtorBase1410b05a0 {
    ~DtorBase1410b05a0() {
        bhkConvexShape_dtor_83bd0((bhkConvexShape*)this);
    }
};
struct DtorBody1410b05a0 : DtorBase1410b05a0 {
    ~DtorBody1410b05a0() {
        *(void**)this = bhkCylinderShape_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkCylinderShape_count;
    }
};
}

// sub_1410b05a0  name: bhkCylinderShape::~bhkCylinderShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkCylinderShape, by order between named slots)
// bhkCylinderShape scalar deleting destructor: vtable set, base dtor, counter--, optional free(0x28).
// body: MUDCRAB (unmapped/support/BhkCylinderShape_10b05a0.cpp)
bhkCylinderShape* bhkCylinderShape::DeletingDtor_1410b05a0(unsigned int flags) noexcept {
    SKD_FN(1410b05a0);
    ((DtorBody1410b05a0*)this)->~DtorBody1410b05a0();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1410af7d0  name: bhkCylinderShape::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, then passes the block to an init routine)
// Sets TLS tag 0x35 over a once-guarded allocation (0x28 bytes) passed to sub_1410b04e0; restores tag on exit.
// static
bhkCylinderShape* bhkCylinderShape::Create_1410af7d0() {
    SKD_FN(1410af7d0);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope_1410af7d0 tag((unsigned*)&tlsBlock->memContext, 0x35);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // Allocation is 0x28 bytes, matching the bhkCylinderShape known prefix size.
    bhkCylinderShape* allocation = (bhkCylinderShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (allocation)
        allocation = allocation->Construct();  // src: GUESS (low)
    return allocation;  // src: GUESS (low)
}

// sub_1410b0450  name: bhkCylinderShape::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes from the MemoryManager, runs an init callee on it, returns the object)
// static
bhkCylinderShape* bhkCylinderShape::Create_1410b0450() {
    SKD_FN(1410b0450);
    unsigned* tagSlot = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope_1410b0450 tagGuard;  // src: GUESS (medium)
    tagGuard.slot = tagSlot;
    tagGuard.old = *tagSlot;
    *tagSlot = 0x35;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkCylinderShape* obj = (bhkCylinderShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (obj)
        obj = obj->Construct();  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}
