// bhkConvexVerticesShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConvexVerticesShape.h
#include "types/hkMemoryAllocator.h"
#include "types/MemoryManager.h"
#include "types/bhkSerializable.h"
#include "types/bhkConvexShape.h"
#include "types/bhkConvexVerticesShape.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkShape.h"
#include "types/hkReferencedObject.h"
#include "types/ScrapHeap.h"
#include "types/bhkRefObject.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "global_names.h"  // global names

namespace {
// Struct_Shape90_tls: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_Shape90_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}

namespace {
// Struct_1410ae8c0_blend: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ae8c0_blend {
    unsigned char _pad_0[0x8];
    unsigned char vertices[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char planeEquations[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ae8c0_blend) == 0x20, "Struct_1410ae8c0_blend layout");
}

namespace {
// Struct_1410ae9a0_shapeData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ae9a0_shapeData {
    unsigned char _pad_0[0x8];
    unsigned char vertices[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char planeEquations[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ae9a0_shapeData) == 0x20, "Struct_1410ae9a0_shapeData layout");
}

namespace {
// Struct_1410ae400_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ae400_target {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ae400_target) == 0x6C, "Struct_1410ae400_target layout");
}

namespace {
// Struct_1410ae460_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ae460_DAT_1420bce08 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410ae460_DAT_1420bce08) == 0x28, "Struct_1410ae460_DAT_1420bce08 layout");
}

namespace {
// Struct_1410ae700_geomCache: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ae700_geomCache {
    unsigned char _pad_0[0x4];
    float radius;                        // 04  src: GUESS (medium)
    unsigned long long vertices;           // 08  src: GUESS (medium)
    int vertexCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char planeEquations[0x8];  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ae700_geomCache) == 0x20, "Struct_1410ae700_geomCache layout");
}

namespace {
// Struct_1410af580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410af580_self {
    unsigned char _pad_0[0x18];
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1410af580_self) == 0x28, "Struct_1410af580_self layout");
}

// Opaque_1410ae400_queryResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ae400_queryResult;

// Opaque_1410ae8c0_tail: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ae8c0_tail;
extern "C" char DAT_141a8c688[];
extern "C" int DAT_143338890;
extern "C" void* bhkConvexShape_dtor_83bd0(bhkConvexShape* self) throw(...);  // 141083bd0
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
extern "C" void bhkConvexVerticesShape_ScaleVertices(void* self, float scale);  // 1410ae1d0
extern "C" float DAT_141b5be28;
typedef uint64_t u64;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_1433378e4;
extern "C" void** DAT_1420bce08;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" hkReferencedObject* bhkConvexShape_GetCinfo(bhkRefObject* self, float* out);  // 141083d00
extern "C" long long hkpConvexVerticesShape_getOriginalVertices(char* self, char* verticesOut);  // 140c3abd0
extern "C" char* hkpConvexVerticesShape_GetPlaneEquationsAddress(char* a);  // 140c3ac90
namespace {
struct TagScope_1410ae460 {
    unsigned old;
    __forceinline TagScope_1410ae460(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1410ae460() {
        core1_tlsAllocTag = old;
    }
};

struct CachedGeom {
    uint32_t field00;
    float field04;
    uint64_t arr0Data;
    uint32_t arr0Size;
    int32_t arr0Cap;
    __m128* arr1Data;
    int32_t arr1Size;
    int32_t arr1Cap;
};

struct SrcArray {
    __m128* data;
    int32_t size;
    int32_t cap;
};
}
extern "C" void bhkConvexVerticesShape_ClearArrays(uint64_t p /* src: GUESS (low) */);  // 1410af5e0
// module TLS +0x768
namespace {
struct TagScope_1410ae640 {
    unsigned* slot;  // src: GUESS (medium) TLS slot being overridden
    unsigned old;  // src: GUESS (medium) previous tag value, restored on scope exit
    TagScope_1410ae640(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_1410ae640() { *slot = old; }
};
}
namespace {
struct RefObj {
    void* vftable;
    uint16_t memSizeAndFlags;
    int16_t refCount;
    uint32_t pad0C;
};
}
extern "C" unsigned int DAT_14325a844;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" __int64 hkpConvexVerticesShape_ctor_3a870(void* self, void* vertsIn, void* planeEquations, float radius);  // 140c3a870
namespace {
struct TagScope_1410ae700 {
    unsigned old;
    __forceinline TagScope_1410ae700(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1410ae700() {
        core1_tlsAllocTag = old;
    }
};

struct StridedVerts {
    uint64_t vertices;
    int32_t numVertices;
    int32_t stride;
};

struct Shape90 {
    char data[0x90];

    static void* operator new(size_t sz /* src: GUESS (high) */) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        void* router = ((Struct_Shape90_tls*)tls)->unk58;  // src: GUESS (low)
        void* block = ((void* (*)(void*, int))(*(const hkMemoryAllocator_vtbl**)router)->blockAlloc)(router, sz);  // src: GUESS (low); class: GUESS (confidence: low) (read, not recorded)
        ((hkReferencedObject*)block)->memSizeAndFlags = sz;
        return block;  // src: GUESS (low)
    }
    static void operator delete(void*, size_t) noexcept {}
};
}
extern "C" void sub_1410af390(NiStream* self, void* p);
extern "C" void bhkConvexShape_LoadBinary(bhkConvexShape*, BSStream*);  // 141083c10
extern "C" long long ReadVector4ArrayEndianAware(NiStream*, void*);  // 141094580
extern "C" unsigned long long ByteSwapDWordArray(long long buffer, int byteCount, __m128i* saved);  // 141095180
extern "C" float DAT_141b5bde4;
extern "C" unsigned int SaveHkVector4Array(NiStream* self, void* srcArray);  // 1410944a0
namespace {
struct HkArray16 {
    void* data;
    int size;
    int capAndFlags;

    __forceinline HkArray16() : data(nullptr), size(0), capAndFlags(0x80000000) {}
    __forceinline ~HkArray16() {
        size = 0;
        if (capAndFlags >= 0) {
            void* alloc = &(*(void**)&hkContainerHeapAllocator_s_alloc);  // src: GUESS (medium) allocator object for the hkArray buffer
            ((hkMemoryAllocator*)alloc)->bufFree(data, (unsigned int)((capAndFlags & 0x3FFFFFFF) << 4));
        }
        data = nullptr;
        capAndFlags = 0x80000000;
    }
};

// Exchanges the buffer, size and capacity words between a local array and a shape-owned one.
__forceinline void SwapArray(HkArray16& local, HkArray16* remote) {  // src: GUESS (medium) local array / remote array
    void* d = local.data;  // src: GUESS (medium) temp buffer pointer
    local.data = remote->data;
    remote->data = d;

    int s = local.size;  // src: GUESS (medium) temp size
    local.size = remote->size;
    remote->size = s;

    int c = local.capAndFlags;  // src: GUESS (medium) temp capacity word
    local.capAndFlags = remote->capAndFlags;
    remote->capAndFlags = c;
}
}
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
extern "C" char DAT_141827fe0[];
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
namespace {
struct TagScope_1410af300 {
    unsigned old;
    TagScope_1410af300(unsigned t) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    ~TagScope_1410af300() { core1_tlsAllocTag = old; }
};
}

// sub_1410ae250  name: bhkConvexVerticesShape::~bhkConvexVerticesShape  // src: GUESS (confidence: high) (sets the bhkConvexVerticesShape vtable, calls base dtor bhkSerializable::Unk_30, decrements live cou)
// sub_1410ae250: bhkConvexVerticesShape scalar deleting-style dtor: set vptr, base dtor, counter--, tail-call sub_141083bd0.
void** bhkConvexVerticesShape::Destruct() {
    SKD_FN(1410ae250);
    (*(void**)this) = bhkConvexVerticesShape_vftable;  // set vptr to bhkConvexVerticesShape vtable
    this->bhkSerializable::Kill();  // base-class dtor (bhkSerializable::Unk_30)
    --g_bhkConvexVerticesShape_count;  // live-object counter
    return (void**)bhkConvexShape_dtor_83bd0(this);  // tail call into the free/dealloc path
}

// sub_1410ae330  name: bhkConvexVerticesShape::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_1410ae330: cloned from sub_141088490 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410ae330: TLS-tagged allocate-and-dispatch helper; returns the allocated object (or null).
void* bhkConvexVerticesShape::Clone(void* cloning /* src: GUESS (low) */) {
    SKD_FN(1410ae330);
    // Per-thread tag slot; TagScope restores the previous value on exit
    unsigned int* tlsTag = (unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope tag(tlsTag);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConvexVerticesShape* block = (bhkConvexVerticesShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    bhkConvexVerticesShape* object;  // src: GUESS (medium)
    if (block)
        object = block->Construct_1410af580();  // src: GUESS (low)
    else
        object = 0;
    SpinLock_Acquire();
    // Dispatches vfunc slot 0x32 (still unnamed) with the new object
    this->CopyMembers(object, cloning);
    SpinLock_Release();
    return object;  // src: GUESS (low)
}

// sub_1410ae400  name: bhkConvexVerticesShape::CopyMembers  // src: LE_MAP (by vtable slot, confidence: high: slot 0x32 of bhkShape; 6 of 6 other sourced functions in this slot have the name)
// sub_1410ae400: vtable+0x178 query, conditional sub_1410ae1d0 if *(float*)(a3+0x68) != DAT_141b5be28, then tail-call sub_141082e70.
void bhkConvexVerticesShape::CopyMembers_1410ae400(bhkConvexVerticesShape* context /* src: GUESS (low) */, void* target /* src: GUESS (low) */) {
    SKD_FN(1410ae400);
    char flagOut;  // src: GUESS (medium) out-buffer passed to the vtable query
    Opaque_1410ae400_queryResult* queryResult = (Opaque_1410ae400_queryResult*)this->CreateCinfo((bool*)&flagOut);  // src: GUESS (low) vtbl+0x178 query
    float scale = ((Struct_1410ae400_target*)target)->scale;  // src: GUESS (low) field at +0x68 of target
    if (scale != kFloat_1_copy10)
        bhkConvexVerticesShape_ScaleVertices(queryResult, scale);
    this->bhkShape::CopyMembers(context, target);
}

// sub_1410ae460  name: bhkConvexVerticesShape::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// Reconstructs sub_1410ae460: initializes and fills the cached geometry buffer at offset +0x18.
void* bhkConvexVerticesShape::GetCachedGeometry(bool* created /* src: GUESS (high) */) {
    SKD_FN(1410ae460);
    TagScope_1410ae460 tag(0x35);  // src: GUESS (medium) (allocation tag for the geometry heap)

    bhkSerializable* cur = this->serializable;
    *created = (cur == nullptr);
    if (!cur) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        CachedGeom* geom = (CachedGeom*)heap->Allocate(0x28, 0x10);  // src: GUESS (medium)
        geom->field00 = 0;
        geom->field04 = g_bhkConvexVerticesShape_Create_af070_float;
        geom->arr0Data = 0;
        geom->arr0Size = 0;
        geom->arr0Cap = 0x80000000u;
        geom->arr1Data = nullptr;
        geom->arr1Size = 0;
        geom->arr1Cap = 0x80000000u;
        *(CachedGeom**)&this->serializable = geom;

        if (this->referencedObject != nullptr) {
            bhkConvexShape_GetCinfo(this, (float*)geom);
            hkReferencedObject* obj = this->referencedObject;
            if (obj) {
                hkpConvexVerticesShape_getOriginalVertices((char*)obj, (char*)&geom->arr0Data);
                SrcArray* src = (SrcArray*)hkpConvexVerticesShape_GetPlaneEquationsAddress((char*)obj);  // src: GUESS (medium)
                int32_t count = src->size;  // src: GUESS (medium)
                int32_t capFlags = geom->arr1Cap;  // src: GUESS (low) (high bit = externally owned)
                int32_t cap = capFlags & 0x3FFFFFFF;  // src: GUESS (medium)
                __m128* dst;  // src: GUESS (medium)
                if (cap < count) {
                    if (capFlags >= 0) {
                        ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree((void*)geom->arr1Data, cap << 4);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                    int reqBytes = src->size << 4;  // src: GUESS (low)
                    dst = (__m128*)((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufAlloc((void*)&reqBytes);  // class: GUESS (confidence: medium) (read, not recorded)
                    geom->arr1Data = dst;
                    geom->arr1Cap = reqBytes / 16;
                    count = src->size;
                } else {
                    dst = geom->arr1Data;
                }
                geom->arr1Size = count;
                ptrdiff_t n = count;  // src: GUESS (low) (remaining element count)
                if (count > 0) {
                    intptr_t diff = (char*)src->data - (char*)dst;  // src: GUESS (low) (copy source offset)
                    do {
                        _mm_storeu_ps((float*)dst, _mm_loadu_ps((const float*)((char*)dst + diff)));
                        ++dst;
                        --n;
                    } while (n);
                }
            }
        }
    }
    return this->serializable;
}

// sub_1410ae640  name: bhkConvexVerticesShape::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
// sub_1410ae640: sets TLS tag 0x35 for scope; if a2, releases ptr at a1+0x18 via mgr/heap and clears it.
void bhkConvexVerticesShape::ReleaseSerializedData(char release /* src: GUESS (medium) */) {
    SKD_FN(1410ae640);
    TagScope_1410ae640 tag(&core1_tlsAllocTag, 0x35);  // src: GUESS (medium) RAII tag override for this scope
    if (release) {
        bhkSerializable* block = this->serializable;  // src: GUESS (medium) serialized ptr at +0x18, released below
        if (block) {
            bhkConvexVerticesShape_ClearArrays((uint64_t)block);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) heap owning the block
            heap->Deallocate((uint64_t)block);
            this->serializable = nullptr;
        }
    }
}

// sub_1410ae700  name: bhkConvexVerticesShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// Reconstructs sub_1410ae700: constructs a 0x90-byte shape from cached geometry and sets it on the object.
__int64 bhkConvexVerticesShape::InitFromGeometryCache(char* geomCache /* src: GUESS (low) */) {
    SKD_FN(1410ae700);
    TagScope_1410ae700 tag(0x35);  // src: GUESS (medium)

    StridedVerts verts;  // src: GUESS (medium)
    verts.numVertices = ((Struct_1410ae700_geomCache*)geomCache)->vertexCount;
    verts.stride = 0x10;
    verts.vertices = ((Struct_1410ae700_geomCache*)geomCache)->vertices;

    Shape90* raw = new Shape90;  // src: GUESS (medium)
    RefObj* shape = (RefObj*)hkpConvexVerticesShape_ctor_3a870(raw, &verts, (char*)&((Struct_1410ae700_geomCache*)geomCache)->planeEquations[0], ((Struct_1410ae700_geomCache*)geomCache)->radius);  // src: GUESS (medium)

    // Hand the new shape to the object, then drop our own reference to it.
    this->SetReferencedObject((hkReferencedObject*)shape);
    hkReferencedObject_RemoveReference(shape);
    return ((__int64 (*)(char*, char*))(*(const bhkConvexVerticesShape_vtbl**)this)->PostInit)((char*)this, geomCache);
}

namespace {
// reads numBytes into target and adds the number of bytes read to the stream position
inline void ReadWords_1410ae7f0(NiBinaryStream* input, void* target, uint32_t numBytes) {
    uint32_t elementSize = numBytes;
    input->_absoluteCurrentPos += ((uint32_t (*)(NiBinaryStream*, void*, uint32_t, uint32_t*, uint32_t))input->_readFn)(input, target, numBytes, &elementSize, 1);
}
// reads a block from the stream's input into target
inline void ReadBlock_1410ae7f0(NiStream* stream, void* target, uint32_t numBytes) {
    ReadWords_1410ae7f0(stream->iStr, target, numBytes);  // src: GUESS (medium)
}
}

// sub_1410ae7f0  name: bhkConvexVerticesShape::LoadCInfo  // src: GUESS (confidence: high) (by vtable slot: slot 0x2d of bhkSerializable; 2 of 2 other sourced functions in this slot have the name)
// sub_1410ae7f0: reads counts via vfuncs on a2->+0x298, calls sub_1410af390 twice, returns delta of count vfunc.
// body: MUDCRAB (bshavok/bhkConvexVerticesShape_10ae7f0.cpp)
int bhkConvexVerticesShape::Load(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410ae7f0);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) NiBinaryStream* at +0x298
    int posBefore = binStream->tell();  // src: GUESS (medium)
    char scratch;  // src: GUESS (low)
    char* buffer = (char*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (medium)
    ReadBlock_1410ae7f0(stream, buffer, 4);
    ReadBlock_1410ae7f0(stream, buffer + 4, 4);
    sub_1410af390(stream, buffer + 8);
    sub_1410af390(stream, buffer + 0x18);
    NiBinaryStream* tailStream = stream->iStr;  // src: GUESS (medium)
    return (int)tailStream->tell() - posBefore;
}

// sub_1410ae8c0  name: bhkConvexVerticesShape::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_1410ae8c0: conditional blend of object at a2 via vtable getters, then tail-scaled call when a2->+8 < 0x2f.
void bhkConvexVerticesShape::LoadBinary(NiStream* ctx__p /* src: GUESS (low) */) {
    SKD_FN(1410ae8c0);
    BSStream* ctx = (BSStream*)ctx__p;
    char scratch;  // src: GUESS (medium) out-parameter for the Unk_2F getter
    bhkConvexShape_LoadBinary(this, ctx);  // base bhkConvexShape::LoadBinary runs first
    Struct_1410ae8c0_blend* blend = (Struct_1410ae8c0_blend*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (low)
    // byte at ctx+0x20D is the high byte of BSStream::unk20C; checked against 1 as a flag
    if (ctx->sourceIsLittleEndian != 1) {
        int scale = ((int (*)(void*))(*(const bhkConvexVerticesShape_vtbl**)this)->QCinfoSize)(this);  // src: GUESS (low)
        ByteSwapDWordArray((long long)blend, scale, (__m128i*)&blend->vertices);
        ByteSwapDWordArray((long long)blend, scale, (__m128i*)&blend->planeEquations);
    }
    ReadVector4ArrayEndianAware(ctx, &blend->vertices);
    long long result = ReadVector4ArrayEndianAware(ctx, &blend->planeEquations);  // src: GUESS (low)
    // ctx+8 is BSStream::header[0]; version-gated tail path below 0x2F
    if (*((unsigned int*)(&ctx->header)) < 0x2Fu) {
        Opaque_1410ae8c0_tail* tail = (Opaque_1410ae8c0_tail*)this->CreateCinfo((bool*)&scratch);  // src: GUESS (low)
        return (void)(bhkConvexVerticesShape_ScaleVertices(tail, kFloat_0p1));
    }
    return;
}

// sub_1410ae9a0  name: bhkConvexVerticesShape::SaveBinary  // src: FNV_XBOX_PDB (vtable slot 0x1b of bhkConvexVerticesShape, by order between named slots)
// sub_1410ae9a0: swaps two hkArray buffers out of vfunc +0x178 object, serializes via sub_141083c90/sub_1410944a0, and frees the temporaries.
void bhkConvexVerticesShape::SaveBinary(NiStream* stream /* src: GUESS (low) */) {
    SKD_FN(1410ae9a0);
    unsigned char flag;  // src: GUESS (low) out flag from vfunc 0x2F
    Struct_1410ae9a0_shapeData* shapeData = (Struct_1410ae9a0_shapeData*)this->CreateCinfo((bool*)&flag);  // src: GUESS (low)

    HkArray16 arr1;  // src: GUESS (medium) swapped-out hkArray copy
    HkArray16 arr2;  // src: GUESS (medium) swapped-out hkArray copy

    SwapArray(arr1, (HkArray16*)&shapeData->vertices);
    SwapArray(arr2, (HkArray16*)&shapeData->planeEquations);

    if (stream->saveLittleEndian != 1) {
        int sizeArg = ((int (*)(void*))(*(const bhkConvexVerticesShape_vtbl**)this)->QCinfoSize)(this);  // src: GUESS (low)
        ByteSwapDWordArray((long long)shapeData, sizeArg, (__m128i*)&shapeData->vertices);
        ByteSwapDWordArray((long long)shapeData, sizeArg, (__m128i*)&shapeData->planeEquations);
    }

    this->SaveBinary_141083c90(stream);
    SaveHkVector4Array(stream, &arr1);
    SaveHkVector4Array(stream, &arr2);

    this->KillCinfo(flag);

    if (!flag && stream->saveLittleEndian != 1) {
        int sizeArg2 = ((int (*)(void*))(*(const bhkConvexVerticesShape_vtbl**)this)->QCinfoSize)(this);  // src: GUESS (low)
        ByteSwapDWordArray((long long)shapeData, sizeArg2, (__m128i*)&shapeData->vertices);
        ByteSwapDWordArray((long long)shapeData, sizeArg2, (__m128i*)&shapeData->planeEquations);
    }
}

// sub_1410af580  name: bhkConvexVerticesShape::bhkConvexVerticesShape  // src: GUESS (confidence: high) (calls base ctor sub_141082510, sets vptr chain, zeroes members, increments counters, returns this)
// bhkConvexVerticesShape-chain ctor: base ctor, vptr chain, zero members, bump 4 counters, return this.
bhkConvexVerticesShape* bhkConvexVerticesShape::Construct_1410af580() {
    SKD_FN(1410af580);
    bhkConvexVerticesShape* self = this;
    self->Construct();
    // each vptr store below is volatile so the chain of vtables is written in order
    *(void* volatile*)self = bhkShape_vftable;
    self->serializable = 0;
    self->materialID = 0;
    ++bhkShape_iCount;
    *(void* volatile*)self = bhkSphereRepShape_vftable;
    ++bhkSphereRepShape_iCount;
    *(void* volatile*)self = bhkConvexShape_vftable;
    ++bhkConvexShape_iCount;
    *(void* volatile*)self = bhkConvexVerticesShape_vftable;
    ++g_bhkConvexVerticesShape_count;
    return self;
}

namespace {
// the base destructor of the class chain, run last
struct DtorBase1410af6e0 {
    ~DtorBase1410af6e0() {
        bhkConvexShape_dtor_83bd0((bhkConvexShape*)this);
    }
};
// the class destructor body: vptr, base Kill, instance count
struct DtorBody1410af6e0 : DtorBase1410af6e0 {
    ~DtorBody1410af6e0() {
        *(void**)this = bhkConvexVerticesShape_vftable;
        ((bhkSerializable*)this)->bhkSerializable::Kill();
        --g_bhkConvexVerticesShape_count;
    }
};
}

// sub_1410af6e0  name: bhkConvexVerticesShape::~bhkConvexVerticesShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkConvexVerticesShape, by order between named slots)
// bhkConvexVerticesShape scalar deleting dtor: vtbl set, base dtor, --counter, member dtor, conditional delete(0x28).
// body: MUDCRAB (unmapped/support/BhkConvexVerticesShape_10af6e0.cpp)
bhkConvexVerticesShape* bhkConvexVerticesShape::DeletingDtor(int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(1410af6e0);
    ((DtorBody1410af6e0*)this)->~DtorBody1410af6e0();
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1410ae290  name: bhkConvexVerticesShape::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, runs init on the block, returns it, under the class folder)
// Sets TLS tag 0x35, lazily inits MM singleton, allocates 0x28 bytes, post-processes via sub_1410af580, restores tag.
// static
bhkConvexVerticesShape* bhkConvexVerticesShape::Create() {
    SKD_FN(1410ae290);
    int* tlsTag;  // src: GUESS (medium) per-thread tag slot at TEB->TLS[idx] + 0x768
    int savedTag;  // src: GUESS (medium) previous tag value, restored on exit
    bhkConvexVerticesShape* allocated;  // src: GUESS (medium) 0x28-byte block from MemoryManager
    try {
        unsigned idx = (*(int*)&g_tls_index);  // src: GUESS (low) TLS slot index
        tlsTag = (int*)((char*)((void**)__readgsqword(0x58))[idx] + 0x768);
        savedTag = *tlsTag;
        *tlsTag = 0x35;
        // Lazily initialise the memory manager singleton.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        allocated = (bhkConvexVerticesShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (low)
        if (allocated)
            allocated = allocated->Construct_1410af580();  // src: GUESS (low) constructor runs on the block
        *tlsTag = savedTag;
    } catch (...) {
        throw;
    }
    return allocated;  // src: GUESS (low)
}

// sub_1410af300  name: bhkConvexVerticesShape::Create  // src: GUESS (confidence: medium) (0x28 size matches the struct, allocates then runs ctor)
// sub_1410af300 -- create fn: allocate a 0x28-byte object from the MemoryManager under allocation tag 0x35
// and run its ctor sub_1410af580 (returns this); returns the new object (null if allocation failed).
// static
bhkConvexVerticesShape* bhkConvexVerticesShape::Create_1410af300() {
    SKD_FN(1410af300);
    TagScope_1410af300 g(0x35);  // src: GUESS (low) (RAII guard restoring the TLS alloc tag)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkConvexVerticesShape* shape = (bhkConvexVerticesShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) (raw allocation before ctor)
    if (shape) shape = shape->Construct_1410af580();  // src: GUESS (low)
    return shape;  // src: GUESS (low)
}
