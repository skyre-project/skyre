// NiParticles: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiParticles.h
#include "types/NiBinaryStream.h"
#include "types/NiRefObject.h"
#include "types/NiCollisionObject.h"
#include "types/BSGeometry.h"
#include "types/NiParticles.h"
#include "types/NiStream.h"
#include <intrin.h>
#include "types/NiAVObject.h"
#include <stdint.h>
#include "types/NiParticlesData.h"
#include <windows.h>
#include "types/BSShaderResourceManager.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "types/NiParticleSystem.h"
#include "types/IRendererResourceManager.h"
#include "types/BSGeometryRendererData.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f04ef0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f04ef0_d {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0xE4];          // 10  src: SHAPE (embedded object: address only)
    int unkF4;                          // F4
};
static_assert(sizeof(Struct_140f04ef0_d) == 0xF8, "Struct_140f04ef0_d layout");
}

namespace {
// Struct_140f050c0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f050c0_vtbl {
    unsigned char _pad_0[0x138];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f050c0_vtbl) == 0x140, "Struct_140f050c0_vtbl layout");
}
extern "C" unsigned int sub_140ee0d70(char* a, char* b);
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void NiObjectNET_SetName(char* a);  // 140eeac80
extern "C" void NiGeometry_ctor_0c430(char* p);  // 140f0c430
extern "C" void NiGeometry_LoadBinary(char* a, NiStream* b);  // 140f0aa30
extern "C" void NiGeometry_dtor_0af40(char* p);  // 140f0af40
namespace {
struct Buf {
    alignas(16) char d[0x140];  // retail object rsp0-0x158..-0x18: ctor sub_140f0c430 writes to +0x138
    Buf() { NiGeometry_ctor_0c430(d); }
    ~Buf() { NiGeometry_dtor_0af40(d); }
};
struct Out {
    long long pad[6];
    volatile long* p;
};
}
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
namespace {
struct RefObj {
    Struct_140f050c0_vtbl* vtbl;
    volatile long refCount;
};

__forceinline void AssignRef(RefObj** slot, RefObj* next) {
    RefObj* old = *slot;
    if (old != next) {
        if (next)
            _InterlockedIncrement(&next->refCount);
        *slot = next;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}
}
extern "C" char DAT_141a4b380[];
extern "C" void* DAT_14331d7c0;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BSGeometry;
struct MemoryManager;
struct NiCloningProcess;
namespace {
// Struct_140f04cc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f04cc0_a1 {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
    unsigned char _pad_140[0x20];
    unsigned short unk160;              // 160
    unsigned short unk162;              // 162
    unsigned short unk164;              // 164
    unsigned short unk166;              // 166
};
static_assert(sizeof(Struct_140f04cc0_a1) == 0x168, "Struct_140f04cc0_a1 layout");
}
// Opaque_140f04cc0_oldData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f04cc0_oldData;
namespace {
// Struct_140f04cc0_clone: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f04cc0_clone {
    unsigned char _pad_0[0x138];
    void* unk138;  // 138
    unsigned char _pad_140[0x20];
    unsigned short unk160;              // 160
    unsigned short unk162;              // 162
    unsigned short unk164;              // 164
    unsigned short unk166;              // 166
};
static_assert(sizeof(Struct_140f04cc0_clone) == 0x168, "Struct_140f04cc0_clone layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* BSGeometry_CopyMembers(void* a1, void* a2, NiCloningProcess* a3);
extern "C" BSGeometry* BSGeometry_ctor_fc4b0(BSGeometry* a1);
extern "C" void* vtbl_141a4b380[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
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

struct NiParticles_140f04cc0 {
    char pad[0x168];

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiParticles_140f04cc0() {
        BSGeometry_ctor_fc4b0((BSGeometry*)this);
        *(void***)this = vtbl_141a4b380;
        *(uint64_t*)((char*)this + 0x158) = 0;
        *(uint64_t*)((char*)this + 0x160) = 0;
        *((uint8_t*)this + 0x109) |= 8;
        *((uint8_t*)this + 0x150) = 1;
        *(uint64_t*)((char*)this + 0x148) = 0x0840200004000051ULL;
    }
};

}
extern "C" unsigned int DAT_14369a278;
// 140cde250
namespace {
struct TagScope_140f05380 {
    unsigned* slot;
    unsigned old;
    TagScope_140f05380(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f05380() { *slot = old; }
};
}
extern "C" volatile long DAT_14331d858[];
extern "C" float DAT_1420cf0b0[];
extern "C" char DAT_141b5be28[];
namespace {
struct TagScope_140f05780 {
    unsigned int* slot;
    unsigned int old;
    TagScope_140f05780(unsigned int* s) : slot(s), old(*s) { *s = 0x3D; }
    ~TagScope_140f05780() { *slot = old; }
};
}

// sub_140f04ef0  name: NiParticles::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140f04ef0: refresh self's shared handle from buf and dispatch four 2-byte records through the stream's callback.
void NiParticles::LoadBinary(NiStream* stream) {
    SKD_FN(140f04ef0);
    if (stream->header.version >= 0x64u) {
        this->BSGeometry::LoadBinary(stream);
    } else {
        Buf buf;  // src: GUESS (low) scratch buffer filled by sub_140f0aa30
        NiGeometry_LoadBinary(buf.d, stream);
        sub_140ee0d70((char*)this, buf.d);
        Out& o = *(Out*)((Struct_140f04ef0_d*)buf.d)->unk10;  // src: GUESS (low) retail passes buf+0x10 (rsp0-0x148) to sub_140eeac80
        ((void (*)(char*, void*))NiObjectNET_SetName)((char*)this, o.pad);
        volatile long* newHandle = o.p;  // src: GUESS (medium) shared handle taken from buf
        NiCollisionObject* oldHandle = this->collisionObject;  // src: GUESS (medium) previous handle
        if (((volatile long*)oldHandle) != newHandle) {
            if (newHandle)
                _InterlockedIncrement(newHandle + 2);
            *(volatile long**)&this->collisionObject = newHandle;
            if (oldHandle && _InterlockedExchangeAdd((volatile long*)oldHandle + 2, 0xFFFFFFFF) == 1)
                oldHandle->DeleteThis();
        }
        NiCollisionObject* handleObj = this->collisionObject;  // src: GUESS (low) object behind the handle
        if (handleObj && (char*)handleObj->sceneObject != (char*)this)
            handleObj->SetSceneGraphObject(this);
        this->flags = ((Struct_140f04ef0_d*)buf.d)->unkF4;
    }
    unsigned int streamVersion = stream->header.version;  // src: GUESS (medium) stream header version
    if (streamVersion >= 0x49) {
        NiBinaryStream* iStrObj = stream->iStr;  // src: GUESS (medium) input stream object
        int recLen0 = 2;  // src: GUESS (low) record length, passed by pointer
        *(int*)&iStrObj->_absoluteCurrentPos += (((int (*)(char*, char*, int, int*, int))iStrObj->_readFn))((char*)iStrObj, (char*)&this->farFadeBegin, 2, &recLen0, 1);
        NiBinaryStream* iStrObj1 = stream->iStr;  // src: GUESS (medium) input stream object
        int recLen1 = 2;  // src: GUESS (low) record length, passed by pointer
        *(int*)&iStrObj1->_absoluteCurrentPos += (((int (*)(char*, char*, int, int*, int))iStrObj1->_readFn))((char*)iStrObj1, (char*)&this->farFadeEnd, 2, &recLen1, 1);
        NiBinaryStream* iStrObj2 = stream->iStr;  // src: GUESS (medium) input stream object
        int recLen2 = 2;  // src: GUESS (low) record length, passed by pointer
        *(int*)&iStrObj2->_absoluteCurrentPos += (((int (*)(char*, char*, int, int*, int))iStrObj2->_readFn))((char*)iStrObj2, (char*)&this->nearFadeBegin, 2, &recLen2, 1);
        NiBinaryStream* iStrObj3 = stream->iStr;  // src: GUESS (medium) input stream object
        int recLen3 = 2;  // src: GUESS (low) record length, passed by pointer
        *(int*)&iStrObj3->_absoluteCurrentPos += (((int (*)(char*, char*, int, int*, int))iStrObj3->_readFn))((char*)iStrObj3, (char*)&this->nearFadeEnd, 2, &recLen3, 1);
        streamVersion = stream->header.version;
    }
    if (streamVersion >= 0x64u)
        NiStream_ReadLinkID((char*)stream);
}

// sub_140f050c0  name: NiParticles::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
// NiGeometry/BSGeometry LinkObject
void NiParticles::LinkObject(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f050c0);
    if (stream->header.version < 0x64u) {
        this->NiAVObject::LinkObject(stream);
        RefObj* obj = (RefObj*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
        AssignRef((RefObj**)&this->particleData, obj);
        NiStream_GetObjectFromLinkID(stream);
        if (stream->header.version >= 0x44u) {
            RefObj* prop = (RefObj*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
            if (prop) {
                ((NiAVObject*)prop)->AttachProperty((NiAlphaProperty*)this);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            AssignRef((RefObj**)&this->shaderProperty, prop);
            const NiParticles_vtbl* selfVtbl = (*(const NiParticles_vtbl**)this);
            NiAlphaProperty* property = (NiAlphaProperty*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
            ((void (*)(NiParticles*, NiAlphaProperty*))((const NiAVObject_vtbl*)selfVtbl)->AttachProperty)(this, property);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    } else {
        this->BSGeometry::LinkObject(stream);
        RefObj* obj = (RefObj*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
        AssignRef((RefObj**)&this->particleData, obj);
    }
}

// sub_140f05220  name: NiParticles::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: bool RegisterStreamables(NiStream& a_stream) override)
// sub_140f05220: call this->[0x158]->vfunc[0xd0](obj), then tail-call sub_140efc380((BSGeometry*)this, (NiStream*)a2).
char NiParticles::RegisterStreamables_140f05220(NiStream* stream) {
    SKD_FN(140f05220);
    NiParticlesData* obj = this->particleData;
    ((void (*)(void*, NiStream*))(*(NiParticlesData_vtbl**)(obj))->RegisterStreamables)(obj, stream);
    return this->BSGeometry::RegisterStreamables(stream);
}

// sub_140f05260  name: NiParticles::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f05260: calls sub_140efc400, four vtbl+0x18 accumulations on a2->[0x2A0] into +8, then tail-calls a2 vtbl+0x60.
void NiParticles::SaveBinary(NiStream* stream) {
    SKD_FN(140f05260);
    int itemSize;  // src: GUESS (low) element size passed by pointer to the stream writer
    NiBinaryStream* outStream;  // src: GUESS (medium) stream->oStr, the output NiBinaryStream
    int wrote0;  // src: GUESS (low) bytes written by the first write
    NiBinaryStream* outStream1;  // src: GUESS (medium) outStream reloaded for the second write
    int wrote1;  // src: GUESS (low) bytes written by the second write
    NiBinaryStream* outStream2;  // src: GUESS (medium) outStream reloaded for the third write
    int wrote2;  // src: GUESS (low) bytes written by the third write
    NiBinaryStream* outStream3;  // src: GUESS (medium) outStream reloaded for the fourth write
    this->BSGeometry::SaveBinary(stream);
    outStream = stream->oStr;
    itemSize = 2;
    wrote0 = (((int (*)(void*, void*, int, int*, int))outStream->_writeFn))(outStream, &this->farFadeBegin, 2, &itemSize, 1);
    itemSize = 2;
    *(int*)&outStream->_absoluteCurrentPos += wrote0;
    outStream1 = stream->oStr;
    wrote1 = (((int (*)(void*, void*, int, int*, int))outStream1->_writeFn))(outStream1, &this->farFadeEnd, 2, &itemSize, 1);
    itemSize = 2;
    *(int*)&outStream1->_absoluteCurrentPos += wrote1;
    outStream2 = stream->oStr;
    wrote2 = (((int (*)(void*, void*, int, int*, int))outStream2->_writeFn))(outStream2, &this->nearFadeBegin, 2, &itemSize, 1);
    itemSize = 2;
    *(int*)&outStream2->_absoluteCurrentPos += wrote2;
    outStream3 = stream->oStr;
    *(int*)&outStream3->_absoluteCurrentPos += (((int (*)(void*, void*, int, int*, int))outStream3->_writeFn))(outStream3, &this->nearFadeEnd, 2, &itemSize, 1);
    return (void)(stream->SaveLinkID(this->particleData));
}

// sub_140f05470  name: NiParticles::NiParticles  // src: FO4_PDB (order: between 140f05260 and 140f055e0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 148, here 161)
// NiParticles ctor (base ctor, vptr, refcounted ptr swap at +0x158, flag init)
NiParticles* NiParticles::Construct_140f05470(volatile signed __int32* newData /* src: GUESS (medium) */) {
    SKD_FN(140f05470);
    this->Construct_140efc4b0();
    (*(void**)this) = NiParticles_vftable;
    this->particleData = 0;
    *(uint64_t*)&this->farFadeBegin = 0;
    NiParticlesData* oldData = this->particleData;  // src: GUESS (medium)
    if ((volatile signed __int32*)oldData != newData) {
        // Take a reference on the new data before releasing the old one.
        if (newData)
            _InterlockedIncrement((volatile long*)&((NiParticlesData*)newData)->_refCount);  // src: GUESS (confidence: low) (read off the code: member NiParticlesData)
        this->particleData = (NiParticlesData*)newData;
        if (oldData && _InterlockedExchangeAdd((volatile long*)&oldData->_refCount, 0xFFFFFFFF) == 1)
            ((NiRefObject*)oldData)->DeleteThis();
    }
    this->flags02 |= 8;
    this->type = 1;
    *(unsigned long long*)&this->vertexDesc = 0x840200004000051ULL;
    return this;
}

// sub_140f05520  name: NiParticles::~NiParticles  // src: FO4_PDB (order: between 140f05260 and 140f055e0; position, no other candidate close, 2 direct neighbours paired; FO4 size 94, here 115)
void NiParticles::Destruct() {
    SKD_FN(140f05520);
    (*(void**)this) = NiParticles_vftable;
    if (this->rendererData) {
        BSShaderResourceManager* mgr = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium) global manager, dispatched via vtable slot 0x90
        ((void (*)(void*, void*))(*(BSShaderResourceManager_vtbl**)(mgr))->DecRefParticleShape)(mgr, this->rendererData);  // rdx = handle (retail)
        this->rendererData = 0;
    }
    NiParticlesData* rc = this->particleData;  // src: GUESS (medium) refcounted particle data
    if (rc && _InterlockedExchangeAdd((volatile long*)rc + 2, -1) == 1)
        rc->DeleteThis();
    this->BSGeometry::Destruct();
}

// sub_140f05720  name: NiParticles::NiParticles  // src: FO4_PDB (order: between 140f055e0 and 140f05990; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 91, here 80)
NiParticles* NiParticles::Construct_140f05720() {
    SKD_FN(140f05720);
    this->Construct_140efc4b0();
    *(void**)this = NiParticles_vftable;
    this->particleData = nullptr;
    this->flags02 |= 8;
    *(uint64_t*)&this->farFadeBegin = 0;
    this->vertexDesc.desc = 0x840200004000051ULL;
    this->type = 1;
    return this;
}

// sub_140f05890  name: NiParticles::~NiParticles  // src: COMMONLIB (vtable slot 0x0: ~NiParticles() override)
NiParticles* NiParticles::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140f05890);
    (*(void**)this) = NiParticles_vftable;
    if (this->rendererData) {
        (*(void (**)(void*, void*))(*(char**)IRendererResourceManager_pInstance + 0x90))(IRendererResourceManager_pInstance, this->rendererData);  // rdx = handle (retail)
        this->rendererData = 0;
    }
    NiParticlesData* particleRef /* src: GUESS (medium) */ = this->particleData;  // particleData is refcounted, released here
    if (particleRef && _InterlockedExchangeAdd((volatile long*)&particleRef->_refCount, -1) == 1)
        ((NiRefObject*)particleRef)->DeleteThis();
    this->BSGeometry::Destruct();
    if (freeMemory & 1)
        operator_delete_sized(this, 0x168);
    return this;
}

// sub_140f04cc0  name: NiParticles::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140f04cc0: NiParticles::CreateClone
void* NiParticles::CreateClone_140f04cc0(NiCloningProcess* a2) {
    SKD_FN(140f04cc0);
    Struct_140f04cc0_a1* a1 = (Struct_140f04cc0_a1*)this;
    TagScope tag(0x3D);

    Struct_140f04cc0_clone* clone = (Struct_140f04cc0_clone*)(new NiParticles_140f04cc0());
    BSGeometry_CopyMembers(a1, clone, a2);

    clone->unk160 = a1->unk160;
    clone->unk162 = a1->unk162;
    clone->unk164 = a1->unk164;
    clone->unk166 = a1->unk166;

    Opaque_140f04cc0_oldData* oldData = (Opaque_140f04cc0_oldData*)clone->unk138;
    if (oldData) {
        void* mgr = IRendererResourceManager_pInstance;
        (*(void (**)(void*, void*))(*(char**)mgr + 0x90))(mgr, oldData);
    }

    void* srcData = a1->unk138;
    if (srcData) {
        void* mgr = IRendererResourceManager_pInstance;
        (*(void (**)(void*, void*))(*(char**)mgr + 0x88))(mgr, srcData);
        clone->unk138 = a1->unk138;
    }

    return clone;
}

// sub_140f05380  name: NiParticles::CreateObject  // src: FO4_PDB (order: between 140f05370 and 140f05470; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 227, here 219)
// sub_140f05380: sets TLS tag 0x3D around allocating and constructing an NiParticles (0x168 bytes); returns it or null.
// static
NiParticles* NiParticles::CreateObject() {
    SKD_FN(140f05380);
    TagScope_140f05380 tag((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768), 0x3D);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiParticles* particles = (NiParticles*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x168, 0, false);  // src: GUESS (medium)
    if (particles) {
        particles->Construct_140efc4b0();  // src: GUESS (low)
        (*(void**)particles) = NiParticles_vftable;
        particles->particleData = 0;
        *(uint64_t*)&particles->farFadeBegin = 0;
        particles->flags02 |= 8;
        particles->type = 1;
        *(uint64_t*)&particles->vertexDesc = 0x840200004000051ULL;
    }
    return particles;  // src: GUESS (low)
}

// sub_140f055e0  name: NiParticles::UpdateGlobalEmissionScale  // src: FO4_PDB (NiParticles::UpdateGlobalEmissionScale, exact hash of the masked bytes, unique on both sides)
// sub_140f055e0: swap DAT_14331d858 with 0 (atomic); store (a1/old)^2 into DAT_1420cf0b0, or 1.0f when old <= a1.
// static
void NiParticles::UpdateGlobalEmissionScale(unsigned int a1 /* src: GUESS (low) */) {
    SKD_FN(140f055e0);
    // Atomically take the counter value and reset it to 0.
    unsigned int old = (unsigned int)_InterlockedExchange(NiParticles_uiParticlesUpdatedThisFrameS, 0);  // src: GUESS (medium)
    if (old <= a1) {
        NiParticles_fGlobalEmissionScaleS[0] = 1.0f;
    } else {
        float ratio = (float)(long long)a1 / (float)(long long)old;  // src: GUESS (medium)
        NiParticles_fGlobalEmissionScaleS[0] = ratio * ratio;
    }
}

// sub_140f05650  name: NiParticles::ComputeParticleDistanceFadeSettings  // src: FO4_PDB (order: between 140f05630 and 140f05720; position, no other candidate close, 2 direct neighbours paired; FO4 size 220, here 192)
// sub_140f05650: distance between two points mapped through four u16 thresholds at +0x160..+0x166 to a 0..1 factor
float NiParticles::ComputeParticleDistanceFadeSettings(float* pointA /* src: GUESS (medium) */, float* pointB /* src: GUESS (medium) */) {
    SKD_FN(140f05650);
    NiParticleSystem* thresholds /* src: GUESS (medium) */ = (NiParticleSystem*)this;
    float dx = pointA[0] - pointB[0];  // src: GUESS (medium)
    float dy = pointA[1] - pointB[1];  // src: GUESS (medium)
    float dz = pointA[2] - pointB[2];  // src: GUESS (medium)
    float outerLimit = thresholds->farFadeBegin;  // src: GUESS (medium) u16 at +0x160
    float innerLimit = thresholds->farFadeEnd;  // src: GUESS (medium) u16 at +0x162
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx + dz * dz)));  // src: GUESS (medium)
    float one = *(const float*)kFloat_1_copy10;  // src: GUESS (high) constant 1.0f from DAT_141b5be28
    if (dist >= outerLimit && innerLimit > 0.0f)
        return 0.0f;
    float minDist = thresholds->nearFadeEnd;  // src: GUESS (medium) u16 at +0x166
    if (dist <= minDist)
        return 0.0f;
    if (dist >= innerLimit && innerLimit > 0.0f)
        return one - (dist - innerLimit) / (outerLimit - innerLimit);
    float maxDist = thresholds->nearFadeBegin;  // src: GUESS (medium) u16 at +0x164
    if (dist > maxDist)
        return one;
    return (dist - minDist) / (maxDist - minDist);
}

// sub_140f04e40  name: NiParticles::CopyMembers  // src: FO4_PDB (NiParticles::CopyMembers, name bridge: our GUESS name, sim 0.95, call graph consistent)
__int64 NiParticles::CopyMembers_140f04e40(NiParticles* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f04e40);
    BSGeometry_CopyMembers(this, pDest, kCloning);
    BSGeometryRendererData* oldRendererData = pDest->rendererData;  // src: GUESS (medium)
    pDest->farFadeBegin = this->farFadeBegin;
    pDest->farFadeEnd = this->farFadeEnd;
    pDest->nearFadeBegin = this->nearFadeBegin;
    __int64 retval = this->nearFadeEnd;  // src: GUESS (low)
    pDest->nearFadeEnd = retval;
    if (oldRendererData)
        retval = ((long long (*)(void*, void*))(*(const IRendererResourceManager_vtbl**)IRendererResourceManager_pInstance)->DecRefParticleShape)(IRendererResourceManager_pInstance, oldRendererData);  // rdx = handle (retail); class: GUESS (confidence: medium) (read, not recorded)
    if (this->rendererData) {
        ((void (*)(void*, void*))(*(const IRendererResourceManager_vtbl**)IRendererResourceManager_pInstance)->IncRefParticleShape)(IRendererResourceManager_pInstance, this->rendererData);  // class: GUESS (confidence: medium) (read, not recorded)
        retval = (long long)this->rendererData;
        *(__int64*)&pDest->rendererData = retval;
    }
    return retval;  // src: GUESS (low)
}

// sub_140f05780  name: NiParticles::Create  // src: GUESS (confidence: medium) (allocates 0x168-byte object via MemoryManager, runs base init, sets vtable and defaults, returns it )
// Allocates and initialises a NiParticles object under a TLS tag scope; returns it or nullptr.
// static
NiParticles* NiParticles::Create() {
    SKD_FN(140f05780);
    TagScope_140f05780 tag((unsigned int*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768));
    NiParticles* obj;  // src: GUESS (high)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    obj = (NiParticles*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x168, 0, false);
    if (obj) {
        obj->Construct_140efc4b0();
        (*(void**)obj) = NiParticles_vftable;
        obj->particleData = nullptr;
        *(uint64_t*)&obj->farFadeBegin = 0;
        obj->flags02 |= 8;
        obj->type = 1;
        *(unsigned long long*)(&obj->vertexDesc) = 0x840200004000051ULL;
        return obj;
    }
    return nullptr;
}
