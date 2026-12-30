// BSDynamicTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDynamicTriShape.h
#include "types/IRendererResourceManager.h"
#include "types/Struct_14100c2f0.h"
#include "types/BSGeometry.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/BSTriShape.h"
#include "types/BSDynamicTriShape.h"
#include <string.h>
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <new>
#include <windows.h>
#include "types/BSShaderResourceManager.h"
#include "types/NiPoint3.h"
#include "types/BSShaderProperty.h"
#include "types/BSParticleShaderProperty.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct NiCloningProcess;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" BSTriShape* BSTriShape_ctor_f2250(void* self);  // 140ef2250
extern "C" void* BSGeometry_CopyMembers(void* self, void* dst, NiCloningProcess* ctx);  // 140efc040
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141a4a408[];
extern "C" void* DAT_14331d7c0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *p = old;
    }
};

struct DynTriShape {
    char pad[0x180];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline DynTriShape() {
        BSTriShape_ctor_f2250(this);
        *(void**)this = vtbl_141a4a408;
        ((BSDynamicTriShape*)this)->dynamicData = nullptr;
        *(unsigned long long*)&((BSDynamicTriShape*)this)->lock.owningThread = 0;
        *(unsigned long long*)&((BSDynamicTriShape*)this)->dataSize = 0;
        *(&((BSDynamicTriShape*)this)->type) = 4;
    }
};
}
struct BSTriShape;
struct NiStream;
struct Opaque_140efd2d0_buffer;
extern "C" unsigned long long BSTriShape_LoadBinary(BSTriShape* a, NiStream* b);  // 140ef1c30
extern "C" void BSTriShape_SaveBinary(BSTriShape* base /* src: GUESS (high) */, NiStream* stream /* src: GUESS (high) */);  // 140ef1e50
struct Opaque_140efd540_a2;
extern "C" void dtor_140ef22f0(void* a1);
namespace {

struct BaseTriShape {
    void* vftable;
    char pad[0x158];
    __forceinline BaseTriShape() { BSTriShape_ctor_f2250(this); }
    __forceinline ~BaseTriShape() { dtor_140ef22f0(this); }
};

struct DynTriShape_140efd540 : BaseTriShape {
    void* dynamicData;
    void* lockVar;
    uint32_t dataSize;
    uint32_t frameCount;

    __forceinline DynTriShape_140efd540(void* a2, uint16_t a3, uint16_t a4, uint32_t a5)
        : BaseTriShape() {
        this->vftable = vtbl_141a4a408;
        this->lockVar = 0;
        *(&((BSDynamicTriShape*)this)->type) = 4;
        *(void**)&((BSDynamicTriShape*)this)->vertexDesc.desc = a2;
        ((BSDynamicTriShape*)this)->vertexCount = a3;
        ((BSDynamicTriShape*)this)->triangleCount = a4;
        this->dataSize = a5;
        this->dynamicData = (void*)crt_NiMalloc((uint32_t)a5);
        this->frameCount = 0;
    }
};

}
extern "C" char DAT_141a4a408[];
extern "C" void BSTriShape_dtor_f2290(void* a);  // 140ef2290
extern "C" void NiBound_ComputeFromData(void*, int, void*);  // 140efe640
extern "C" void BSGraphics_PackFloatChannelToBytes(void* dst /* src: GUESS (medium) */, unsigned int dstStride /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */, unsigned int srcStride /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, float rangeMin /* src: GUESS (medium) */, float rangeMax /* src: GUESS (medium) */, const void* indices /* src: GUESS (medium) */);  // 141019090
extern "C" void CopyStridedFloats(void* dst /* src: GUESS (medium) */, unsigned int dstStride /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned int srcStride /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, const void* indices /* src: GUESS (medium) */);  // 1410193c0
namespace {
// Struct_140efdd10_dataHi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efdd10_dataHi {
    unsigned char _pad_0[0x4];
    unsigned char green[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char blue[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char alpha[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140efdd10_dataHi) == 0x10, "Struct_140efdd10_dataHi layout");
}
namespace {
// Struct_140efdd10_dataLo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efdd10_dataLo {
    unsigned char _pad_0[0x4];
    unsigned char green[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char blue[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char alpha[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140efdd10_dataLo) == 0x10, "Struct_140efdd10_dataLo layout");
}
struct Opaque_140efe000_dynamicData;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c6a8[];
extern "C" char DAT_14331d7e0[];
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);  // 1401b4d80
struct BSParticleShaderProperty;
struct BSShaderProperty;
// Opaque_141533cc0_vertexData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141533cc0_vertexData;
extern "C" unsigned int sub_1415336e0(BSShaderProperty* self);
extern "C" void BSParticleShaderProperty_FillParticleVertexBuffer(BSParticleShaderProperty* self, void* p2, unsigned int particleCount);  // 141533870
extern "C" void BSDynamicTriShape_SetDynamicDataSize(void* self, unsigned int newSize);  // 140efd770
extern "C" unsigned long long BSDynamicTriShape_LockDynamicDataForRead(void* self);  // 140efd6b0
extern "C" unsigned int BSDynamicTriShape_Unlock(void* self);  // 140efd710

// sub_140efd000  name: BSDynamicTriShape::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// BSDynamicTriShape::CreateClone
BSDynamicTriShape* BSDynamicTriShape::CreateClone(NiCloningProcess* cloningProcess) {
    SKD_FN(140efd000);
    TagScope tag(0x3D);  // src: GUESS (medium) (TLS allocation tag scope)
    BSDynamicTriShape* clone = (BSDynamicTriShape*)new DynTriShape();  // src: GUESS (high)
    BSGeometry_CopyMembers(this, clone, cloningProcess);

    Struct_14100c2f0* oldData = (Struct_14100c2f0*)clone->rendererData;  // src: GUESS (medium)
    if (oldData) {
        void* mgr = IRendererResourceManager_pInstance;  // src: GUESS (medium)
        ((void (*)(void*, void*))(*(const IRendererResourceManager_vtbl**)mgr)->DecRefDynamicTriShape)(mgr, oldData);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    Struct_14100c2f0* newData = (Struct_14100c2f0*)this->rendererData;  // src: GUESS (medium)
    if (newData) {
        void* mgr = IRendererResourceManager_pInstance;  // src: GUESS (medium)
        ((void (*)(void*, void*))(*(const IRendererResourceManager_vtbl**)mgr)->IncRefDynamicTriShape)(mgr, newData);  // class: GUESS (confidence: medium) (read, not recorded)
        newData = (Struct_14100c2f0*)this->rendererData;
    }
    clone->rendererData = newData;
    clone->triangleCount = this->triangleCount;
    clone->vertexCount = this->vertexCount;

    unsigned int dataSize = this->dataSize;
    if (dataSize != clone->dataSize) {
        crt_NiFree((char*)clone->dynamicData);
        *(long long*)&clone->dynamicData = crt_NiMalloc(dataSize);
        clone->dataSize = dataSize;
        dataSize = this->dataSize;
    }

    const void* srcBuf = this->dynamicData;  // src: GUESS (medium)
    void* dstBuf = clone->dynamicData;  // src: GUESS (medium)
    if (dataSize) {
        if (dstBuf) {
            if (srcBuf) {
                memcpy(dstBuf, srcBuf, dataSize);
                return clone;
            }
            memset(dstBuf, 0, dataSize);
        }
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
    return clone;
}

// sub_140efd2d0  name: BSDynamicTriShape::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140efd2d0: refresh id-keyed resource at a1+0x160 from stream at a2+0x298, accumulate counts
int BSDynamicTriShape::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140efd2d0);
    BSTriShape_LoadBinary((BSTriShape*)this, kStream);
    NiBinaryStream* binStream = kStream->iStr;  // src: GUESS (medium)
    uint32_t count = 0;  // src: GUESS (medium)
    int elemSize = 4;  // src: GUESS (low)
    // read the element count from the stream, then rebuild the resource if it changed
    *(int*)&binStream->_absoluteCurrentPos += ((int (*)(void*, uint32_t*, unsigned, int*, int))(binStream->_readFn))(binStream, &count, 4, &elemSize, 1);
    uint32_t newCount = count;  // src: GUESS (medium)
    uint32_t size = this->dataSize;  // src: GUESS (medium)
    if (count != size) {
        crt_NiFree((char*)this->dynamicData);
        *(long long*)&this->dynamicData = crt_NiMalloc(newCount);
        size = newCount;
        this->dataSize = newCount;
    }
    NiBinaryStream* binStream2 = kStream->iStr;  // src: GUESS (low)
    Opaque_140efd2d0_buffer* buffer = (Opaque_140efd2d0_buffer*)(this->dynamicData);  // src: GUESS (medium)
    elemSize = 1;
    int result = ((int (*)(void*, void*, unsigned, int*, int))(binStream2->_readFn))(binStream2, buffer, size, &elemSize, 1);
    *(int*)&binStream2->_absoluteCurrentPos += result;
    return result;
}

// sub_140efd3c0  name: BSDynamicTriShape::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
int BSDynamicTriShape::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140efd3c0);
    // Base-class save first, then the dynamic data block.
    BSTriShape_SaveBinary((BSTriShape*)this, kStream);
    NiBinaryStream* oStr = kStream->oStr;
    int elementSize = 4;  // src: GUESS (low)
    // _writeFn is the stream's write callback (offset 0x18).
    int sizeWritten = ((int (*)(void*, void*, int, int*, int))oStr->_writeFn)(oStr, &this->dataSize, 4, &elementSize, 1);  // src: GUESS (medium)
    elementSize = 1;
    *(int*)&oStr->_absoluteCurrentPos += sizeWritten;
    NiBinaryStream* dataStream = kStream->oStr;  // src: GUESS (medium)
    int dataWritten = ((int (*)(void*, void*, int, int*, int))dataStream->_writeFn)(dataStream, this->dynamicData, this->dataSize, &elementSize, 1);  // src: GUESS (medium)
    *(int*)&dataStream->_absoluteCurrentPos += dataWritten;
    return dataWritten;  // src: GUESS (low)
}

// sub_140efd540  name: BSDynamicTriShape::BSDynamicTriShape  // src: FO4_PDB (??0BSDynamicTriShape@@QEAA@_KIII@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 7.2)
// sub_140efd540: BSDynamicTriShape parameterized constructor
void* BSDynamicTriShape::Construct_140efd540(void* a2__p, uint16_t vertexCount /* src: GUESS (medium) */, uint16_t triangleCount /* src: GUESS (medium) */, uint32_t dynamicDataSize /* src: GUESS (medium) */) {
    SKD_FN(140efd540);
    Opaque_140efd540_a2* a2 = (Opaque_140efd540_a2*)a2__p;
    __assume(this != nullptr);
    return new ((void*)this) DynTriShape_140efd540(a2, vertexCount, triangleCount, dynamicDataSize);
}

// sub_140efd5f0  name: BSDynamicTriShape::ctor  // src: COMMONLIB (CommonLibSSE-NG)
// BSDynamicTriShape::BSDynamicTriShape() -- base ctor call, vtable store, field init; returns this
BSDynamicTriShape* BSDynamicTriShape::ctor() {
    SKD_FN(140efd5f0);
    BSTriShape_ctor_f2250(this);
    (*(void**)this) = BSDynamicTriShape_vftable;
    // lock and dataSize are zeroed as 8-byte stores, so they stay as raw casts
    this->dynamicData = 0;
    *(uint64_t*)&this->lock = 0;
    *(uint64_t*)&this->dataSize = 0;
    this->type = 4;
    return this;
}

// sub_140efd640  name: BSDynamicTriShape::~BSDynamicTriShape  // src: EXE (RTTI BSDynamicTriShape; destructor stores vtbl_141a4a408)
// BSDynamicTriShape::~BSDynamicTriShape (sub_140efd640): vptr reset, release +0x160, virtual release of global, tail-call base dtor.
void* BSDynamicTriShape::Destruct_140efd640() {
    SKD_FN(140efd640);
    try {
        (*(void**)(this)) = BSDynamicTriShape_vftable;
        char* dynamicData = (char*)this->dynamicData;
        if (dynamicData)
            crt_NiFree(dynamicData);
        if (this->rendererData) {
            // global renderer object; its vtable slot 0x58 releases the handle
            BSShaderResourceManager* rendererManager = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (low)
            ((void (*)(void*, void*))(*(BSShaderResourceManager_vtbl**)(rendererManager))->DecRefDynamicTriShape)(rendererManager, this->rendererData);  // rdx = handle (retail); class: GUESS (confidence: medium) (read, not recorded)
            this->rendererData = 0;
        }
        BSTriShape_dtor_f2290(this);
    } catch (...) {
        throw;
    }
}

// sub_140efd770  name: BSDynamicTriShape::SetDynamicDataSize  // src: FO4_PDB (?SetDynamicDataSize@BSDynamicTriShape@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 8.1)
// Conditionally swaps the handle at +0x160 for sub_140eac790(id) when id at +0x170 differs; releases the old one via sub_140eaca30.
void BSDynamicTriShape::SetDynamicDataSize(unsigned int newSize /* src: GUESS (medium) */) {
    SKD_FN(140efd770);
    if (newSize != this->dataSize) {
        ((void (*)(const char* handle /* src: GUESS (low) */))crt_NiFree)((const char*)this->dynamicData);
        this->dynamicData = reinterpret_cast<void* (*)(unsigned int)>(&crt_NiMalloc)(newSize);
        this->dataSize = newSize;
    }
}

// sub_140efd7c0  name: BSDynamicTriShape::UpdateDynamicPositions  // src: FO4_PDB (?UpdateDynamicPositions@BSDynamicTriShape@@QEAAXPEAVNiPoint3@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 8.1)
// sub_140efd7c0 -- copy a vec3 element-wise through the global accessor object's vfn 0x78 (dst = +0x160, src = p2),
// then optionally forward to sub_140efe640(self+0x110, id, p2).
void BSDynamicTriShape::UpdateDynamicPositions(clib::NiPoint3* src__p /* src: GUESS (low) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(140efd7c0);
    NiPoint3* src = (NiPoint3*)src__p;
    char* dst = (char*)this->dynamicData;  // src: GUESS (medium)
    unsigned k = (unsigned)((*(unsigned long long*)&this->vertexDesc >> 2) & 0x3c);  // src: GUESS (low)
    typedef void (*Fn)(void*, void*, unsigned, void*, int, unsigned, long long);
    Fn fn = ((Fn)(*(const BSShaderResourceManager_vtbl**)(*(char***)&IRendererResourceManager_pInstance))->vfF);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    fn((*(char***)&IRendererResourceManager_pInstance), dst, k, src, 0xc, this->vertexCount, 0);
    fn = ((Fn)(*(const BSShaderResourceManager_vtbl**)(*(char***)&IRendererResourceManager_pInstance))->vfF);  // class: GUESS (confidence: medium) (read, not recorded)
    fn((*(char***)&IRendererResourceManager_pInstance), dst + 4, k, &src->y, 0xc, this->vertexCount, 0);
    fn = ((Fn)(*(const BSShaderResourceManager_vtbl**)(*(char***)&IRendererResourceManager_pInstance))->vfF);  // class: GUESS (confidence: medium) (read, not recorded)
    fn((*(char***)&IRendererResourceManager_pInstance), dst + 8, k, &src->z, 0xc, this->vertexCount, 0);
    if (flag != 0) NiBound_ComputeFromData(&this->modelBound, this->vertexCount, src);  // modelBound sits at +0x110
}

// sub_140efd8e0  name: BSDynamicTriShape::UpdateDynamicLandPositionsNormalsColors  // src: FO4_PDB (?UpdateDynamicLandPositionsNormalsColors@BSDynamicTriShape@@QEAAXPEAVNiPoint3@@000PEAVNiColorA@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 16.4, gap 10.2)
// Packs vertex streams into a vertex buffer and optionally updates bounds (sub_140efd8e0).
void BSDynamicTriShape::UpdateDynamicLandPositionsNormalsColors(float* pos /* src: GUESS (medium) */, float* norm /* src: GUESS (medium) */, float* tan /* src: GUESS (medium) */, float* bitan /* src: GUESS (medium) */, float* color /* src: GUESS (medium) */, bool updateBound /* src: GUESS (medium) */) {
    SKD_FN(140efd8e0);
    unsigned char* vbuf = (unsigned char*)this->dynamicData;  // src: GUESS (medium)
    unsigned int stride = (*(uint64_t*)&this->vertexDesc >> 2) & 0x3C;  // src: GUESS (medium)

    // Each stream's byte offset is encoded in the vertex descriptor bitfield (shifts 2/14/18/22).
    if (pos) {
        CopyStridedFloats(vbuf, stride, pos, 0xC, this->vertexCount, nullptr);
        CopyStridedFloats(vbuf + 4, stride, pos + 1, 0xC, this->vertexCount, nullptr);
        CopyStridedFloats(vbuf + 8, stride, pos + 2, 0xC, this->vertexCount, nullptr);
    }

    if (norm) {
        unsigned char* dst = vbuf + ((*(uint64_t*)&this->vertexDesc >> 14) & 0x3C);  // src: GUESS (medium)
        BSGraphics_PackFloatChannelToBytes(dst, stride, norm, 0xC, this->vertexCount, -1.0f, 1.0f, nullptr);
        BSGraphics_PackFloatChannelToBytes(dst + 1, stride, norm + 1, 0xC, this->vertexCount, -1.0f, 1.0f, nullptr);
        BSGraphics_PackFloatChannelToBytes(dst + 2, stride, norm + 2, 0xC, this->vertexCount, -1.0f, 1.0f, nullptr);
    }

    if (tan) {
        unsigned char* dst = vbuf + ((*(uint64_t*)&this->vertexDesc >> 18) & 0x3C);  // src: GUESS (medium)
        BSGraphics_PackFloatChannelToBytes(dst, stride, tan, 0xC, this->vertexCount, -1.0f, 1.0f, nullptr);
        BSGraphics_PackFloatChannelToBytes(dst + 1, stride, tan + 1, 0xC, this->vertexCount, -1.0f, 1.0f, nullptr);
        BSGraphics_PackFloatChannelToBytes(dst + 2, stride, tan + 2, 0xC, this->vertexCount, -1.0f, 1.0f, nullptr);
    }

    if (bitan) {
        uint64_t desc = *(uint64_t*)&this->vertexDesc;  // src: GUESS (medium)
        CopyStridedFloats(vbuf + 0xC, stride, bitan, 0xC, this->vertexCount, nullptr);
        BSGraphics_PackFloatChannelToBytes(vbuf + ((desc >> 14) & 0x3C) + 3, stride, bitan + 1, 0xC, this->vertexCount, -1.0f, 1.0f, nullptr);
        BSGraphics_PackFloatChannelToBytes(vbuf + ((desc >> 18) & 0x3C) + 3, stride, bitan + 2, 0xC, this->vertexCount, -1.0f, 1.0f, nullptr);
    }

    if (color) {
        unsigned char* dst = vbuf + ((*(uint64_t*)&this->vertexDesc >> 22) & 0x3C);  // src: GUESS (medium)
        BSGraphics_PackFloatChannelToBytes(dst, stride, color, 0x10, this->vertexCount, 0.0f, 1.0f, nullptr);
        BSGraphics_PackFloatChannelToBytes(dst + 1, stride, color + 1, 0x10, this->vertexCount, 0.0f, 1.0f, nullptr);
        BSGraphics_PackFloatChannelToBytes(dst + 2, stride, color + 2, 0x10, this->vertexCount, 0.0f, 1.0f, nullptr);
        BSGraphics_PackFloatChannelToBytes(dst + 3, stride, color + 3, 0x10, this->vertexCount, 0.0f, 1.0f, nullptr);
    }

    // Bounds come from the position stream only, and only when requested.
    if (pos && updateBound) {
        ((void (*)(void* boundCenter /* src: GUESS (medium) */, int vertexCount /* src: GUESS (medium) */, void* points /* src: GUESS (medium) */))NiBound_ComputeFromData)(&this->modelBound, this->vertexCount, pos);
    }
}

// sub_140efdd10  name: BSDynamicTriShape::UpdateDynamicLandTextureWeights  // src: FO4_PDB (?UpdateDynamicLandTextureWeights@BSDynamicTriShape@@QEAAXPEAVNiColorA@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 16.4, gap 10.2)
// sub_140efdd10: two conditional 4-call batches to sub_141019090 using a1+0x148/0x160/0x15A state
long long BSDynamicTriShape::UpdateDynamicLandTextureWeights(void* dataLo__p, void* dataHi__p) {
    SKD_FN(140efdd10);
    Struct_140efdd10_dataLo* dataLo /* src: GUESS (low) */ = (Struct_140efdd10_dataLo*)dataLo__p;
    Struct_140efdd10_dataHi* dataHi /* src: GUESS (low) */ = (Struct_140efdd10_dataHi*)dataHi__p;
    unsigned long long descBits = *(unsigned long long*)&this->vertexDesc;  // src: GUESS (medium) (vertex desc qword at 0x148)
    unsigned long long slotBase = (unsigned long long)this->dynamicData + ((unsigned)(descBits >> 0x1E) & 0x3C);  // src: GUESS (medium) (slot index from desc bits)
    unsigned bitOffset = (unsigned)(descBits >> 0x2) & 0x3C;  // src: GUESS (low) (second field of desc bits)
    long long batchAResult;  // src: GUESS (high) (last call result of first batch)
    if (dataLo) {
        ((long long (*)(long long a, unsigned b, const void* c, int d, unsigned e, float f, float g, long long h))BSGraphics_PackFloatChannelToBytes)(slotBase, bitOffset, dataLo, 0x10, this->vertexCount, 0.0f, 1.0f, 0);
        ((long long (*)(long long a, unsigned b, const void* c, int d, unsigned e, float f, float g, long long h))BSGraphics_PackFloatChannelToBytes)(slotBase + 1, bitOffset, &dataLo->green, 0x10, this->vertexCount, 0.0f, 1.0f, 0);
        ((long long (*)(long long a, unsigned b, const void* c, int d, unsigned e, float f, float g, long long h))BSGraphics_PackFloatChannelToBytes)(slotBase + 2, bitOffset, &dataLo->blue, 0x10, this->vertexCount, 0.0f, 1.0f, 0);
        batchAResult = ((long long (*)(long long a, unsigned b, const void* c, int d, unsigned e, float f, float g, long long h))BSGraphics_PackFloatChannelToBytes)(slotBase + 3, bitOffset, &dataLo->alpha, 0x10, this->vertexCount, 0.0f, 1.0f, 0);  // src: GUESS (low)
    }
    if (dataHi) {
        ((long long (*)(long long a, unsigned b, const void* c, int d, unsigned e, float f, float g, long long h))BSGraphics_PackFloatChannelToBytes)(slotBase + 4, bitOffset, dataHi, 0x10, this->vertexCount, 0.0f, 1.0f, 0);
        ((long long (*)(long long a, unsigned b, const void* c, int d, unsigned e, float f, float g, long long h))BSGraphics_PackFloatChannelToBytes)(slotBase + 5, bitOffset, &dataHi->green, 0x10, this->vertexCount, 0.0f, 1.0f, 0);
        ((long long (*)(long long a, unsigned b, const void* c, int d, unsigned e, float f, float g, long long h))BSGraphics_PackFloatChannelToBytes)(slotBase + 6, bitOffset, &dataHi->blue, 0x10, this->vertexCount, 0.0f, 1.0f, 0);
        return ((long long (*)(long long a, unsigned b, const void* c, int d, unsigned e, float f, float g, long long h))BSGraphics_PackFloatChannelToBytes)(slotBase + 7, bitOffset, &dataHi->alpha, 0x10, this->vertexCount, 0.0f, 1.0f, 0);
    }
    return batchAResult;  // src: GUESS (low)
}

// sub_140efe000  name: BSDynamicTriShape::~BSDynamicTriShape  // src: COMMONLIB (vtable slot 0x0: ~BSDynamicTriShape() override)
// BSDynamicTriShape deleting-destructor body: reset vtable, release members, base dtor, optional free.
BSDynamicTriShape* BSDynamicTriShape::Destruct_140efe000(char freeFlags /* src: GUESS (high) */) {
    SKD_FN(140efe000);
    (*(void**)(this)) = BSDynamicTriShape_vftable;
    Opaque_140efe000_dynamicData* dynamicData = (Opaque_140efe000_dynamicData*)(this->dynamicData);  // src: GUESS (medium)
    if (dynamicData)
        crt_NiFree((char*)dynamicData);
    if (this->rendererData) {
        BSShaderResourceManager* manager = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (low)
        ((void (*)(void*, void*))(*(BSShaderResourceManager_vtbl**)(manager))->DecRefDynamicTriShape)(manager, this->rendererData);  // rdx = handle (retail); class: GUESS (confidence: medium) (read, not recorded)
        this->rendererData = 0;
    }
    BSTriShape_dtor_f2290(this);
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x180);
    return this;
}

// sub_1400e5280  name: BSDynamicTriShape::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI named "BSDynamicTriShape" with parent via NiRTTI::NiRTTI)
// sub_1400e5280 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d7e0 = { "BSDynamicTriShape", parent DAT_14331c6a8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
// static
void* BSDynamicTriShape::InitRTTI() {
    SKD_FN(1400e5280);
    return NiRTTI_ctor(BSDynamicTriShape_ms_RTTI, "BSDynamicTriShape", BSTriShape_ms_RTTI);
}

// sub_140efd6b0  name: BSDynamicTriShape::LockDynamicDataForRead  // src: FO4_PDB (BSDynamicTriShape::LockDynamicDataForRead, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_140efd6b0: sub_1401b4d80(self+0x168, 0); return self->+0x160.
unsigned long long BSDynamicTriShape::LockDynamicData() {
    SKD_FN(140efd6b0);
    // Lock at +0x168 is passed to the callee; the result is the dynamicData pointer bits at +0x160.
    BSRecursiveLock_Lock(&this->lock, 0);
    return (unsigned long long)this->dynamicData;
}

// sub_140efd6e0  name: BSDynamicTriShape::LockDynamicData  // src: GUESS (confidence: medium) (acquires lock at this+0x168 via sub_1401b4d80, then returns the data pointer at this+0x160)
long long BSDynamicTriShape::LockDynamicData_140efd6e0() {
    SKD_FN(140efd6e0);
    ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(&this->lock, 0);
    return (long long)this->dynamicData;
}

// sub_141533cc0  name: BSDynamicTriShape::UpdateFromShaderProperty  // src: GUESS (confidence: medium) (reads shaderProperty count, grows vertex buffer via 0xC0 stride, copies data, sets vertexCount)
__int16 BSDynamicTriShape::UpdateFromShaderProperty() {
    SKD_FN(141533cc0);
    BSParticleShaderProperty* shaderProp = (BSParticleShaderProperty*)this->shaderProperty;  // src: GUESS (low)
    unsigned rawCount = sub_1415336e0(shaderProp);  // src: GUESS (medium) raw count from shader property
    unsigned growCap = 0x3FFF;  // src: GUESS (low) buffer-growth cap
    unsigned clampedCount = 0x3FFF;  // src: GUESS (medium) count clamped to 0x3FFF
    if (rawCount < 0x3FFF)
        clampedCount = rawCount;
    __int16 returnValue = 4 * clampedCount;  // src: GUESS (low) value returned to caller
    this->vertexCount = 4 * clampedCount;
    if (clampedCount) {
        // grow the buffer when the current capacity (dataSize / 0xC0 entries) is too small
        if (clampedCount > this->dataSize / 0xC0u) {
            unsigned growBase = 1;  // src: GUESS (low) minimum growth factor
            if (shaderProp->particleEmitters.size > 1u)
                growBase = shaderProp->particleEmitters.size;
            if ((unsigned)(0x4E * growBase) < 0x3FFF)
                growCap = 0x4E * growBase;
            BSDynamicTriShape_SetDynamicDataSize(this, 0xC0 * growCap);
        }
        Opaque_141533cc0_vertexData* vertexData = (Opaque_141533cc0_vertexData*)BSDynamicTriShape_LockDynamicDataForRead(this);  // src: GUESS (low) vertex buffer pointer
        BSParticleShaderProperty_FillParticleVertexBuffer(shaderProp, vertexData, clampedCount);  // src: GUESS (low) copy source data into buffer
        return BSDynamicTriShape_Unlock(this);
    }
    return returnValue;  // src: GUESS (low)
}
