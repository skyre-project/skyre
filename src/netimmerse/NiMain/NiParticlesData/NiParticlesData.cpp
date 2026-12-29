// NiParticlesData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiParticlesData.h
#include "ni_stream_read.h"
#include "types/NiPoint3.h"
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/NiParticlesData.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiObject.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/Struct_NiParticlesData_color_el.h"

namespace {
// Struct_NiParticlesData_rotations_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_NiParticlesData_rotations_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140f14060_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f14060_this {
    unsigned char _pad_0[0x89];
    unsigned char unk89;  // 89
};
static_assert(sizeof(Struct_140f14060_this) == 0x8A, "Struct_140f14060_this layout");
}

extern "C" void NiObject_LoadBinary(char* a1, char* a2);  // 140edc790
extern "C" void* crt_NiMalloc(unsigned long long size);  // 140eac790
extern "C" void NiStream_GetGroupFromID(char* self, int v);  // 140ee54b0
extern "C" int NiBound_LoadBinary(char* self, NiStream* kStream);  // 140eff4a0
extern "C" void NiStream_ReadLinkID(NiStream* self);  // 140ee50f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int NiQuaternion_LoadBinary(char* self, NiStream* stream);  // 140ef9490
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void NiColorA_LoadBinary_f31c0(char* self, NiStream* stream);  // 140ef31c0
extern "C" void* crt_memset(void* d, int c, unsigned long long n);  // 1415a97f8
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420cf010[];
namespace {
__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}
// count * elem with overflow saturating to ~0 (retail's checked multiply)
__forceinline unsigned long long Mul(unsigned long long count, unsigned long long elem) {
    unsigned long long hi;
    unsigned long long lo = _umul128(count, elem, &hi);
    return hi ? ~0ULL : lo;
}
}
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" int NiColorA_SaveBinary_f32b0(char* self, NiStream* niStream);  // 140ef32b0
extern "C" int NiBound_SaveBinary(char* self, NiStream* kStream);  // 140eff500
namespace {

struct OutputStream {
    char pad00[0x08];
    uint32_t totalWritten;
    uint32_t pad0C;
    void* readFn;
    uint32_t (*writeFn)(OutputStream*, const void*, uint32_t, uint32_t*, uint32_t);
};

template <typename T>
__forceinline void StreamWrite(char* stream /* src: GUESS (high) */, const T& val) {
    OutputStream* ostr = *(OutputStream**)(stream + 0x2A0);  // src: GUESS (medium) output stream at NiStream+0x2A0
    uint32_t size = sizeof(T);  // src: GUESS (medium) byte count passed by pointer to writeFn
    uint32_t written = ostr->writeFn(ostr, &val, sizeof(T), &size, 1);  // src: GUESS (medium)
    ostr->totalWritten += written;
}

}
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a4e0b8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void crt_NiFree(char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void**, unsigned long long) throw(...);  // 1415a743c

namespace particles_load {

const unsigned int kFirstWithoutValues = 19;  // version of the file

template <class T>
__forceinline void Skip(NiStream& file) {
    T value;
    ni_stream::Read(file, value);
}

__forceinline bool ReadBool(NiStream& file) {
    char value;
    ni_stream::Read(file, value);
    return value != 0;
}

__forceinline void FillWithOnes(float*& values, const unsigned short& count) {
    for (unsigned short i = 0; i < count; ++i)
        values[i] = 1.0f;
}

__forceinline NiPoint3* NewPoints(unsigned long long count) {
    NiPoint3* const points = (NiPoint3*)MMAlloc(Mul(count, sizeof(NiPoint3)));
    if (!points)
        return nullptr;
    for (unsigned long long i = 0; i < count; ++i) {
        points[i].x = 0.0f;
        points[i].y = 0.0f;
        points[i].z = 0.0f;
    }
    return points;
}

// They exist if this kind of particles needs them, or if the file has them. Without values from the file nothing is rotated.
__forceinline void LoadRotations(NiParticlesData* particles, NiStream& file) {
    const unsigned short& count = particles->maxNumVertices;
    const bool isNeeded = particles->hasRotations;
    const bool isInFile = ReadBool(file);
    if (!isNeeded && !isInFile)
        return;
    particles->rotations = (NiQuaternion*)MMAlloc(Mul(count, 16));
    __m128* const& rotations = (__m128* const&)particles->rotations;
    if (isInFile && (isNeeded || file.header.version < kFirstWithoutValues)) {
        for (unsigned int i = 0; i < count; ++i)
            NiQuaternion_LoadBinary((char*)&rotations[i], &file);
    } else if (isNeeded) {
        const __m128 none = _mm_loadu_ps((const float*)NiQuaternion_IDENTITY);
        for (unsigned int i = 0; i < count; ++i)
            _mm_storeu_ps((float*)&rotations[i], none);
    }
}

}  // namespace particles_load
extern "C" int DAT_14369a278;
struct MemoryManager;
// 140cde250
namespace {
struct TagScope {
    int* p;
    int old;
    explicit TagScope(int* q) : p(q), old(*q) { *q = 0x3d; }
    ~TagScope() { *p = old; }
};
}

// sub_140f137b0  name: NiParticlesData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// Reads the particles of a model file. The file says how many there can be and what each of them has. What they are at the start is in old files only (up to
// version 18); now all of them begin alike.
// locals: src: GUESS (confidence: high) (named from their use)
void NiParticlesData::LoadBinary(NiStream* stream /* src: COMMONLIB */) {
    SKD_FN(140f137b0);
    using namespace particles_load;
    NiStream& file = *stream;
    const bool hasValues = file.header.version < kFirstWithoutValues;
    NiObject_LoadBinary((char*)this, (char*)stream);
    int groupID;
    ni_stream::Read(file, groupID);
    NiStream_GetGroupFromID((char*)stream, groupID);
    ni_stream::Read(file, this->maxNumVertices);
    const unsigned short& count = this->maxNumVertices;

    // The positions, normals and colors of the vertices: only whether there are colors matters.
    Skip<bool>(file);
    Skip<bool>(file);
    Skip<bool>(file);
    this->positions = (NiPoint3*)crt_NiMalloc(sizeof(NiPoint3) * count);
    crt_memset(this->positions, 0, sizeof(NiPoint3) * count);
    Skip<unsigned short>(file);
    Skip<unsigned int>(file);
    Skip<bool>(file);
    NiBound_LoadBinary((char*)&this->bound, stream);
    if (ReadBool(file)) this->color = (NiColorA*)crt_NiMalloc(sizeof(clib::NiColorA) * count);
    Skip<unsigned short>(file);
    NiStream_ReadLinkID(stream);

    this->radii = crt_NiMalloc(sizeof(float) * count);
    if (ReadBool(file) && hasValues)
        ni_stream::ReadArray(file, (float*)this->radii, count);
    else
        FillWithOnes((float*&)this->radii, count);
    ni_stream::Read(file, this->active);
    Skip<bool>(file);
    this->sizes = crt_NiMalloc(sizeof(float) * count);
    FillWithOnes((float*&)this->sizes, count);

    LoadRotations(this, file);
    if (ReadBool(file)) {
        this->rotationAngles = crt_NiMalloc(sizeof(float) * count);
        for (unsigned short i = 0; hasValues && i < count; ++i) ni_stream::Read(file, ((float*)this->rotationAngles)[i]);
    }
    if (ReadBool(file)) {
        this->rotationAxes = NewPoints(count);
        for (unsigned short i = 0; hasValues && i < count; ++i) ReadNiPoint3((char*)&this->rotationAxes[i], stream);
    }
    if (ReadBool(file)) {
        this->textureIndices = crt_NiMalloc(count);
        crt_memset(this->textureIndices, 0, count);
    }
    ni_stream::Read(file, this->subTextureOffsetsCount);
    if (this->subTextureOffsetsCount) {
        this->subtextureOffsets = (NiColorA*)crt_NiMalloc(sizeof(clib::NiColorA) * this->subTextureOffsetsCount);
        for (unsigned short i = 0; i < this->subTextureOffsetsCount; ++i) NiColorA_LoadBinary_f31c0((char*)&((clib::NiColorA*)this->subtextureOffsets)[i], stream);
    }

    ni_stream::Read(file, this->aspectRatio);
    unsigned char* const flags = (unsigned char*)&this->velocityAlignStretchFlags;
    ni_stream::Read(file, flags[0]);
    ni_stream::Read(file, flags[1]);
    ni_stream::Read(file, this->speedToAspectAspect2);
    ni_stream::Read(file, this->speedToAspectAspect1);
    ni_stream::Read(file, this->speedToAspectSpeed2);
}

// sub_140f14060  name: NiParticlesData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f14060: serializes object fields and sub-records to a NiStream binary output stream.
void NiParticlesData::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f14060);
    NiObject_SaveBinary();

    uint32_t zero32_a = 0;  // src: GUESS (medium) written as a zero placeholder
    StreamWrite((char*)stream, zero32_a);
    StreamWrite((char*)stream, this->maxNumVertices);

    uint8_t zero8_a = 0;  // src: GUESS (medium) written as a zero placeholder
    StreamWrite((char*)stream, zero8_a);
    StreamWrite((char*)stream, zero8_a);

    uint8_t one8 = 1;  // src: GUESS (medium) constant 1 flag
    StreamWrite((char*)stream, one8);

    uint16_t zero16 = 0;  // src: GUESS (medium) zero placeholder reused below
    StreamWrite((char*)stream, zero16);

    uint32_t zero32_b = 0;  // src: GUESS (medium) zero placeholder
    StreamWrite((char*)stream, zero32_b);

    uint8_t zero8_b = 0;  // src: GUESS (medium) zero placeholder
    StreamWrite((char*)stream, zero8_b);

    NiBound_SaveBinary((char*)&this->bound, stream);  // bound block at 0x14

    StreamWrite((char*)stream, (bool)(this->color != nullptr));
    StreamWrite((char*)stream, zero16);

    stream->SaveLinkID(nullptr);

    StreamWrite((char*)stream, (bool)(this->radii != nullptr));
    StreamWrite((char*)stream, this->active);
    StreamWrite((char*)stream, (bool)(this->sizes != nullptr));
    StreamWrite((char*)stream, (bool)(this->rotations != nullptr));
    StreamWrite((char*)stream, (bool)(this->rotationAngles != nullptr));
    StreamWrite((char*)stream, (bool)(this->rotationAxes != nullptr));
    StreamWrite((char*)stream, (bool)(this->textureIndices != nullptr));

    StreamWrite((char*)stream, this->subTextureOffsetsCount);
    for (uint32_t i = 0; i < this->subTextureOffsetsCount; ++i) {  // src: GUESS (high) loop over sub-texture offsets
        NiColorA_SaveBinary_f32b0((char*)this->subtextureOffsets + ((uintptr_t)i << 4), stream);
    }

    StreamWrite((char*)stream, *(uint32_t*)&this->aspectRatio);
    StreamWrite((char*)stream, *(uint8_t*)&this->velocityAlignStretchFlags);
    StreamWrite((char*)stream, ((Struct_140f14060_this*)this)->unk89);
    StreamWrite((char*)stream, *(uint32_t*)&this->speedToAspectAspect2);
    StreamWrite((char*)stream, *(uint32_t*)&this->speedToAspectAspect1);
    StreamWrite((char*)stream, *(uint32_t*)&this->speedToAspectSpeed2);
}

// sub_140f145f0  name: NiParticlesData::NiParticlesData  // src: LE_MAP (??0NiParticlesData@@QAE@XZ, grow rv6 G1)
// NiParticlesData ctor: base ctor, vtable, default field init; returns this.
NiParticlesData* NiParticlesData::Construct() {
    SKD_FN(140f145f0);
    NiObject_ctor(this);
    (*(void**)this) = NiParticlesData_vftable;
    this->maxNumVertices = 0;
    this->bound.center.x = NiPoint3_ZERO;
    this->bound.center.y = g_HighProcessData_ctor_float;
    this->bound.center.z = g_HighProcessData_ctor_float_2;
    // 0x20 is the bound radius slot; zeroed as a raw 32-bit store
    *(unsigned int*)&this->bound.radius = 0;
    this->rotations = nullptr;
    this->positions = nullptr;
    this->color = nullptr;
    this->radii = nullptr;
    this->sizes = nullptr;
    this->rotationAngles = nullptr;
    this->rotationAxes = nullptr;
    this->subtextureOffsets = nullptr;
    this->subTextureOffsetsCount = 0;
    this->active = 0;
    this->textureIndices = nullptr;
    // velocityAlignStretchFlags/unk89 are cleared as one 16-bit store
    this->velocityAlignStretchFlags = 0;
    this->hasRotations = false;
    // float defaults written as raw bits (1.0f)
    this->aspectRatio = 1.0f;
    this->speedToAspectAspect2 = 1.0f;
    this->speedToAspectAspect1 = 1.0f;
    this->speedToAspectSpeed2 = 1.0f;
    return this;
}

// sub_140f14e40  name: NiParticlesData::RemoveParticle  // src: LE_MAP (by vtable slot, confidence: high: slot 0x27 of NiParticlesData; 4 of 4 other sourced functions in this slot have the name)
unsigned int NiParticlesData::RemoveParticle_140f14e40(unsigned short particleIndex /* src: GUESS (high) */) {
    SKD_FN(140f14e40);
    unsigned short count = this->active;  // src: GUESS (high)
    if (count == 0)
        return count;  // src: GUESS (low)
    unsigned short last = count - 1;  // src: GUESS (high)
    // removal swaps the last particle into the freed slot
    if (particleIndex != last) {
        unsigned __int64 lastIdx = last;  // src: GUESS (high)
        unsigned __int64 dstIdx = particleIndex;  // src: GUESS (high)
        unsigned int* positionWords = (unsigned int*)this->positions;  // src: GUESS (medium)
        positionWords[dstIdx * 3 + 0] = positionWords[lastIdx * 3 + 0];
        positionWords[dstIdx * 3 + 1] = positionWords[lastIdx * 3 + 1];
        positionWords[dstIdx * 3 + 2] = positionWords[lastIdx * 3 + 2];
        float* positionFloats = (float*)this->positions;  // src: GUESS (medium)
        positionFloats[lastIdx * 3 + 0] = NiPoint3_ZERO;
        positionFloats[lastIdx * 3 + 1] = g_HighProcessData_ctor_float;
        positionFloats[lastIdx * 3 + 2] = g_HighProcessData_ctor_float_2;
        char* colorBytes = (char*)this->color;  // src: GUESS (medium)
        if (colorBytes)
            _mm_storeu_ps((float*)&((Struct_NiParticlesData_color_el*)colorBytes)[dstIdx], _mm_loadu_ps((float*)&((Struct_NiParticlesData_color_el*)colorBytes)[lastIdx]));
        unsigned int* radiiWords = (unsigned int*)this->radii;  // src: GUESS (medium)
        if (radiiWords)
            radiiWords[dstIdx] = radiiWords[lastIdx];
        unsigned int* sizeWords = (unsigned int*)this->sizes;  // src: GUESS (medium)
        if (sizeWords)
            sizeWords[dstIdx] = sizeWords[lastIdx];
        char* rotationBytes = (char*)this->rotations;  // src: GUESS (medium)
        if (rotationBytes)
            _mm_storeu_ps((float*)&((Struct_NiParticlesData_rotations_el*)rotationBytes)[dstIdx], _mm_loadu_ps((float*)&((Struct_NiParticlesData_rotations_el*)rotationBytes)[lastIdx]));
        unsigned int* rotationAngleWords = (unsigned int*)this->rotationAngles;  // src: GUESS (medium)
        if (rotationAngleWords)
            rotationAngleWords[dstIdx] = rotationAngleWords[lastIdx];
        unsigned int* axisWords = (unsigned int*)this->rotationAxes;  // src: GUESS (medium)
        if (axisWords) {
            axisWords[dstIdx * 3 + 0] = axisWords[lastIdx * 3 + 0];
            axisWords[dstIdx * 3 + 1] = axisWords[lastIdx * 3 + 1];
            axisWords[dstIdx * 3 + 2] = axisWords[lastIdx * 3 + 2];
        }
        unsigned char* textureIndexBytes = (unsigned char*)this->textureIndices;  // src: GUESS (medium)
        if (textureIndexBytes)
            textureIndexBytes[dstIdx] = textureIndexBytes[lastIdx];
    }
    --this->active;
    return 0xFFFF;
}

namespace {
// frees one particle buffer: the one-time MM init guard, then the block goes back to the memory manager
__forceinline void MMFree_140f150a0(void* block) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, 0);
}

// the destructor body of NiParticlesData: the buffers are released, then the vptr is the base's and the live object count drops
struct DtorBody140f150a0 {
    ~DtorBody140f150a0() {
        NiParticlesData* self = (NiParticlesData*)this;
        (*(void**)this) = NiParticlesData_vftable;
        crt_NiFree((char*)self->positions);  // src: GUESS (low)
        crt_NiFree((char*)self->color);  // src: GUESS (low)
        crt_NiFree((char*)self->radii);  // src: GUESS (low)
        crt_NiFree((char*)self->sizes);  // src: GUESS (low)
        crt_NiFree((char*)self->rotationAngles);  // src: GUESS (low)
        MMFree_140f150a0(self->rotations);
        MMFree_140f150a0(self->rotationAxes);
        char* textureIndices = (char*)self->textureIndices;  // src: GUESS (low)
        if (textureIndices)
            crt_NiFree(textureIndices);
        char* subtextureOffsets = (char*)self->subtextureOffsets;  // src: GUESS (low)
        if (subtextureOffsets)
            crt_NiFree(subtextureOffsets);
        (*(void**)this) = NiRefObject_vftable;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    }
};
}

// sub_140f150a0  name: NiParticlesData::~NiParticlesData  // src: COMMONLIB (vtable slot 0x0: ~NiParticlesData() override)
// body: MUDCRAB (unmapped/support/NiParticlesData_f150a0.cpp)
NiParticlesData* NiParticlesData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140f150a0);
    ((DtorBody140f150a0*)this)->~DtorBody140f150a0();
    if (flags & 1)
        operator_delete_sized((void**)this, 0x90);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140f14550  name: NiParticlesData::CreateObject  // src: FO4_PDB (order: between 140f14060 and 140f145f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 135, here 142)
// Scoped TLS tag (0x768) around a lazy MemoryManager 0x90-byte alloc + placement init.
// static
NiParticlesData* NiParticlesData::CreateObject() {
    SKD_FN(140f14550);
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low) (TLS block array of the current thread)
    char* tlsBase = (char*)tlsSlots[g_tls_index];  // src: GUESS (low) (per-thread block for this module's slot)
    int* tagSlot = (int*)(tlsBase + 0x768);  // src: GUESS (medium) (TLS tag word at 0x768)
    TagScope tagGuard(tagSlot);  // src: GUESS (medium) (RAII restore of the tag word)
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    NiParticlesData* alloc = (NiParticlesData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x90, 0, false);  // src: GUESS (medium) (raw 0x90-byte block from MemoryManager)
    if (alloc) {
        alloc = alloc->Construct();  // src: GUESS (low)
    }
    return alloc;  // src: GUESS (low)
}

// sub_140f14f80  name: NiParticlesData::CreateOldRotatingParticlesObject  // src: FO4_PDB (?CreateOldRotatingParticlesObject@NiParticlesData@@SAPEAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 3.0)
// sub_140f14f80: lazy-init MM singleton, allocate 0x90 bytes, run sub_140f145f0 on it, set flag at +0x10.
// static
NiParticlesData* NiParticlesData::CreateOldRotatingParticlesObject() {
    SKD_FN(140f14f80);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiParticlesData* particles = static_cast<NiParticlesData*>(((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x90, 0, 0));  // src: GUESS (medium)
        if (particles)
            particles = particles->Construct();  // src: GUESS (low)
        particles->hasRotations = true;  // flag at +0x10 set on the returned object
        return particles;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f151d0  name: NiParticlesData::GetActiveVertexCount  // src: COMMONLIB (vtable slot 0x26)
unsigned short NiParticlesData::GetActiveVertexCount() {
    SKD_FN(140f151d0);
    return this->active;
}

// sub_140f15010  name: NiParticlesData::Create  // src: GUESS (confidence: medium) (0x90-byte alloc matches sizeof(NiParticlesData), then placement init)
// sub_140f15010: cloned from sub_140f14550 (same instruction shape; address references re-pointed by shapeclone.py)
// Scoped TLS tag (0x768) around a lazy MemoryManager 0x90-byte alloc + placement init.
// static
NiParticlesData* NiParticlesData::Create() {
    SKD_FN(140f15010);
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsBase = (char*)tlsArray[g_tls_index];  // src: GUESS (medium)
    int* tagSlot = (int*)(tlsBase + 0x768);  // src: GUESS (medium)
    TagScope guard(tagSlot);
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    // Raw allocation is reinterpreted as the particle-data object it will be constructed into.
    NiParticlesData* particles = (NiParticlesData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x90, 0, false);  // src: GUESS (medium)
    if (particles) {
        particles = particles->Construct();  // src: GUESS (low)
    }
    return particles;  // src: GUESS (low)
}
