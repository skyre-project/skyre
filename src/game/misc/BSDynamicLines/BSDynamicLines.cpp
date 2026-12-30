// BSDynamicLines: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDynamicLines.h
#include "types/BSGeometryRendererData.h"
#include "types/MemoryManager.h"
#include "types/BSLines.h"
#include "types/BSDynamicLines.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "types/BSShaderResourceManager.h"
#include "types/NiBinaryStream.h"
#include "types/BSGeometry.h"
#include "types/NiStream.h"
#include "types/NiCloningProcess.h"
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"
#include <new>
#include "global_names.h"  // global names

// Opaque_141570d50_dstData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141570d50_dstData;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141b4bc38[];
extern "C" void* DAT_14331d7c0;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" BSLines* BSLines_ctor_70c10(void* self);  // 141570c10
extern "C" void* BSGeometry_CopyMembers(char* self, char* dst, void* ctx);  // 140efc040
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {
struct TagScope {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

struct DynLinesAlloc {
    char pad[0x178];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline DynLinesAlloc() {
        BSLines_ctor_70c10(this);
        *(void**)this = vtbl_141b4bc38;
        *(uint64_t*)((char*)this + 0x160) = 0;
        *(uint32_t*)((char*)this + 0x168) = 0;
        *(uint64_t*)((char*)this + 0x170) = 0;
        *((uint8_t*)this + 0x150) = 0xD;
    }
};
}
extern "C" char DAT_141b4bc38[];
extern "C" void BSLines_dtor(BSLines* self);  // 141570c50
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Base {
    char data[0x178];
    __forceinline ~Base() { BSLines_dtor((BSLines*)this); }
};
struct D : Base {
    __forceinline ~D() {
        *(void**)this = BSDynamicLines_vftable;
        // unk170 holds a heap block owned by this object (freed via sub_140eaca30)
        char* heapBlock = *(char**)((char*)this + 0x170);  // src: GUESS (low)
        if (heapBlock) crt_NiFree(heapBlock);
        void* rendererData = *(void**)((char*)this + 0x138);  // src: GUESS (low)
        if (rendererData) {
            // global renderer manager; vtable slot 0x31 releases the render data
            void* renderSys = IRendererResourceManager_pInstance;  // src: GUESS (low)
            (*(void (**)(void*, void*))(*(char**)renderSys + 0xc8))(renderSys, rendererData);
            *(void**)((char*)this + 0x138) = 0;
        }
    }
};
}
struct NiCloningProcess;
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);
extern "C" void* crt_memset(void* d, int c, unsigned long long n);
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_141571190 {
    int* slot;
    int saved;
    TagScope_141571190(int* s, int v) : slot(s), saved(*s) { *s = v; }
    ~TagScope_141571190() { *slot = saved; }
};
}
struct Opaque_141571260_a2;
struct Opaque_141571260_self;
extern "C" void BSDynamicLines_ctor_71300(void* self);
namespace {

struct Base_141571260 {
    __forceinline Base_141571260() { BSLines_ctor_70c10(this); }
    __forceinline ~Base_141571260() { BSDynamicLines_ctor_71300(this); }
};

struct BSDynamicLines_141571260 : Base_141571260 {
    __forceinline BSDynamicLines_141571260(void* a2, uint16_t a3, uint16_t a4, unsigned int a5) {
        *(void**)this = vtbl_141b4bc38;
        *(uint64_t*)((char*)this + 0x164) = 0;
        *((uint8_t*)this + 0x150) = 0xD;
        *(void**)((char*)this + 0x148) = a2;
        *(uint16_t*)((char*)this + 0x15A) = a3;
        *(uint16_t*)((char*)this + 0x158) = a4;
        *(uint32_t*)((char*)this + 0x160) = a5;
        *(long long*)((char*)this + 0x170) = crt_NiMalloc(a5);
    }
};

}
namespace {
// Struct_141571550_srcBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141571550_srcBase {
    unsigned char _pad_0[0x4];
    unsigned char y[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char z[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141571550_srcBase) == 0x10, "Struct_141571550_srcBase layout");
}
extern "C" void NiBound_ComputeFromData(void* out, int n, void* p);
extern "C" long long BSGraphics_PackFloatChannelToBytes(void* p, unsigned int d, void* q, unsigned int n,
                                                        unsigned int s, float a, float b, void* c);
// 140cde250
namespace {
struct TagScope_1415717b0 {
    int* slot;
    int saved;
    TagScope_1415717b0(int* s, int v) : slot(s), saved(*s) { *s = v; }
    ~TagScope_1415717b0() { *slot = saved; }
};
}

// sub_141570d50  name: BSDynamicLines::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141b4bc38 (RTTI BSDynamicLines) = NiObject::CreateClone in include/RE/N/NiObject.h)
// BSDynamicLines::CreateClone
NiObject* BSDynamicLines::CreateClone(void* cloning /* src: GUESS (low) */) {
    SKD_FN(141570d50);
    TagScope tag(0x3D);
    BSDynamicLines* clone = (BSDynamicLines*)(new DynLinesAlloc());  // src: GUESS (medium)
    BSGeometry_CopyMembers((char*)this, (char*)clone, cloning);  // src: GUESS (low)

    // Release the clone's old renderer resource before taking the source's.
    BSGeometryRendererData* oldRes = clone->rendererData;  // src: GUESS (low)
    if (oldRes) {
        void* mgr = IRendererResourceManager_pInstance;
        (*(void (**)(void*, void*))(*(char**)mgr + 0x58))(mgr, oldRes);
    }
    BSGeometryRendererData* newRes = this->rendererData;
    if (newRes) {
        void* mgr = IRendererResourceManager_pInstance;
        (*(void (**)(void*, void*))(*(char**)mgr + 0x50))(mgr, newRes);
        newRes = this->rendererData;
    }
    clone->rendererData = newRes;
    clone->lineCount = this->lineCount;
    clone->vertexCount = this->vertexCount;

    uint32_t newCount = this->dynamicDataSize;  // src: GUESS (medium)
    if (newCount != clone->dynamicDataSize) {
        crt_NiFree((char*)clone->dynamicData);  // src: GUESS (low)
        *(long long*)&clone->dynamicData = crt_NiMalloc(newCount);  // src: GUESS (low)
    }
    clone->dynamicDataSize = newCount;

    size_t copySize = this->dynamicDataSize;  // src: GUESS (medium)
    const Opaque_141570d50_dstData* srcData = (Opaque_141570d50_dstData*)this->dynamicData;  // src: GUESS (medium)
    Opaque_141570d50_dstData* dstData = (Opaque_141570d50_dstData*)clone->dynamicData;  // src: GUESS (medium)
    if (copySize) {
        if (dstData) {
            if (srcData) {
                memcpy(dstData, srcData, copySize);
                return clone;  // src: GUESS (low)
            }
            memset(dstData, 0, copySize);
        }
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
    return clone;  // src: GUESS (low)
}

// sub_141571020  name: BSDynamicLines::LoadBinary  // src: FO4_PDB (order: between 141570d50 and 141571350; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 243, here 208)
// Calls sub_140efc150, two indirect reads through a2+0x298 accumulating into +8, then vtbl+0xA8 call on global; stores result at a1+0x138.
void BSDynamicLines::LoadBinary(NiStream* nifStream /* src: GUESS (high) */) {
    SKD_FN(141571020);
    this->BSGeometry::LoadBinary(nifStream);
    NiBinaryStream* binStream = nifStream->iStr;  // src: GUESS (medium) (iStr is the NiBinaryStream)
    int readSize = 4;  // src: GUESS (low) (element size passed by pointer to the read)
    int bytesRead = ((int (*)(void*, void*, int, int*, int))(*(char**)&binStream->_readFn))(binStream, &this->dynamicDataSize, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 1;
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;
    NiBinaryStream* binStream2 = nifStream->iStr;  // src: GUESS (medium) (same stream, second read)
    *(int*)&binStream2->_absoluteCurrentPos += ((int (*)(void*, void*, unsigned int, int*, int))(*(char**)&binStream2->_readFn))(
        binStream2, this->dynamicData, this->dynamicDataSize, &readSize, 1);
    BSShaderResourceManager* obj = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (low) (global whose vtbl slot 0x15 is called)
    long long result = ((long long (*)(void*, void*, void*, unsigned short, unsigned int))(*(BSShaderResourceManager_vtbl**)(obj))->vf15)(  // src: GUESS (low) (return value stored into rendererData)
        obj, nifStream, (void*)this->vertexDesc.desc, this->vertexCount,
        2u * (unsigned int)this->lineCount);
    *(long long*)&this->rendererData = result;
    return;
}

// sub_141571120  name: BSDynamicLines::SaveBinary  // src: FO4_PDB (order: between 141570d50 and 141571350; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 65, here 82)
// sub_141571120: call sub_140efc400, then vfunc+0x18 on a2->[0x2A0] with a1+0x160, add result into obj+8.
void BSDynamicLines::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(141571120);
    this->BSGeometry::SaveBinary(stream);
    // oStr at 0x2A0 is the output stream; its vtable slot 0x18 does the write
    NiBinaryStream* obj = stream->oStr;  // src: GUESS (medium)
    int sizeArg = 4;  // src: GUESS (low)
    // unk160 is the buffer passed to the stream write; only its address is used
    int written = ((int (*)(void*, void*, unsigned int, int*, int))obj->_writeFn)(obj, &this->dynamicDataSize, 4u, &sizeArg, 1);  // src: GUESS (low)
    *(int*)&obj->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_141571300  name: BSDynamicLines::BSDynamicLines  // src: FO4_PDB (order: between 141570d50 and 141571350; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 69, here 62)
// BSDynamicLines ctor: base init, vtable store, field zeroing, returns this.
BSDynamicLines* BSDynamicLines::Construct_141571300() {
    SKD_FN(141571300);
    this->Construct_141570c10();
    (*(void**)this) = BSDynamicLines_vftable;
    *(unsigned long long*)&this->dynamicDataSize = 0;  // 8-byte write spans dynamicDataSize and the pad after it
    this->dynamicDataAccessSpinLockLockCount = 0;  // inside _pad_164, no named member
    this->dynamicData = nullptr;  // written as 8 bytes, kept as raw store
    this->type = 0xD;
    return this;
}

// sub_141571350  name: BSDynamicLines::~BSDynamicLines  // src: FO4_PDB (BSDynamicLines::~BSDynamicLines, Diaphora partial match (Local affinity, ratio 0.794), agrees with candidate rank 1)
// sub_141571350: BSDynamicLines destructor body (vtable set, release members, tail-call base cleanup)
void BSDynamicLines::Destruct_141571350() {
    SKD_FN(141571350);
    (*(void**)this) = BSDynamicLines_vftable;
    Opaque_141570d50_dstData* extraObj = (Opaque_141570d50_dstData*)this->dynamicData;  // src: GUESS (low)
    if (extraObj)
        crt_NiFree((char*)extraObj);
    // rendererData is released through a virtual call on the global manager
    if (this->rendererData) {
        BSShaderResourceManager* manager = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (low)
        ((void (*)(void*, ...))(*(BSShaderResourceManager_vtbl**)(manager))->vf19)(manager);
        this->rendererData = 0;
    }
    this->Destruct();
}

// sub_141571880  name: BSDynamicLines::`scalar deleting destructor'  // src: FO4_PDB (BSDynamicLines::`scalar deleting destructor', vtinherit sim 0.74)
// BSDynamicLines deleting destructor: release members, run base dtor, optionally free 0x178 bytes
BSDynamicLines* BSDynamicLines::DeletingDtor_141571880(unsigned flags) {
    SKD_FN(141571880);
    D* d = (D*)this;  // src: GUESS (low)
    d->D::~D();
    if (flags & 1)
        operator_delete_sized(this, 0x178);
    return this;
}

// sub_141570f10  name: BSDynamicLines::CopyMembers  // src: FO4_PDB (order: between 141570d50 and 141571350; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 210, here 259)
// sub_141570f10: copy sub-object state from a1 to a2 (fields +0x138..+0x170), buffer copy with errno/EINVAL fallback
void BSDynamicLines::CopyMembers_141570f10(BSDynamicLines* dst /* src: GUESS (medium) */, NiCloningProcess* ctx /* src: GUESS (low) */) {
    SKD_FN(141570f10);
    ((void* (*)(void* a, void* b, NiCloningProcess*))BSGeometry_CopyMembers)(this, dst, ctx);
    if (dst->rendererData)
        (*(void (**)(void*, void*))(*(char**)IRendererResourceManager_pInstance + 0x58))(IRendererResourceManager_pInstance, dst->rendererData);  // rdx = handle (retail)
    BSGeometryRendererData* renderer = this->rendererData;  // src: GUESS (medium)
    if (renderer) {
        (*(void (**)(void*, void*))(*(char**)IRendererResourceManager_pInstance + 0x50))(IRendererResourceManager_pInstance, renderer);
        renderer = this->rendererData;
    }
    dst->rendererData = renderer;
    dst->lineCount = this->lineCount;
    dst->vertexCount = this->vertexCount;
    uint32_t count = this->dynamicDataSize;  // src: GUESS (medium)
    if (count != dst->dynamicDataSize) {
        ((void (*)(const char* a))crt_NiFree)((char*)dst->dynamicData);
        dst->dynamicData = (void*)crt_NiMalloc(count);
    }
    Opaque_141570d50_dstData* buffer = (Opaque_141570d50_dstData*)dst->dynamicData;  // src: GUESS (medium)
    dst->dynamicDataSize = count;
    size_t bufferSize = this->dynamicDataSize;  // src: GUESS (medium)
    const Opaque_141570d50_dstData* src = (Opaque_141570d50_dstData*)this->dynamicData;  // src: GUESS (medium)
    if (bufferSize) {
        if (buffer) {
            if (src) {
                crt_memcpy(buffer, src, bufferSize);
                return;
            }
            crt_memset(buffer, 0, bufferSize);
        }
        // EINVAL (0x16) on invalid buffer arguments
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

// sub_141571190  name: BSDynamicLines::CreateObject  // src: FO4_PDB (order: between 141570d50 and 141571350; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 205, here 201)
// sub_141571190: cloned from sub_1415717b0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141571190: allocate and init a BSDynamicLines object under a TLS tag scope (0x3d).
// static
BSDynamicLines* BSDynamicLines::CreateObject() {
    SKD_FN(141571190);
    ModuleTlsBlock* base = *(ModuleTlsBlock**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (per-thread block from TLS index)
    int* slot = (int*)&base->memContext;  // src: GUESS (medium) (TLS per-thread tag slot)
    BSDynamicLines* result = nullptr;  // src: GUESS (high) (returned value)
    {
        TagScope_141571190 tag(slot, 0x3d);  // src: GUESS (high) (RAII tag scope restored on exit)
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BSDynamicLines* obj = (BSDynamicLines*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x178, 0, 0);  // src: GUESS (high) (allocated object, size 0x178)
        if (obj) {
            obj->Construct_141570c10();
            (*(void**)obj) = BSDynamicLines_vftable;
            *(unsigned long long*)&obj->dynamicDataSize = 0;  // dynamicDataSize + dynamicDataAccessSpinLock zeroed as one 8-byte write
            obj->dynamicDataAccessSpinLockLockCount = 0;
            obj->dynamicData = nullptr;
            obj->type = 0xd;
            result = obj;
        }
    }
    return result;
}

// sub_141571260  name: BSDynamicLines::BSDynamicLines  // src: FO4_PDB (order: between 141570d50 and 141571350; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 156, here 153)
// sub_141571260 - BSDynamicLines::BSDynamicLines constructor
void* BSDynamicLines::Construct_141571260(void* a2__p, uint16_t vertexCount /* src: GUESS (medium) */, uint16_t lineCount /* src: GUESS (medium) */, unsigned int vertexFlags /* src: GUESS (medium) */) {
    SKD_FN(141571260);
    Opaque_141571260_self* self = (Opaque_141571260_self*)this;
    Opaque_141571260_a2* a2 = (Opaque_141571260_a2*)a2__p;
    __assume(self != nullptr);
    return new (self) BSDynamicLines_141571260(a2, vertexCount, lineCount, vertexFlags);
}

// sub_1415714f0  name: BSDynamicLines::SetDynamicDataSize  // src: FO4_PDB (BSDynamicLines::SetDynamicDataSize, Diaphora partial match (Local affinity, ratio 0.823), agrees with candidate rank 1)
// sub_1415714f0: set id at +0x160; on change, release old +0x170 and store sub_140eac790(id).
void BSDynamicLines::SetDynamicDataSize(unsigned int auiDynamicDataSize /* name src: FO4_PDB */) {
    SKD_FN(1415714f0);
    // Unchanged id: only the stored value is rewritten, no handler swap.
    if (auiDynamicDataSize == this->dynamicDataSize) {
        this->dynamicDataSize = auiDynamicDataSize;
        return;
    }
    // Release the old handler before replacing it.
    ((void (*)(const char* a))crt_NiFree)((char*)this->dynamicData);
    this->dynamicData = ((void* (*)(unsigned int))crt_NiMalloc)(auiDynamicDataSize);
    this->dynamicDataSize = auiDynamicDataSize;
}

// sub_141571550  name: BSDynamicLines::UpdateDynamicPositions  // src: FO4_PDB (order: between 1415714f0 and 141572270; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 209, here 267)
// sub_141571550: three strided vtable dispatches on the global object (offsets +0, +4, +8), then optional sub_140efe640 when a3 is set.
long long BSDynamicLines::UpdateDynamicPositions(char* dst /* src: GUESS (low) */, bool computeBound /* src: GUESS (medium) */) {
    SKD_FN(141571550);
    Struct_141571550_srcBase* srcBase = (Struct_141571550_srcBase*)this->dynamicData;  // src: GUESS (medium)
    unsigned int srcFlags = (*(unsigned int*)&this->vertexDesc.desc >> 2) & 0x3C;  // src: GUESS (low)
    // Copy the x, y, z floats of each point, one component per dispatch.
    (*(void (**)(void*, void*, unsigned int, void*, int, unsigned int, void*))(*(char**)IRendererResourceManager_pInstance + 0x78))(
        IRendererResourceManager_pInstance, srcBase, srcFlags, dst, 0xC, this->vertexCount, 0);
    (*(void (**)(void*, void*, unsigned int, void*, int, unsigned int, void*))(*(char**)IRendererResourceManager_pInstance + 0x78))(
        IRendererResourceManager_pInstance, &srcBase->y, srcFlags, dst + 4, 0xC, this->vertexCount, 0);
    long long callResult = (*(long long (**)(void*, void*, unsigned int, void*, int, unsigned int, void*))(*(char**)IRendererResourceManager_pInstance + 0x78))(
        IRendererResourceManager_pInstance, &srcBase->z, srcFlags, dst + 8, 0xC, this->vertexCount, 0);  // src: GUESS (medium)
    if (computeBound) {
        NiBound_ComputeFromData(&this->modelBound, this->vertexCount, dst);
        return callResult;  // src: GUESS (low)
    }
    return callResult;  // src: GUESS (low)
}

// sub_141571670  name: BSDynamicLines::UpdateDynamicColors  // src: FO4_PDB (order: between 141571550 and 141571880; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 312, here 314)
// sub_141571670: four strided sub_141019090 calls over a1's table at +0x170 with a2 stride 4.
long long BSDynamicLines::UpdateDynamicColors(char* outBuffer /* src: GUESS (low) */) {
    SKD_FN(141571670);
    // vertexDesc is read as one 64-bit word; its bit fields select the table index and stride
    unsigned long long vertexDescBits = *(unsigned long long*)(&this->vertexDesc);  // src: GUESS (medium)
    char* tableBase = (char*)(((vertexDescBits >> 0x16) & 0x3C) + (unsigned long long)this->dynamicData);  // src: GUESS (low)
    unsigned int stride = (vertexDescBits >> 2) & 0x3C;  // src: GUESS (low)
    BSGraphics_PackFloatChannelToBytes(tableBase, stride, outBuffer, 0x10u, this->vertexCount, 0.0f, 1.0f, nullptr);
    BSGraphics_PackFloatChannelToBytes(tableBase + 1, stride, outBuffer + 4, 0x10u, this->vertexCount, 0.0f, 1.0f, nullptr);
    BSGraphics_PackFloatChannelToBytes(tableBase + 2, stride, outBuffer + 8, 0x10u, this->vertexCount, 0.0f, 1.0f, nullptr);
    return BSGraphics_PackFloatChannelToBytes(tableBase + 3, stride, outBuffer + 0xC, 0x10u, this->vertexCount, 0.0f, 1.0f, nullptr);
}

// sub_1415717b0  name: BSDynamicLines::AllocateAndConstruct  // src: GUESS (confidence: medium) (allocates 0x178-byte object via MemoryManager, runs constructor, sets vtable and type 0xd, called by)
// sub_1415717b0: allocate and init a BSDynamicLines object under a TLS tag scope (0x3d).
// static
BSDynamicLines* BSDynamicLines::AllocateAndConstruct() {
    SKD_FN(1415717b0);
    ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low) (TLS block base)
    int* slot = (int*)&base->memContext;  // src: GUESS (medium) (TLS tag slot)
    BSDynamicLines* r = nullptr;  // src: GUESS (high) (return value)
    {
        TagScope_1415717b0 tag(slot, 0x3d);  // src: GUESS (medium) (scoped tag restore)
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BSDynamicLines* obj = (BSDynamicLines*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x178, 0, 0);  // src: GUESS (medium)
        if (obj) {
            obj->Construct_141570c10();
            (*(void**)obj) = BSDynamicLines_vftable;
            *(unsigned long long*)&obj->dynamicDataSize = 0;
            obj->dynamicDataAccessSpinLockLockCount = 0;
            obj->dynamicData = nullptr;
            obj->type = 0xd;
            r = obj;
        }
    }
    return r;
}

// sub_141571490  name: BSDynamicLines::Unlock  // src: GUESS (confidence: medium) (checks owner thread id at +0x164, decrements recursion count at +0x168, clears owner on final releas)
// sub_141571490: recursive lock release (owner check, recursion count at +0x168, owner tid at +0x164)
unsigned long BSDynamicLines::Unlock() {
    SKD_FN(141571490);
    _mm_lfence();  // order the owner read before the recursion count reads
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high)
    if (this->dynamicDataAccessSpinLock == threadId) {
        if (this->dynamicDataAccessSpinLockLockCount == 1) {
            // final release: clear owner, then drop the count to 0 with a CAS
            this->dynamicDataAccessSpinLock = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&this->dynamicDataAccessSpinLockLockCount, 0, 1);
        } else {
            // nested release: just decrement the recursion count
            _InterlockedDecrement((volatile long*)&this->dynamicDataAccessSpinLockLockCount);
        }
    }
    return threadId;  // src: GUESS (low)
}
