// BSTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTriShape.h
#include "types/IRendererResourceManager.h"
#include "types/BSGeometryRendererData.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/BSGeometry.h"
#include "types/BSTriShape.h"
#include <stddef.h>
#include <stdint.h>
#include "types/BSShaderResourceManager.h"
#include "types/NiStream.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "types/BSSkinnedDecalTriShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ef1e50_particle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef1e50_particle {
    unsigned char _pad_0[0x4];
    unsigned char particleData[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef1e50_particle) == 0x8, "Struct_140ef1e50_particle layout");
}

namespace {
// Struct_140ef1c30_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef1c30_buf {
    unsigned char _pad_0[0x4];
    unsigned char particleData[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef1c30_buf) == 0x8, "Struct_140ef1c30_buf layout");
}

namespace {
// Struct_140ef1c30_objVtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef1c30_objVtbl {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x30];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_140ef1c30_objVtbl) == 0x50, "Struct_140ef1c30_objVtbl layout");
}

namespace {
// Struct_140ef1e50_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef1e50_pair {
    void* verts;                        // 00  src: GUESS (low)
    void* indexData;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef1e50_pair) == 0x10, "Struct_140ef1e50_pair layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14331d7c0;
extern "C" char vtbl_141a48890[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* BSGeometry_CopyMembers(char* self, char* dst, void* ctx);  // 140efc040
extern "C" BSGeometry* BSGeometry_ctor_fc4b0(char* self);  // 140efc4b0
namespace {

struct TagScope {
    unsigned old;  // src: GUESS (low)
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct BSTriShapeClone {
    char pad[0x160];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline BSTriShapeClone() {
        BSGeometry_ctor_fc4b0((char*)this);
        *(void**)this = vtbl_141a48890;
        *(uint32_t*)&((BSTriShape*)this)->triangleCount = 0;
        ((BSTriShape*)this)->type = 3;
    }
};

}
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
namespace {
typedef unsigned (*WriteFn)(char* ostr, const void* buf, unsigned size, unsigned* elemSize, unsigned count);

// Writes one block to the stream's output and advances its position.
__forceinline void Write(char* stream /* src: GUESS (medium) */, const void* buf /* src: GUESS (medium) */,
                         unsigned size /* src: GUESS (medium) */, unsigned* elemSize /* src: GUESS (medium) */) {
    char* ostr = *(char**)(stream + 0x2a0);  // src: GUESS (medium)
    unsigned n = (*(WriteFn*)(ostr + 0x18))(ostr, buf, size, elemSize, 1);  // src: GUESS (medium)
    *(unsigned*)(ostr + 0x8) += n;
}
}
extern "C" char DAT_141a48890[];
extern "C" char DAT_141a48a58[];

// sub_140ef1a60  name: BSTriShape::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// BSTriShape::CreateClone (sub_140ef1a60)
NiObject* BSTriShape::CreateClone(void* cloningProcess /* src: GUESS (medium) */) {
    SKD_FN(140ef1a60);
    TagScope tag(0x3D);
    BSTriShape* clone = (BSTriShape*)new BSTriShapeClone();  // src: GUESS (medium)
    BSGeometry_CopyMembers((char*)this, (char*)clone, cloningProcess);

    // release the clone's old renderer data before taking the source's
    BSGeometryRendererData* oldData = clone->rendererData;  // src: GUESS (medium)
    if (oldData) {
        BSShaderResourceManager* mgr = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium) [retyped mgr -> BSShaderResourceManager: GUESS (confidence: medium), read off the code]
        ((void (*)(void*, void*))(*(const IRendererResourceManager_vtbl**)mgr)->DecRefTriShape)(mgr, oldData);  // class: GUESS (confidence: medium) (read, not recorded)
    }

    // acquire the source's renderer data through the same manager
    BSGeometryRendererData* srcData = this->rendererData;  // src: GUESS (medium)
    if (srcData) {
        BSShaderResourceManager* mgr = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium)
        ((void (*)(void*, void*))(*(const IRendererResourceManager_vtbl**)mgr)->IncRefTriShape)(mgr, srcData);
        srcData = this->rendererData;
    }

    clone->rendererData = srcData;
    clone->triangleCount = this->triangleCount;
    clone->vertexCount = this->vertexCount;
    return clone;
}

// sub_140ef1c30  name: BSTriShape::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// Serializes a sized record from a2's stream into a1 (length-prefixed buffer alloc at a1+0x140).
unsigned long long BSTriShape::LoadBinary_140ef1c30(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140ef1c30);
    this->BSGeometry::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int ioSize = 2;  // src: GUESS (low)
    int readTriCount = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &this->triangleCount, 2, &ioSize, 1);  // src: GUESS (low)
    ioSize = 2;
    *(int*)&binStream->_absoluteCurrentPos += readTriCount;
    binStream = stream->iStr;
    int readVertCount = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &this->vertexCount, 2, &ioSize, 1);  // src: GUESS (low)
    ioSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += readVertCount;
    binStream = stream->iStr;
    int hasVertexData = 0;  // src: GUESS (low)
    int readFlag = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &hasVertexData, 4, &ioSize, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += readFlag;
    unsigned long long rendererResult;  // src: GUESS (low)
    if (hasVertexData) {
        unsigned short vertCount = this->vertexCount;  // src: GUESS (medium)
        char* vertexDesc = (char*)this->vertexDesc.desc;  // src: GUESS (medium)
        BSShaderResourceManager* renderer = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (low)
        char* objVtbl = *(char**)renderer;  // src: GUESS (low)
        int indexCount = 3 * this->triangleCount;  // src: GUESS (low)
        if (this->type == 4)
            rendererResult = (unsigned long long)((void* (*)(void*, void*, void*, unsigned short, int))(*(const IRendererResourceManager_vtbl**)renderer)->vf9)(renderer, stream, vertexDesc, vertCount, indexCount);  // class: GUESS (confidence: medium) (read, not recorded)
        else
            rendererResult = (unsigned long long)((void* (*)(void*, void*, void*, unsigned short, int))((const IRendererResourceManager_vtbl*)objVtbl)->CreateTriShape_02)(renderer, stream, vertexDesc, vertCount, indexCount);  // class: RECORDED (receiver seen in the original game)
    } else {
        rendererResult = 0;
    }
    *(unsigned long long*)&this->rendererData = rendererResult;
    binStream = stream->iStr;
    ioSize = 4;
    unsigned dataSize;  // src: GUESS (medium)
    int readSize4 = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &dataSize, 4, &ioSize, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += readSize4;
    unsigned long long result = dataSize;
    if (dataSize) {
        unsigned allocCount = dataSize + 2;  // src: GUESS (low)
        u64 mulHi;  // src: GUESS (low)
        unsigned long long mulLo = _umul128(allocCount, 2ull, &mulHi);  // src: GUESS (low)
        u64 allocSize = mulHi ? ~0ull : mulLo;  // src: GUESS (low)
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Struct_140ef1c30_buf* buf = (Struct_140ef1c30_buf*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
        this->particleDataBlock = buf;
        binStream = stream->iStr;
        ioSize = 2;
        int readBytes2 = (((int (*)(void*, void*, unsigned int, int*, int))binStream->_readFn))(binStream, &buf->particleData, 2 * dataSize, &ioSize, 1);  // src: GUESS (low)
        *(int*)&binStream->_absoluteCurrentPos += readBytes2;
        void* dataPtr = this->particleDataBlock;  // src: GUESS (low)
        *(int*)dataPtr = 1;
        result = (unsigned long long)dataPtr;
    } else {
        this->particleDataBlock = nullptr;
    }
    return result;
}

// sub_140ef1e50  name: BSTriShape::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override; shared by BSMultiStreamInstanceTriShape vtbl_141a6d408)
// NiGeometry-level SaveBinary (sub_140efc400), then through the stream's output (stream+0x2a0, write function
// pointer at +0x18, running position at +0x8): triangle count (+0x158), vertex count (+0x15a), the data size,
// the raw vertex and index blocks of the renderer data (+0x138: +0x20 / +0x28), the particle data size and the
// particle block (+0x140, from its +4).
void BSTriShape::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140ef1e50);
    unsigned elem;  // src: GUESS (medium)  rsp+0x88
    unsigned dataSize;  // src: GUESS (medium)  rsp+0x90
    unsigned indexSize;  // src: GUESS (medium)  rsp+0x98
    unsigned particleSize;  // src: GUESS (medium)  rsp+0x80

    this->BSGeometry::SaveBinary(stream);

    elem = 2;
    Write((char*)stream, &this->triangleCount, 2, &elem);
    elem = 2;
    Write((char*)stream, &this->vertexCount, 2, &elem);

    elem = 4;
    unsigned long long desc = *(unsigned long long*)&this->vertexDesc;  // src: GUESS (medium)
    unsigned vsz = (this->type != 4) ? (unsigned)(desc * 4) : (unsigned)(desc >> 2);  // src: GUESS (medium)
    vsz &= 0x3c;
    vsz *= this->vertexCount;
    indexSize = (unsigned)this->triangleCount * 6;
    unsigned total = indexSize + vsz;  // src: GUESS (medium)
    if (this->rendererData == 0)
        total = 0;
    dataSize = total;
    Write((char*)stream, &dataSize, 4, &elem);

    BSGeometryRendererData* rd = this->rendererData;  // src: GUESS (medium)
    if (rd) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140ef1e50_pair* pair = (Struct_140ef1e50_pair*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
        void* verts = rd->rawVertexData;  // src: GUESS (medium)
        elem = 1;
        pair->verts = verts;
        pair->indexData = rd->rawIndexData;
        Write((char*)stream, verts, vsz, &elem);
        elem = 2;
        Write((char*)stream, pair->indexData, indexSize, &elem);
        operator_delete_sized(pair, 0x10);
    }

    unsigned psz = 0;  // src: GUESS (medium)
    if (this->particleDataBlock != 0)
        psz = ((unsigned)this->triangleCount + (unsigned)this->vertexCount * 2) * 3;
    particleSize = psz;
    elem = 4;
    Write((char*)stream, &particleSize, 4, &elem);

    Struct_140ef1e50_particle* particle = (Struct_140ef1e50_particle*)this->particleDataBlock;  // src: GUESS (medium)
    if (particle) {
        elem = 2;
        Write((char*)stream, &particle->particleData, particleSize * 2, &elem);
    }
}

// sub_140ef2200  name: BSTriShape::BSTriShape  // src: GUESS (confidence: medium) (base ctor call, vtable store, field init)
BSTriShape* BSTriShape::Construct_140ef2200(__int64 ctorArg2 /* src: GUESS (low) */, __int64 ctorArg3 /* src: GUESS (low) */, short vertexCount /* src: GUESS (medium) */, short triangleCount /* src: GUESS (medium) */) {
    SKD_FN(140ef2200);
    this->Construct_140efcbe0((BSGraphicsBufferPairRecord*)ctorArg2, (void*)ctorArg3);
    this->vertexCount = vertexCount;
    // Overwrite the base vtable with BSTriShape's own vtable after the base ctor runs.
    (*(const BSTriShape_vtbl**)this) = (const BSTriShape_vtbl*)BSTriShape_vftable;
    this->triangleCount = triangleCount;
    this->type = 3;
    return this;
}

// sub_140ef2250  name: BSTriShape::BSTriShape  // src: GUESS (confidence: high) (sets vptr and type 3, calls base init, returns this; derived ctors/clones call it)
// sub_140ef2250: ctor-style init of BSTriShape-derived object (base ctor, vptr, +0x150 flag, +0x158 = 0), returns this.
BSTriShape* BSTriShape::Construct_140ef2250() {
    SKD_FN(140ef2250);
    this->Construct_140efc4b0();
    this->type = 3;
    (*(void**)this) = BSTriShape_vftable;
    // 32-bit clear covers triangleCount and vertexCount together
    *(unsigned*)&this->triangleCount = 0;
    return this;
}

// sub_140ef2290  name: BSTriShape::~BSTriShape  // src: GUESS (confidence: medium) (sets vtable, releases rendererData, calls base dtor)
void BSTriShape::Destruct_140ef2290() {
    SKD_FN(140ef2290);
    (*(void**)this) = BSTriShape_vftable;
    BSGeometryRendererData* rendererData = this->rendererData;
    if (rendererData) {
        // retail: rcx = mgr, rdx = the +0x138 resource (released by the manager's slot 5)
        BSShaderResourceManager* mgr = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium) (global manager pointer passed as receiver)
        ((void (*)(void*, void*))(*(BSShaderResourceManager_vtbl**)(mgr))->DecRefTriShape)(mgr, rendererData);  // class: RECORDED (receiver seen in the original game)
        this->rendererData = 0;
    }
    this->Destruct();
}

// sub_140ef24d0  name: BSTriShape::~BSTriShape  // src: GUESS (confidence: medium) (sets vptr, releases rendererData via global vcall, then tail-calls BSGeometry::~BSGeometry)
// sub_140ef24d0: BSTriShape-derived dtor; resets vptr, releases +0x138 handle via global vcall, then calls base dtor sub_140efc5d0.
void BSTriShape::Destruct_140ef24d0() {
    SKD_FN(140ef24d0);
    (*(void**)this) = BSTriShape_vftable;
    if (this->rendererData) {
        BSShaderResourceManager* obj = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (low) (global object whose vcall slot 0x28 releases the handle)
        ((void (*)(void*, void*))(*(BSShaderResourceManager_vtbl**)(obj))->DecRefTriShape)(obj, this->rendererData);  // rdx = the +0x138 handle (retail); class: GUESS (confidence: medium) (read, not recorded)
        this->rendererData = 0;
    }
    this->Destruct();
}

// sub_140ef25a0  name: BSTriShape::~BSTriShape  // src: COMMONLIB (vtable slot 0x0: ~BSTriShape() override)
// sub_140ef25a0 -- BSTriShape scalar deleting dtor: vptr vtbl_141a48890; if the renderer geometry +0x138 is set,
// releases it through the renderer (DAT_14331d7c0 vfunc +0x28, rdx = the geometry) and clears it; base dtor
// sub_140efc5d0; frees 0x160 bytes when (flags & 1).
// FIX (class 1/2): the renderer release call dropped its second argument (retail rdx = this->+0x138); the callee
// sub_14100c010 then decremented a refcount at <garbage>+0x18 (MoviePlayer thread fault writing 0x19).
BSTriShape* BSTriShape::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140ef25a0);
    try {
        (*(void**)this) = vtbl_141a48890;
        BSGeometryRendererData* geometry = this->rendererData;  // src: GUESS (high)
        if (geometry) {
            BSShaderResourceManager* renderer = (BSShaderResourceManager*)(*(char**)&IRendererResourceManager_pInstance);  // src: GUESS (medium)
            ((void (*)(void*, void*))(*(BSShaderResourceManager_vtbl**)(renderer))->DecRefTriShape)(renderer, geometry);  // class: RECORDED (receiver seen in the original game)
            this->rendererData = 0;
        }
        this->Destruct();  // base dtor, BSGeometry::~BSGeometry (known name, comment only)
        if ((deleteFlags & 1) != 0)
            operator_delete_sized(this, 0x160);  // src: GUESS (low)
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
