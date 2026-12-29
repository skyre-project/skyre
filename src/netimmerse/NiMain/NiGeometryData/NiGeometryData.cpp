// NiGeometryData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiGeometryData.h
#include "types/NiBinaryStream.h"
#include "types/NiPoint3.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiStream.h"
#include "types/NiGeometryData.h"
#include <stdint.h>
#include <string.h>
#include "types/NiAdditionalGeometryData.h"
#include <intrin.h>
#include "types/NiObject.h"
#include "types/NiTriBasedGeomData.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_140efa110_newRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140efa110_newRef {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140efa110_newRef) == 0x10, "Struct_140efa110_newRef layout");
}

// Opaque_140ef33a0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef33a0_buffer;

// Opaque_140ef9cc0_norms: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef9cc0_norms;

// Opaque_140ef9cc0_uvs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef9cc0_uvs;

// Opaque_140ef9cc0_verts: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef9cc0_verts;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void NiStream_GetGroupFromID(char* a1, unsigned int a2);  // 140ee54b0
extern "C" int NiColorA_LoadBinary_f33a0(NiStream* a1, Opaque_140ef33a0_buffer* a2, int a3);
extern "C" int NiBound_LoadBinary(char* a1, NiStream* a2);  // 140eff4a0
namespace {

struct StreamReader {
    void** vtbl;
    unsigned int pos;
};

typedef unsigned int (*ReadFn)(StreamReader*, void*, unsigned int, unsigned int*, unsigned int);

__forceinline void* MMAlloc(unsigned long long size, unsigned int align) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, align, true);
}

}
struct NiStream;
extern "C" void NiObject_LinkObject();  // 140edc7a0
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" long long NiObject_RegisterStreamables(NiObject* a1, NiStream* a2);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" int NiColorA_SaveBinary_f33e0(NiStream* a1, void* a2, int a3);  // 140ef33e0
extern "C" int NiBound_SaveBinary(char* a1, NiStream* a2);  // 140eff500
namespace {
struct Streamer {
    char pad0[8];
    uint32_t totalBytes;
    char padC[12];
    int (*write)(Streamer*, const void*, uint32_t, const uint32_t*, uint32_t);
};

__forceinline void WriteStream(Streamer* s, const void* buf, uint32_t bytes, uint32_t compSize) {
    s->totalBytes += s->write(s, buf, bytes, &compSize, 1);
}
}
extern "C" char DAT_141a49ee0[];
extern "C" char DAT_1417fffb8[];
extern "C" volatile long DAT_14331c620;
extern "C" void* crt_memset(void* dest, int Val, size_t Size);  // 1415a97f8
extern "C" void* crt_memcpy(void* dst /* src: GUESS (low) */, const void* src /* src: GUESS (low) */, unsigned long long n /* src: GUESS (low) */);  // 1415a97ec
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void NiBound_ComputeFromData(float* out, int n, float* p);  // 140efe640
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned short DAT_1420cf038;
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140efa980_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NiGeometryData at the same offsets
struct Struct_140efa980_self {
    unsigned char _pad_0[0x10];
    unsigned short vertices;  // 10
    unsigned char _pad_12[0x16];
    void* vertex;  // 28
};
static_assert(sizeof(Struct_140efa980_self) == 0x30, "Struct_140efa980_self layout");
}
// Opaque_140efaae0_oldArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140efaae0_oldArray;
struct MemoryManager;
namespace {
// Struct_140efaae0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NiGeometryData at the same offsets
struct Struct_140efaae0_obj {
    unsigned char _pad_0[0x10];
    unsigned short vertices;  // 10
    unsigned char _pad_12[0x4];
    unsigned short dataFlags;  // 16
    unsigned char _pad_18[0x18];
    void* normal;  // 30
};
static_assert(sizeof(Struct_140efaae0_obj) == 0x38, "Struct_140efaae0_obj layout");
}
// Opaque_14041b290_glareColors: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14041b290_glareColors;
extern "C" int NiGeometryData_VertexCompare(const void* self, uint16_t first, uint16_t second, const void* positions, const void* normals, const void* colors, const void* textures);  // 140efb320
extern "C" void NiGeometryData_IndexQSort(const void* self, uint16_t* indices, int first, int last, const void* positions, const void* normals, const void* colors, const void* textures);  // 140efb9c0
namespace {
// Struct_140eface0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NiGeometryData at the same offsets
struct Struct_140eface0_self {
    unsigned char _pad_0[0x10];
    unsigned short vertices;  // 10
    unsigned char _pad_12[0x26];
    void* color;  // 38
};
static_assert(sizeof(Struct_140eface0_self) == 0x40, "Struct_140eface0_self layout");
}
extern "C" char DAT_1420ceee0[];
namespace {
// Struct_140efb210_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NiGeometryData at the same offsets
struct Struct_140efb210_node {
    unsigned char _pad_0[0x10];
    unsigned short vertices;  // 10
    unsigned char _pad_12[0x16];
    long long vertex;                    // 28
    long long normal;                    // 30
    long long color;                    // 38
    long long texture;                    // 40
};
static_assert(sizeof(Struct_140efb210_node) == 0x48, "Struct_140efb210_node layout");
}
extern "C" long long crt_NiMalloc(long long id);  // 140eac790

// sub_140ef9cc0  name: NiGeometryData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140ef9cc0: NiGeometryData::LoadBinary - deserializes geometry buffers from a NiStream
void NiGeometryData::LoadBinary(NiStream* stream) {
    SKD_FN(140ef9cc0);
    unsigned int streamFlags;  // src: GUESS (low) value read first, passed to sub_140ee54b0
    unsigned char hasVertices;
    unsigned char hasNormals;
    unsigned char hasColors;
    unsigned int compSize;

    NiObject_LoadBinary();

    StreamReader* r = (StreamReader*)stream->iStr;
    compSize = 4;
    r->pos += ((ReadFn)(((NiBinaryStream*)r)->_readFn))(r, &streamFlags, 4, &compSize, 1);

    NiStream_GetGroupFromID((char*)stream, streamFlags);

    r = (StreamReader*)stream->iStr;
    compSize = 2;
    r->pos += ((ReadFn)(((NiBinaryStream*)r)->_readFn))(r, &this->vertices, 2, &compSize, 1);

    r = (StreamReader*)stream->iStr;
    compSize = 1;
    r->pos += ((ReadFn)(((NiBinaryStream*)r)->_readFn))(r, &this->keepFlags, 1, &compSize, 1);

    r = (StreamReader*)stream->iStr;
    compSize = 1;
    r->pos += ((ReadFn)(((NiBinaryStream*)r)->_readFn))(r, &this->compressFlags, 1, &compSize, 1);

    r = (StreamReader*)stream->iStr;
    compSize = 1;
    r->pos += ((ReadFn)(((NiBinaryStream*)r)->_readFn))(r, &hasVertices, 1, &compSize, 1);

    if (hasVertices) {
        unsigned short count = this->vertices;
        Opaque_140ef9cc0_verts* verts = (Opaque_140ef9cc0_verts*)MMAlloc(12ULL * count, 0x10);
        *(void**)&this->vertex = verts;
        if (this->saveVertexData != 0) {
            unsigned int n = this->vertices;
            r = (StreamReader*)stream->iStr;
            compSize = 4;
            r->pos += ((ReadFn)(((NiBinaryStream*)r)->_readFn))(r, verts, 12 * n, &compSize, 1);
        } else {
            memset(verts, 0, 12ULL * this->vertices);
        }
    }

    r = (StreamReader*)stream->iStr;
    unsigned int normCount = this->vertices;
    compSize = 2;
    r->pos += ((ReadFn)(((NiBinaryStream*)r)->_readFn))(r, &this->dataFlags, 2, &compSize, 1);

    if ((this->dataFlags & 0xF000) != 0) {
        normCount *= 3;
    }

    r = (StreamReader*)stream->iStr;
    compSize = 4;
    r->pos += ((ReadFn)(((NiBinaryStream*)r)->_readFn))(r, &this->materialCRC, 4, &compSize, 1);

    r = (StreamReader*)stream->iStr;
    compSize = 1;
    r->pos += ((ReadFn)(((NiBinaryStream*)r)->_readFn))(r, &hasNormals, 1, &compSize, 1);

    if (hasNormals) {
        unsigned int byteSize = 12 * normCount;
        Opaque_140ef9cc0_norms* norms = (Opaque_140ef9cc0_norms*)MMAlloc(byteSize, 4);
        *(void**)&this->normal = norms;
        if (this->saveVertexData != 0) {
            r = (StreamReader*)stream->iStr;
            compSize = 4;
            r->pos += ((ReadFn)(((NiBinaryStream*)r)->_readFn))(r, norms, byteSize, &compSize, 1);
        }
    }

    NiBound_LoadBinary((char*)&this->bound, stream);

    r = (StreamReader*)stream->iStr;
    compSize = 1;
    r->pos += ((ReadFn)(((NiBinaryStream*)r)->_readFn))(r, &hasColors, 1, &compSize, 1);

    if (hasColors) {
        unsigned int colorBytes = 16 * (unsigned int)this->vertices;
        Opaque_140ef33a0_buffer* colors = (Opaque_140ef33a0_buffer*)MMAlloc(colorBytes, 4);
        if (colors && colorBytes) {
            memset(colors, 0, colorBytes);
        }
        *(void**)&this->color = colors;
        if (this->saveVertexData != 0) {
            NiColorA_LoadBinary_f33a0(stream, colors, this->vertices);
        }
    }

    if ((*(unsigned char*)&this->dataFlags & 1) != 0) {
        unsigned short count = this->vertices;
        Opaque_140ef9cc0_uvs* uvs = (Opaque_140ef9cc0_uvs*)MMAlloc(8ULL * count, 4);
        *(void**)&this->texture = uvs;
        if (this->saveVertexData != 0) {
            r = (StreamReader*)stream->iStr;
            unsigned int uvBytes = 8 * (unsigned int)this->vertices;
            compSize = 4;
            r->pos += ((ReadFn)(((NiBinaryStream*)r)->_readFn))(r, uvs, uvBytes, &compSize, 1);
        }
    }

    r = (StreamReader*)stream->iStr;
    compSize = 2;
    r->pos += ((ReadFn)(((NiBinaryStream*)r)->_readFn))(r, &this->dirtyFlags, 2, &compSize, 1);

    NiStream_ReadLinkID((char*)stream);
}

// sub_140efa110  name: NiGeometryData::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
__int64 NiGeometryData::LinkObject_140efa110(NiStream* stream) {
    SKD_FN(140efa110);
    NiObject_LinkObject();
    __int64 newRef = (__int64)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
    NiAdditionalGeometryData* oldRef = this->additionalGeomData;  // src: GUESS (medium)
    if ((__int64)oldRef != newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)((Struct_140efa110_newRef*)newRef)->unk08);
        *(__int64*)&this->additionalGeomData = newRef;
        if (oldRef) {
            newRef = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1);
            if ((unsigned int)newRef == 1)
                return ((__int64 (*)(volatile long*))(*(NiAdditionalGeometryData_vtbl**)(oldRef))->DeleteThis)((volatile long*)oldRef);
        }
    }
    return newRef;  // src: GUESS (low)
}

// sub_140efa170  name: NiGeometryData::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
bool NiGeometryData::RegisterStreamables(NiStream* stream) {
    SKD_FN(140efa170);
    bool result = false;
    if ((unsigned char)NiObject_RegisterStreamables(this, stream)) {
        NiAdditionalGeometryData* additionalData = this->additionalGeomData;  // src: GUESS (confidence: medium)
        if (!additionalData || additionalData->RegisterStreamables(stream))
            return true;
    }
    return result;
}

// sub_140efa1d0  name: NiGeometryData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140efa1d0: serializes geometry data fields to a NiStream
void NiGeometryData::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140efa1d0);
    NiObject_SaveBinary();

    int zero = 0;  // src: GUESS (medium)
    WriteStream((Streamer*)stream->oStr, &zero, 4, 4);
    WriteStream((Streamer*)stream->oStr, &this->vertices, 2, 2);
    WriteStream((Streamer*)stream->oStr, &this->keepFlags, 1, 1);
    WriteStream((Streamer*)stream->oStr, &this->compressFlags, 1, 1);

    bool hasVertices = this->vertex != nullptr;  // src: GUESS (medium)
    WriteStream((Streamer*)stream->oStr, &hasVertices, 1, 1);
    if (hasVertices && this->saveVertexData) {
        uint32_t count = this->vertices;  // src: GUESS (medium)
        WriteStream((Streamer*)stream->oStr, this->vertex, count * 12, 4);
    }

    // Clear the UV flag when no texture coordinates are present.
    if (!this->texture) {
        this->dataFlags &= 0xFFFEu;
    }

    WriteStream((Streamer*)stream->oStr, &this->dataFlags, 2, 2);

    uint32_t normalCount = this->vertices;  // src: GUESS (medium)
    if ((this->dataFlags & 0xF000u) != 0) {
        normalCount *= 3;
    }

    WriteStream((Streamer*)stream->oStr, &this->materialCRC, 4, 4);

    bool hasNormals = this->normal != nullptr;  // src: GUESS (medium)
    WriteStream((Streamer*)stream->oStr, &hasNormals, 1, 1);
    if (hasNormals && this->saveVertexData) {
        WriteStream((Streamer*)stream->oStr, this->normal, normalCount * 12, 4);
    }

    NiBound_SaveBinary((char*)&this->bound, stream);

    bool hasColors = this->color != nullptr;  // src: GUESS (medium)
    WriteStream((Streamer*)stream->oStr, &hasColors, 1, 1);
    if (hasColors && this->saveVertexData) {
        NiColorA_SaveBinary_f33e0(stream, this->color, this->vertices);
    }

    uint32_t uvCount = (this->dataFlags & 1u) * this->vertices;  // src: GUESS (medium)
    if (uvCount) {
        Opaque_140ef9cc0_uvs* uvs = (Opaque_140ef9cc0_uvs*)this->texture;  // src: GUESS (medium)
        if (uvs && this->saveVertexData) {
            WriteStream((Streamer*)stream->oStr, uvs, uvCount * 8, 4);
        }
    }

    uint16_t flags = this->dirtyFlags & 0x7000u;  // src: GUESS (medium)
    WriteStream((Streamer*)stream->oStr, &flags, 2, 2);

    stream->SaveLinkID(this->additionalGeomData);
}

// sub_140efa520  name: NiGeometryData::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// Field-by-field comparison after NiObject::IsEqual (sub_140edc7e0): vertex count (+0x10), keep/compress flags
// (+0x60, +0x61), vertices (+0x28), normals (+0x30; x3 when the NBT bits 0xf000 of +0x16 are set), bound
// (+0x18..+0x24), colors (+0x38), one UV set (+0x40, when bit 0 of +0x16 is set) and the additional data (+0x58,
// its vfunc +0xe0 = IsEqual).
bool NiGeometryData::IsEqual(NiObject* other__p /* src: GUESS (high) */) {
    SKD_FN(140efa520);
    NiGeometryData* other = (NiGeometryData*)other__p;
    if (!this->NiObject::IsEqual(other))
        return false;
    unsigned short count = this->vertices;  // src: GUESS (high) vertex count
    if (count != other->vertices)
        return false;
    float* va = (float*)this->vertex;  // src: GUESS (medium) vertex positions
    float* vb = (float*)other->vertex;  // src: GUESS (medium) vertex positions
    if ((va != 0) != (vb != 0))
        return false;
    if (this->keepFlags != other->keepFlags)
        return false;
    if (this->compressFlags != other->compressFlags)
        return false;
    if (va) {
        unsigned int n = count;  // src: GUESS (medium) loop bound
        for (unsigned int i = 0; i < n; ++i) {  // src: GUESS (medium) loop index
            long long k = 3LL * (int)i;  // src: GUESS (low) element offset
            if (vb[k] != va[k] || vb[k + 1] != va[k + 1] || vb[k + 2] != va[k + 2])
                return false;
        }
    }
    float* na = (float*)this->normal;  // src: GUESS (medium) normals
    float* nb = (float*)other->normal;  // src: GUESS (medium) normals
    if ((na != 0) != (nb != 0))
        return false;
    if (na) {
        unsigned short fa = this->dataFlags & 0xF000;  // src: GUESS (medium) NBT bits
        unsigned short fb = other->dataFlags & 0xF000;  // src: GUESS (medium) NBT bits
        if (fa != fb)
            return false;
        unsigned int n = count;  // src: GUESS (medium) loop bound
        if (fa)
            n = 3 * n;
        for (unsigned int i = 0; i < n; ++i) {  // src: GUESS (medium) loop index
            long long k = 3LL * (int)i;  // src: GUESS (low) element offset
            if (nb[k] != na[k] || nb[k + 1] != na[k + 1] || nb[k + 2] != na[k + 2])
                return false;
        }
    }
    // bound components compared at the same offsets (+0x18..+0x24) on both objects
    if (other->bound.center.x != this->bound.center.x)
        return false;
    if (other->bound.center.y != this->bound.center.y)
        return false;
    if (other->bound.center.z != this->bound.center.z)
        return false;
    if (other->bound.radius != this->bound.radius)
        return false;
    float* ca = (float*)this->color;  // src: GUESS (medium) vertex colors
    float* cb = (float*)other->color;  // src: GUESS (medium) vertex colors
    if ((ca != 0) != (cb != 0))
        return false;
    if (ca) {
        unsigned int n = count;  // src: GUESS (medium) loop bound
        for (unsigned int i = 0; i < n; ++i) {  // src: GUESS (medium) loop index
            long long k = 4LL * (int)i;  // src: GUESS (low) element offset
            if (cb[k] != ca[k] || cb[k + 1] != ca[k + 1] || cb[k + 2] != ca[k + 2] || cb[k + 3] != ca[k + 3])
                return false;
        }
    }
    float* ua = (float*)this->texture;  // src: GUESS (medium) UV set
    float* ub = (float*)other->texture;  // src: GUESS (medium) UV set
    if ((ua != 0) != (ub != 0))
        return false;
    if (ua) {
        unsigned short fa = this->dataFlags;  // src: GUESS (medium) flag word
        // byte-width read of the other object's flag word, kept as in the original
        if ((((unsigned char)fa ^ *(unsigned char*)&other->dataFlags) & 1) != 0)
            return false;
        unsigned int n = (fa & 1u) * (unsigned int)count;  // src: GUESS (medium) UV count
        for (unsigned int i = 0; i < n; ++i) {  // src: GUESS (medium) loop index
            long long k = 2LL * (int)i;  // src: GUESS (low) element offset
            if (ub[k] != ua[k] || ub[k + 1] != ua[k + 1])
                return false;
        }
    }
    NiAdditionalGeometryData* xa = this->additionalGeomData;  // src: GUESS (medium) additional data
    NiAdditionalGeometryData* xb = other->additionalGeomData;  // src: GUESS (medium) additional data
    if (!xa)
        return xb == 0;
    if (!xb)
        return false;
    return xa->IsEqual((NiObject*)xb) != 0;
}

// sub_140efa800  name: NiGeometryData::~NiGeometryData  // src: FO4_PDB (order: between 140efa520 and 140efaa20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 335, here 370)
void** NiGeometryData::Destruct() {
    SKD_FN(140efa800);
    NiTriBasedGeomData* self /* src: GUESS (high) */ = (NiTriBasedGeomData*)this;
    NiAdditionalGeometryData* refObj;  // src: GUESS (medium)
    NiPoint3* block5;  // src: GUESS (medium)
    NiPoint3* block6;  // src: GUESS (medium)
    NiColorA* block7;  // src: GUESS (medium)
    NiPoint2* block8;  // src: GUESS (medium)
    NiAdditionalGeometryData* refObj2;  // src: GUESS (medium)
    (*(void**)self) = NiGeometryData_vftable;
    refObj = self->additionalGeomData;
    if (refObj) {
        self->additionalGeomData = 0;
        // release a refcounted object; destroy it when the count hits zero
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
    block5 = self->vertex;
    // lazy one-time init of the memory manager before each free
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block5, 1);
    self->vertex = 0;
    block6 = self->normal;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block6, 1);
    self->normal = 0;
    block7 = self->color;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block7, 1);
    self->color = 0;
    block8 = self->texture;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block8, 1);
    self->texture = 0;
    refObj2 = self->additionalGeomData;
    if (refObj2 && _InterlockedExchangeAdd((volatile long*)&refObj2->_refCount, -1) == 1)
        ((NiRefObject*)refObj2)->DeleteThis();
    (*(void**)self) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_140efadb0  name: NiGeometryData::CreateColors  // src: LE_MAP (?CreateColors@NiGeometryData@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void NiGeometryData::CreateColors(bool zeroFill /* src: GUESS (medium) */) {
    SKD_FN(140efadb0);
    if (this->texture == nullptr) {
        unsigned short count = this->vertices;  // src: GUESS (medium)
        // Lazily initialise the memory manager once before the first allocation.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140ef9cc0_uvs* buffer = (Opaque_140ef9cc0_uvs*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)count * 8, 4u, true);  // src: GUESS (medium)
        this->dataFlags |= 1;
        *(void**)&this->texture = buffer;
    }
    if (zeroFill)
        crt_memset(this->texture, 0, (unsigned long long)this->vertices * 8);
}

// sub_140efae50  name: NiGeometryData::AllocateBuffer  // src: GUESS (confidence: low) (allocates count*8 bytes into self+0x40 from a uint16 count at +0x10, copies src or zeroes, sets flag)
// Lazily allocates an 8*count buffer into self+0x40, copying src (or zeroing) into it; errors with EINVAL on failure.
void NiGeometryData::AllocateBuffer(const void* src /* src: GUESS (medium) */) {
    SKD_FN(140efae50);
    // Already allocated: nothing to do.
    if (this->texture)
        return;
    unsigned short count = this->vertices;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140ef9cc0_uvs* buffer = (Opaque_140ef9cc0_uvs*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)count * 8, 4, true);  // src: GUESS (medium)
    u64 byteSize = (unsigned long long)this->vertices * 8;  // src: GUESS (high)
    // Flag bit set regardless of allocation result.
    this->dataFlags |= 1;
    *(void**)&this->texture = buffer;
    if (byteSize) {
        if (buffer) {
            if (src) {
                crt_memcpy(buffer, src, byteSize);
                return;
            }
            crt_memset(buffer, 0, byteSize);
        }
        // Allocation failed: report EINVAL.
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

// sub_140efaf20  name: NiGeometryData::Replace  // src: FO4_PDB (order: between 140efaa20 and 140efb0e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 405, here 382)
// sub_140efaf20: updates four cached pointer slots (+0x28..+0x40) with ref-release, sets flag word at +0x10/+0x16, calls vslot 0x130 and conditionally sub_140efe640.
__int64 NiGeometryData::Replace(short stateWord /* src: GUESS (low) */, void* slotA /* src: GUESS (medium) */, void* slotB /* src: GUESS (medium) */, void* slotC /* src: GUESS (medium) */, void* slotD /* src: GUESS (medium) */, short flagsLow /* src: GUESS (low) */, short flagsHigh /* src: GUESS (low) */) {
    SKD_FN(140efaf20);
    // each slot: replace cached pointer, releasing the old one
    NiPoint3* oldSlotA = this->vertex;  // src: GUESS (medium)
    if (slotA != oldSlotA) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(oldSlotA, 1);
        *(void**)&this->vertex = slotA;
    }
    NiPoint3* oldSlotB = this->normal;  // src: GUESS (medium)
    if (slotB != oldSlotB) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(oldSlotB, 1);
        *(void**)&this->normal = slotB;
    }
    Opaque_140ef33a0_buffer* oldSlotC = (Opaque_140ef33a0_buffer*)this->color;  // src: GUESS (medium)
    if (slotC != oldSlotC) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(oldSlotC, 1);
        *(void**)&this->color = slotC;
    }
    Opaque_140ef9cc0_uvs* oldSlotD = (Opaque_140ef9cc0_uvs*)this->texture;  // src: GUESS (medium)
    if (slotD != oldSlotD) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(oldSlotD, 1);
        *(void**)&this->texture = slotD;
    }
    this->vertices = stateWord;
    // clear low 12 bits of flag word, then merge new flags
    this->dataFlags &= 0xFFEu;
    this->dataFlags |= (unsigned short)(flagsHigh | (flagsLow & 1));
    __int64 retval = ((__int64 (*)(char*))(*(const NiGeometryData_vtbl**)this)->GetActiveVertexCount)((char*)this);  // src: GUESS (low)
    if ((short)retval) {
        // refresh bounds from the cached slot A when the update reports a result
        NiPoint3* cachedSlotA = this->vertex;  // src: GUESS (medium)
        if (cachedSlotA) {
            NiBound_ComputeFromData((float*)&this->bound, (int)(unsigned short)retval, (float*)cachedSlotA);  // src: GUESS (low)
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_140efb150  name: NiGeometryData::SetData  // src: FO4_PDB (?SetData@NiGeometryData@@QEAAXGV?$TPtrAllocation@VNiPoint3@@@1@0V?$TPtrAllocation@VNiColorA@@@1@V?$TPtrAllocation@VNiPoint2@@@1@GW4DataFlags@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 5.7)
void NiGeometryData::SetData(unsigned short headerFlags /* src: GUESS (low) */, void* dataPtrA /* src: GUESS (low) */, void* dataPtrB /* src: GUESS (low) */, void* dataPtrC /* src: GUESS (low) */, void* dataPtrD /* src: GUESS (low) */, unsigned short flagA /* src: GUESS (low) */, unsigned short flagB /* src: GUESS (low) */) {
    SKD_FN(140efb150);
    *(void**)&this->color = dataPtrC;
    *(void**)&this->texture = dataPtrD;
    this->dataFlags &= 0xFFEu;
    this->vertices = headerFlags;
    this->dataFlags |= (unsigned short)(flagB | (flagA & 1));
    *(void**)&this->vertex = dataPtrA;
    *(void**)&this->normal = dataPtrB;
    unsigned short count = this->GetActiveVertexCount();  // src: GUESS (medium)
    if (count) {
        NiPoint3* data = this->vertex;  // src: GUESS (medium)
        if (data) return NiBound_ComputeFromData((float*)&this->bound, count, (float*)data);
    }
}

// sub_140efb7e0  name: NiGeometryData::NiGeometryData  // src: LE_MAP (??0NiGeometryData@@IAE@GV?$TPtrAllocation@VNiPoint3@@@0@0V?$TPtrAllocation@VNiColorA@@@0@V?$TPtrAllocation@VNiPoint2@@@0@GW4DataFlags@0@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// NiGeometryData-style ctor: init fields, call helpers, set flag bits, bump global counter.
NiGeometryData* NiGeometryData::Construct_140efb7e0(unsigned short vertexCount /* src: GUESS (high) */, NiPoint3* vertexData /* src: GUESS (medium) */, NiPoint3* normalData /* src: GUESS (medium) */, NiColorA* colorData /* src: GUESS (medium) */, NiPoint2* texData /* src: GUESS (medium) */, unsigned short flagBit /* src: GUESS (low) */, unsigned short extraFlags /* src: GUESS (low) */) {
    SKD_FN(140efb7e0);
    NiObject_ctor(this);
    (*(const NiGeometryData_vtbl**)this) = (const NiGeometryData_vtbl*)NiGeometryData_vftable;
    this->vertices = vertexCount;
    *(unsigned int*)&this->dirtyFlags = 0;
    this->bound.center.x = NiPoint3_ZERO;
    this->bound.center.y = g_HighProcessData_ctor_float;
    this->bound.center.z = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&this->bound.radius = 0;
    this->vertex = vertexData;
    this->normal = normalData;
    this->color = colorData;
    this->texture = texData;
    BSReadWriteLock_ctor(&this->lock);
    this->materialCRC = 0;
    this->additionalGeomData = 0;
    *(unsigned int*)&this->keepFlags = 0x10000;
    this->dataFlags = this->dataFlags & 0xFFE;
    this->dataFlags |= (unsigned short)(extraFlags | (flagBit & 1));
    unsigned short count = this->vertices;  // src: GUESS (medium)
    if (count) {
        NiPoint3* vertexPtr = this->vertex;  // src: GUESS (low)
        if (vertexPtr)
            NiBound_ComputeFromData((float*)&this->bound, count, (float*)vertexPtr);  // NiBound::ComputeFromData; src: GUESS (low)
    }
    this->id = NiGeometryData_ms_usNextID++;
    NiAdditionalGeometryData* additionalGeom = this->additionalGeomData;  // src: GUESS (low)
    if (!additionalGeom || !(additionalGeom->isBSPackedAGD))
        this->dirtyFlags &= 0x8FFF;
    return this;
}

// sub_140efb920  name: NiGeometryData::NiGeometryData  // src: LE_MAP (??0NiGeometryData@@IAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructs NiGeometryData-like object at a1: base ctor, vtable, defaults, sub-object at +0x48.
NiGeometryData* NiGeometryData::Construct_140efb920() {
    SKD_FN(140efb920);
    try {
        NiObject_ctor(this);
        (*(void**)this) = NiGeometryData_vftable;
        // 0x10..0x17 is written as one pointer-sized zero (vertices/id/flags), so keep the raw store width.
        *(void**)&this->vertices = 0;
        // Bound fields are written as raw floats; NiBound has no member layout here.
        this->bound.center.x = NiPoint3_ZERO;
        this->bound.center.y = g_HighProcessData_ctor_float;
        this->bound.center.z = g_HighProcessData_ctor_float_2;
        *(unsigned int*)&this->bound.radius = 0;
        this->vertex = 0;
        this->normal = 0;
        this->color = 0;
        this->texture = 0;
        BSReadWriteLock_ctor(&this->lock);
        this->materialCRC = 0;
        this->additionalGeomData = 0;
        // 32-bit store covers keepFlags..unk63, so keep the raw width.
        *(unsigned int*)&this->keepFlags = 0x10000;
        this->dirtyFlags &= 0x8FFF;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140efbe60  name: NiGeometryData::~NiGeometryData  // src: COMMONLIB (vtable slot 0x0: ~NiGeometryData() override)
// locals: src: GUESS (confidence: medium) (named from their use)
NiGeometryData* NiGeometryData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140efbe60);
    (*(void**)this) = NiGeometryData_vftable;
    NiAdditionalGeometryData* rc = this->additionalGeomData;  // src: GUESS (medium)
    if (rc) {
        this->additionalGeomData = 0;
        if (_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) == 1)
            rc->DeleteThis();
    }
    NiPoint3* vertexBuf = this->vertex;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(vertexBuf, true);
    this->vertex = 0;
    NiPoint3* normalBuf = this->normal;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(normalBuf, true);
    this->normal = 0;
    NiColorA* colorBuf = this->color;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(colorBuf, true);
    this->color = 0;
    NiPoint2* textureBuf = this->texture;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(textureBuf, true);
    this->texture = 0;
    NiAdditionalGeometryData* additionalData = this->additionalGeomData;  // src: GUESS (medium)
    if (additionalData) {
        if (_InterlockedExchangeAdd((volatile long*)&additionalData->_refCount, -1) == 1)
            additionalData->DeleteThis();
    }
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&(*(long*)&NiRefObject_ms_uiObjects));
    if (flags & 1)
        operator_delete_sized(this, 0x68);
    return this;
}

// sub_140efa980  name: NiGeometryData::CreateVertices  // src: LE_MAP (?CreateVertices@NiGeometryData@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void NiGeometryData::CreateVertices(char zeroFill /* src: GUESS (medium) */) {
    SKD_FN(140efa980);
    Struct_140efa980_self* self /* src: GUESS (medium) */ = (Struct_140efa980_self*)this;
    if (self->vertex == 0) {
        unsigned short count = self->vertices;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        self->vertex = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xCLL * count, 0x10u, 1);
    }
    if (zeroFill)
        memset(self->vertex, 0, 0xCLL * self->vertices);
}

// sub_140efaae0  name: NiGeometryData::StoreNormalBinormalTangent  // src: FO4_PDB (?StoreNormalBinormalTangent@NiGeometryData@@QEAAXW4DataFlags@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 9.9)
// sub_140efaae0: set the 16-bit type field at +0x16 and reallocate the 12-byte-element array at +0x30 (copy, zero-fill when a2 != 0, free old).
void NiGeometryData::StoreNormalBinormalTangent(int newType /* src: GUESS (medium) */) {
    SKD_FN(140efaae0);
    Struct_140efaae0_obj* obj /* src: GUESS (medium) */ = (Struct_140efaae0_obj*)this;
    unsigned short flags16 = obj->dataFlags;  // src: GUESS (medium)
    if ((unsigned int)(flags16 & 0xF000) != (unsigned int)newType) {
        bool noArray = obj->normal == 0;  // src: GUESS (medium)
        obj->dataFlags = newType | (flags16 & 0xFFF);
        if (!noArray) {
            unsigned short count = obj->vertices;  // src: GUESS (medium)
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            u64 elemSize = 0x24;  // src: GUESS (medium)
            if (!newType)
                elemSize = 0xC;
            unsigned int* newArray = (unsigned int*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, (unsigned long long)count * elemSize, 4u, true);  // src: GUESS (medium)
            unsigned int countReload = obj->vertices;  // src: GUESS (medium)
            unsigned int index = 0;  // src: GUESS (medium)
            char* oldArray = (char*)obj->normal;  // src: GUESS (medium)
            if ((unsigned short)countReload) {
                do {
                    unsigned long long idx64 = (int)index++;  // src: GUESS (low)
                    u64 idx3 = 3 * idx64;  // src: GUESS (low)
                    newArray[idx3] = *(unsigned int*)(oldArray + 0xC * idx64);
                    newArray[idx3 + 1] = *(unsigned int*)(oldArray + 0xC * idx64 + 4);
                    newArray[idx3 + 2] = *(unsigned int*)(oldArray + 0xC * idx64 + 8);
                    countReload = obj->vertices;
                } while (index < countReload);
            }
            if (newType)
                ((void* (*)(void* dst, int c, unsigned long long n))crt_memset)(&newArray[3 * (unsigned short)countReload], 0, 0x18ULL * (unsigned short)countReload);
            Opaque_140efaae0_oldArray* oldArrayPtr = (Opaque_140efaae0_oldArray*)obj->normal;  // src: GUESS (medium)
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(oldArrayPtr, true);
            obj->normal = newArray;
        }
    }
}

// sub_140efb560  name: NiGeometryData::AllocateColors  // src: FO4_PDB (order: between 140efb0e0 and 140efbff0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 138, here 133)
// static
void** NiGeometryData::AllocateColors(void** outPtr /* src: GUESS (high) */, int count /* src: GUESS (medium) */, unsigned align /* src: GUESS (medium) */) {
    SKD_FN(140efb560);
    unsigned size = 0x10 * count;  // src: GUESS (medium)
    // One-time init of the memory manager, guarded by a status flag.
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Opaque_14041b290_glareColors* block = (Opaque_14041b290_glareColors*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, align, true);  // src: GUESS (medium)
    if (block && size)
        ((void* (*)(void* p, int c, unsigned long long n))crt_memset)(block, 0, size);
    *outPtr = block;
    return outPtr;  // src: GUESS (low)
}

// sub_140efb9c0  name: NiGeometryData::IndexQSort  // src: LE_MAP (?IndexQSort@NiGeometryData@@IBEXPAGHHPBVNiPoint3@@1PBVNiColorA@@PBVNiPoint2@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sorts the numbers of vertices so that equal vertices end up side by side.
void NiGeometryData::IndexQSort(uint16_t* indices, int first, int last, const void* positions, const void* normals, const void* colors, const void* textures) {
    SKD_FN(140efb9c0);
    const void* self = (const void*)this;
    const auto isBefore = [=](uint16_t a, uint16_t b) { return NiGeometryData_VertexCompare(self, a, b, positions, normals, colors, textures) < 0; };
    while (first < last) {
        // the middle one of three
        const uint16_t low = indices[first];
        const uint16_t middle = indices[(first + last) >> 1];
        const uint16_t high = indices[last];
        uint16_t pivot;
        if (isBefore(low, middle))
            pivot = isBefore(middle, high) ? middle : isBefore(low, high) ? high
                                                                          : low;
        else
            pivot = isBefore(low, high) ? low : isBefore(middle, high) ? high
                                                                       : middle;

        int left = first - 1;
        int right = last + 1;
        for (;;) {
            do --right;
            while (isBefore(pivot, indices[right]));
            do ++left;
            while (isBefore(indices[left], pivot));
            if (left >= right)
                break;
            const uint16_t moved = indices[left];
            indices[left] = indices[right];
            indices[right] = moved;
        }
        if (right == last)
            NiGeometryData_IndexQSort(self, indices, first, right - 1, positions, normals, colors, textures);
        NiGeometryData_IndexQSort(self, indices, first, right, positions, normals, colors, textures);
        first = right + 1;
    }
}

// sub_140efbcf0  name: NiGeometryData::ChoosePivot  // src: LE_MAP (?ChoosePivot@NiGeometryData@@IBEHPAGHHPBVNiPoint3@@1PBVNiColorA@@PBVNiPoint2@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140efbcf0: median-of-three pivot selection over a uint16 index array using comparator sub_140efb320.
unsigned short NiGeometryData::ChoosePivot(unsigned short* indices /* src: GUESS (medium) */, int lo /* src: GUESS (medium) */, int hi /* src: GUESS (medium) */, __int64 cmpA /* src: GUESS (low) */, __int64 cmpB /* src: GUESS (low) */, __int64 cmpC /* src: GUESS (low) */, const float* cmpD /* src: GUESS (low) */) {
    SKD_FN(140efbcf0);
    __int64 context /* src: GUESS (low) */ = (__int64)this;  // src: GUESS (confidence: low) (read off the code: cmpD -> const float*)
    unsigned short first = indices[lo];  // src: GUESS (low)
    unsigned short mid = indices[(__int64)(lo + hi) >> 1];  // src: GUESS (low)
    unsigned short last = indices[hi];  // src: GUESS (low)
    // Median of (first, mid, last) under the comparator.
    if (((int (*)(void* a1, unsigned short a2, unsigned short a3, void* a4, void* a5, const void* a6, const void* a7))NiGeometryData_VertexCompare)((void*)context, first /* src: GUESS (low) */, mid /* src: GUESS (low) */, (void*)cmpA, (void*)cmpB, (const void*)cmpC, cmpD) >= 0) {
        if (((int (*)(void* a1, unsigned short a2, unsigned short a3, void* a4, void* a5, const void* a6, const void* a7))NiGeometryData_VertexCompare)((void*)context, first, last, (void*)cmpA, (void*)cmpB, (const void*)cmpC, cmpD) < 0)  // src: GUESS (low)
            return first;  // src: GUESS (low)
        if (((int (*)(void* a1, unsigned short a2, unsigned short a3, void* a4, void* a5, const void* a6, const void* a7))NiGeometryData_VertexCompare)((void*)context, mid, last, (void*)cmpA, (void*)cmpB, (const void*)cmpC, cmpD) < 0)  // src: GUESS (low)
            return last;  // src: GUESS (low)
    } else if (((int (*)(void* a1, unsigned short a2, unsigned short a3, void* a4, void* a5, const void* a6, const void* a7))NiGeometryData_VertexCompare)((void*)context, mid /* src: GUESS (low) */, last /* src: GUESS (low) */, (void*)cmpA, (void*)cmpB, (const void*)cmpC, cmpD) >= 0) {
        if (((int (*)(void* a1, unsigned short a2, unsigned short a3, void* a4, void* a5, const void* a6, const void* a7))NiGeometryData_VertexCompare)((void*)context, first, last, (void*)cmpA, (void*)cmpB, (const void*)cmpC, cmpD) < 0)  // src: GUESS (low)
            return last;  // src: GUESS (low)
        return first;  // src: GUESS (low)
    }
    return mid;  // src: GUESS (low)
}

// sub_140efbff0  name: NiGeometryData::GetActiveVertexCount  // src: COMMONLIB (vtable slot 0x26)
unsigned short NiGeometryData::GetActiveVertexCount() {
    SKD_FN(140efbff0);
    return this->vertices;
}

// sub_140eface0  name: NiGeometryData::AllocateVertexColors  // src: GUESS (confidence: low) (lazily allocates a 16-byte-per-element buffer at +0x38 sized by count at +0x10, optionally filled wi)
// sub_140eface0: lazily allocate the 16-byte-per-element buffer at self+0x38 (count at +0x10), optionally fill with DAT_1420ceee0.
void NiGeometryData::AllocateVertexColors(bool clear /* src: GUESS (medium) */) {
    SKD_FN(140eface0);
    Struct_140eface0_self* self = (Struct_140eface0_self*)this;
    char* buffer = (char*)self->color;  // src: GUESS (high) (buffer pointer field at +0x38)
    if (!buffer) {
        unsigned int byteSize = (unsigned int)(self->vertices) << 4;  // src: GUESS (medium) (count * 16)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        buffer = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, byteSize, 4, true);
        if (buffer && byteSize)
            ((void* (*)(void* dst /* src: GUESS (medium) */, int value /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */))crt_memset)(buffer, 0, byteSize);
        self->color = buffer;
    }
    if (clear) {
        __m128i fillValue = _mm_loadu_si128((__m128i*)g_BSShaderAccumulator_SelectActiveLights_vector);  // src: GUESS (medium) (16-byte fill constant)
        for (unsigned short idx = 0; idx < self->vertices; ++idx)  // src: GUESS (medium) (element loop index)
            _mm_storeu_si128(((__m128i*)buffer) + idx, fillValue);
    }
}

// sub_140efb210  name: NiGeometryData::IndexSort  // src: FO4_PDB (order: between 140efb0e0 and 140efbff0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 246, here 260)
// sub_140efb210: allocate two u16 index arrays (count = a1->u16[0x10]), identity-fill the first, call sub_140efb9c0 with masked a1 fields, then scatter inverse indices into the second.
__int64 NiGeometryData::IndexSort(s64* identityIdx /* src: GUESS (medium) */, s64* inverseIdx /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    SKD_FN(140efb210);
    Struct_140efb210_node* node /* src: GUESS (low) */ = (Struct_140efb210_node*)this;
    unsigned short count = node->vertices;  // src: GUESS (medium)
    *identityIdx = crt_NiMalloc(2LL * count);
    unsigned short inverseCounter = 0;  // src: GUESS (medium)
    *inverseIdx = crt_NiMalloc(2LL * count);
    unsigned short identityValue = 0;  // src: GUESS (medium)
    if (count) {
        __int64 byteOff = 0;  // src: GUESS (medium)
        do {
            byteOff += 2;
            *(unsigned short*)(byteOff + *identityIdx - 2) = identityValue++;
        } while (identityValue < count);
    }
    __int64 fieldA = 0, fieldB = 0, fieldC = 0, fieldD = 0;  // src: GUESS (low)
    // flags bits select which optional node fields are passed through
    if ((flags & 1) != 0) fieldA = node->vertex;
    if ((flags & 2) != 0) fieldB = node->normal;
    if ((flags & 4) != 0) fieldC = node->color;
    if ((flags & 8) != 0) fieldD = node->texture;
    __int64 sortResult = ((long long (*)(long long, long long, unsigned int, unsigned int, long long, long long, long long, long long))NiGeometryData_IndexQSort)((__int64)node, *identityIdx, 0, (unsigned int)count - 1, fieldA, fieldB, fieldC, fieldD);  // src: GUESS (medium)
    if (count) {
        __int64 byteOff2 = 0;  // src: GUESS (medium)
        do {
            byteOff2 += 2;
            sortResult = *inverseIdx;
            *(unsigned short*)(*inverseIdx + 2LL * *(unsigned short*)(*identityIdx + byteOff2 - 2)) = inverseCounter++;
        } while (inverseCounter < count);
    }
    return sortResult;  // src: GUESS (low)
}

// sub_140efb320  name: NiGeometryData::VertexCompare  // src: FO4_PDB (order: between 140efb0e0 and 140efbff0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 360, here 342)
// Compares two vertex entries across up to four float attribute streams (strides 3, 3, 4, 2).
int NiGeometryData::VertexCompare(uint16_t idxA, uint16_t idxB, const float* arr3a, const float* arr3b, const float* arr4, const float* arr2) {
    SKD_FN(140efb320);
    if (arr3a) {
        unsigned i = 0;
        intptr_t offB = 12 * (intptr_t)idxB;
        const float* pB = (const float*)((const char*)arr3a + offB);
        intptr_t diff = 12 * (intptr_t)idxA - offB;
        do {
            float a = *(const float*)((const char*)pB + diff);
            if (a < *pB)
                return -1;
            if (a > *pB)
                return 1;
            ++i;
            ++pB;
        } while (i < 3);
    }
    if (arr3b) {
        unsigned i = 0;
        intptr_t offB = 12 * (intptr_t)idxB;
        const float* pB = (const float*)((const char*)arr3b + offB);
        intptr_t diff = 12 * (intptr_t)idxA - offB;
        do {
            float a = *(const float*)((const char*)pB + diff);
            if (a < *pB)
                return -1;
            if (a > *pB)
                return 1;
            ++i;
            ++pB;
        } while (i < 3);
    }
    if (arr4) {
        unsigned i = 0;
        intptr_t offB = 16 * (intptr_t)idxB;
        const float* pB = (const float*)((const char*)arr4 + offB);
        intptr_t diff = 16 * (intptr_t)idxA - offB;
        do {
            float a = *(const float*)((const char*)pB + diff);
            if (a < *pB)
                return -1;
            if (a > *pB)
                return 1;
            ++i;
            ++pB;
        } while (i < 4);
    }
    if (arr2) {
        unsigned i = 0;
        intptr_t offB = 8 * (intptr_t)idxB;
        const float* pB = (const float*)((const char*)arr2 + offB);
        intptr_t diff = 8 * (intptr_t)idxA - offB;
        do {
            float a = *(const float*)((const char*)pB + diff);
            if (a < *pB)
                return -1;
            if (a > *pB)
                return 1;
            ++i;
            ++pB;
        } while (i < 2);
    }
    return 0;
}
