// NiPSysData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysData.h
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiParticlesData.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiStream.h"
#include "types/NiPSysData.h"
#include <intrin.h>
#include <string.h>
#include "types/NiObject.h"
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140faadf0_cursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140faadf0_cursor {
    unsigned long long unk00;  // 00
};
}

namespace {
// Struct_140faadf0_rotations_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140faadf0_rotations_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140faadf0_rotations_el) == 0x10, "Struct_140faadf0_rotations_el layout");
}

namespace {
// Struct_140faadf0_rotationAxes_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140faadf0_rotationAxes_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140faadf0_rotationAxes_el) == 0xC, "Struct_140faadf0_rotationAxes_el layout");
}

namespace {
// Struct_140fab3c0_dstEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fab3c0_dstEntry {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
    unsigned short unk1C;               // 1C
    unsigned short unk1E;               // 1E
};
static_assert(sizeof(Struct_140fab3c0_dstEntry) == 0x20, "Struct_140fab3c0_dstEntry layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_141a628d8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiParticlesData* NiParticlesData_ctor(void* a1);  // 140f145f0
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

struct NiPSysData_140faa8a0 {
    void* vftable;
    char pad08[0x88];
    uint64_t f90;
    uint64_t f98;
    uint32_t fa0;
    uint32_t fa4;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiPSysData_140faa8a0() {
        NiParticlesData_ctor(this);
        vftable = vtbl_141a628d8;
        f90 = 0;
        f98 = 0;
        fa0 = 0;
    }
};
}
extern "C" void crt_NiMalloc(long long id);  // 140eac790
extern "C" void NiQuaternion_ToAngleAxis(char* a, char* b, char* c);  // 140ef9020
extern "C" long long NiParticleInfo_ctor(char* p);  // 140fc1330
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
namespace {
typedef void* (*Alloc4Fn)(long long);
inline void* alloc4(long long n) { return ((Alloc4Fn)crt_NiMalloc)(n); }
}
extern "C" bool NiParticlesData_IsEqual();  // 140f14540
extern "C" bool NiParticleInfo_IsEqual(void* a, void* b);  // 140fc15e0
extern "C" char DAT_141a628d8[];
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" const uint16_t DAT_141a62788;
struct MemoryManager;
// 140cde250
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope_140fab1b0 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_140fab1b0(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope_140fab1b0() { *slot = old; }
};
}
extern "C" unsigned int DAT_14369a278;
// 140cde250
namespace {
struct TagScope_140fab570 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_140fab570(unsigned* s /* src: GUESS (medium) */) : slot(s), old(*s) { *s = 0x42; }
    ~TagScope_140fab570() { *slot = old; }
};
}

// sub_140faa8a0  name: NiPSysData::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a628d8 (RTTI NiPSysData) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysData::CreateClone
NiObject* NiPSysData::CreateClone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(140faa8a0);
    TagScope scope(0x42);
    NiPSysData_140faa8a0* clone = new NiPSysData_140faa8a0();  // src: GUESS (medium)
    this->CopyMembers((NiPSysData*)clone, (NiCloningProcess*)cloning);  // src: GUESS (low)
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_140faadf0  name: NiPSysData::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_140faadf0: rebuild per-slot arrays on a1 (count at +0x12), then alloc/memset tail via a2 version gate.
long long NiPSysData::LoadBinary_140faadf0(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140faadf0);
    unsigned long long vertexCount;  // src: GUESS (medium)
    unsigned long long count;  // src: GUESS (medium)
    unsigned long long allocBytes;  // src: GUESS (medium)
    unsigned long long allocBytes2;  // src: GUESS (medium)
    u64 mulHi;  // src: GUESS (high)
    char* buf;  // src: GUESS (medium)
    char* tmpPtr;  // src: GUESS (low)
    long long readCount;  // src: GUESS (low)
    long long retval;  // src: GUESS (medium)
    long long infoArray;  // src: GUESS (medium)
    long long infoCur;  // src: GUESS (medium)
    NiBinaryStream* streamObj;  // src: GUESS (medium)
    unsigned readRes;  // src: GUESS (medium)

    this->NiParticlesData::LoadBinary(stream);
    if (stream->nifMaxVersion < 0xA030005u && this->rotations) {
        this->rotationAngles = alloc4(4LL * this->maxNumVertices);
        vertexCount = this->maxNumVertices;
        tmpPtr = (char*)vertexCount;
        allocBytes = _umul128(vertexCount, 0xCULL, &mulHi);
        if (mulHi) allocBytes = ~0ULL;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes, 0, 0);
        tmpPtr = buf;
        if (buf) {
            if (vertexCount) {
                char* cursor = buf + 8;  // src: GUESS (low)
                do {
                    ((Struct_140faadf0_cursor*)cursor)[-1].unk00 = 0;
                    *(unsigned*)cursor = 0;
                    cursor += 12;
                    --vertexCount;
                } while (vertexCount);
            }
        } else {
            buf = 0;
        }
        *(char**)&this->rotationAxes = buf;
        for (unsigned short i = 0; i < this->maxNumVertices; ++i)
            NiQuaternion_ToAngleAxis((char*)((Struct_140faadf0_rotations_el*)this->rotations)[i].unk00,
                                     (char*)&((unsigned int*)this->rotationAngles)[i],
                                     (char*)((Struct_140faadf0_rotationAxes_el*)this->rotationAxes)[i].unk00);
        this->SetRotations(0);
    }

    count = this->maxNumVertices;
    tmpPtr = (char*)count;
    allocBytes2 = _umul128(count, 0x20ULL, &mulHi);
    if (mulHi) allocBytes2 = ~0ULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    retval = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes2, 0, 0);  // src: GUESS (low)
    infoArray = retval;
    readCount = retval;
    if (retval) {
        for (infoCur = retval; count; --count) {
            retval = NiParticleInfo_ctor((char*)infoCur);  // src: GUESS (low)
            infoCur += 0x20;
        }
    } else {
        infoArray = 0;
    }
    *(long long*)&this->particleInfo = infoArray;

    if (stream->nifMaxVersion < 0x14000002u) {
        if (this->rotationAngles) {
            void* speeds = alloc4(4LL * this->maxNumVertices);  // src: GUESS (low)
            this->rotationSpeeds = speeds;
            return (long long)crt_memset(speeds, 0, 4ULL * this->maxNumVertices);  // src: GUESS (low)
        }
    } else {
        streamObj = stream->iStr;
        *(unsigned*)&readCount = 1;
        readRes = (((unsigned int (*)(char*, char**, int, long long*, int))streamObj->_readFn))((char*)streamObj, &tmpPtr, 1, &readCount, 1);
        streamObj->_absoluteCurrentPos += readRes;
        retval = readRes;
        if ((unsigned char)(unsigned long long)tmpPtr) {
            retval = (long long)alloc4(4LL * this->maxNumVertices);
            *(long long*)&this->rotationSpeeds = retval;
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_140fab060  name: NiPSysData::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140fab060: calls sub_140f14060, then invokes object's fn-ptr at +0x18 with a bool flag and accumulates result into obj+8.
void NiPSysData::SaveBinary(NiStream* stream) {
    SKD_FN(140fab060);
    this->NiParticlesData::SaveBinary(stream);
    bool hasRotationSpeeds = this->rotationSpeeds != nullptr;  // src: GUESS (medium)
    int count = 1;  // src: GUESS (low)
    NiBinaryStream* oStream = stream->oStr;  // src: GUESS (low)
    // Callback takes (stream, flag, 1, &count, 1); the return value is added into the stream's counter at +8.
    int written = (((int (*)(void*, bool*, int, int*, int))oStream->_writeFn))(oStream, &hasRotationSpeeds, 1, &count, 1);  // src: GUESS (medium)
    *(int*)&oStream->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140fab0d0  name: NiPSysData::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140fab0d0: compares two records (count at +0x7c, 0x20-stride entries at +0x90, float array at +0x98, words at +0xa0/+0xa2).
bool NiPSysData::IsEqual(NiObject* object) {
    SKD_FN(140fab0d0);
    if (!NiParticlesData_IsEqual())
        return false;
    // object is the same record type; viewed as NiPSysData for its fields
    NiPSysData* other = (NiPSysData*)object;  // src: GUESS (medium)
    void* otherRotationSpeeds = other->rotationSpeeds;  // src: GUESS (medium)
    if (this->rotationSpeeds) {
        if (!otherRotationSpeeds)
            return false;
    } else if (otherRotationSpeeds) {
        return false;
    }
    uint16_t i = 0;  // src: GUESS (high)
    if (this->active == 0)
        goto final_cmp;
    do {
        uint32_t idx = i;  // src: GUESS (high)
        if (!NiParticleInfo_IsEqual((char*)this->particleInfo + 0x20 * idx, (char*)other->particleInfo + 0x20 * idx))
            return false;
        char* speeds = (char*)this->rotationSpeeds;  // src: GUESS (medium)
        if (speeds) {
            if (*(float*)((char*)other->rotationSpeeds + 4 * idx) != *(float*)(speeds + 4 * idx))
                return false;
        }
        ++i;
    } while (i < this->active);
final_cmp:
    return this->addedParticleCount == other->addedParticleCount &&
           this->addedParticleBaseIndex == other->addedParticleBaseIndex;  // src: GUESS (confidence: medium) (read off the code: member none)
}

// sub_140fab280  name: NiPSysData::~NiPSysData  // src: LE_MAP (??1NiPSysData@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// NiPSysData deleting-chain stage: reset vtable, free members at +0x90/+0x98, tail-call base dtor.
void** NiPSysData::Destruct() {
    SKD_FN(140fab280);
    (*(void**)this) = NiPSysData_vftable;
    NiParticleInfo* particleInfo = this->particleInfo;  // +0x90
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(particleInfo, false);
    crt_NiFree((char*)this->rotationSpeeds);  // +0x98
    return this->NiParticlesData::Destruct();
}

// sub_140fab3c0  name: NiPSysData::RemoveParticle  // src: FO4_PDB (NiPSysData::RemoveParticle, Diaphora partial match (Local affinity, ratio 0.890), agrees with candidate rank 1)
// sub_140fab3c0: shift entry (a2-th slot) from last slot (v3=count-1) and mirror the parallel u32 array at +0x98.
__int64 NiPSysData::RemoveParticle_140fab3c0(unsigned short usParticle /* name src: FO4_PDB */) {
    SKD_FN(140fab3c0);
    unsigned short lastIndex = this->active - 1;  // src: GUESS (medium)
    this->NiParticlesData::RemoveParticle_140f14e40(usParticle);
    __int64 ret;  // src: GUESS (low)
    if (usParticle != lastIndex) {
        char* particles = (char*)this->particleInfo;  // src: GUESS (medium)
        Struct_140fab3c0_dstEntry* srcEntry = &((Struct_140fab3c0_dstEntry*)particles)[lastIndex];  // src: GUESS (medium)
        Struct_140fab3c0_dstEntry* dstEntry = &((Struct_140fab3c0_dstEntry*)particles)[usParticle];  // src: GUESS (medium)
        dstEntry->unk00 = srcEntry->unk00;
        dstEntry->unk04 = srcEntry->unk04;
        dstEntry->unk08 = srcEntry->unk08;
        dstEntry->unk0C = srcEntry->unk0C;
        dstEntry->unk10 = srcEntry->unk10;
        dstEntry->unk14 = srcEntry->unk14;
        dstEntry->unk18 = srcEntry->unk18;
        dstEntry->unk1A = srcEntry->unk1A;
        dstEntry->unk1C = srcEntry->unk1C;
        ret = srcEntry->unk1E;
        dstEntry->unk1E = ret;
        char* speeds = (char*)this->rotationSpeeds;  // src: GUESS (medium)
        if (speeds) {
            ret = ((unsigned int*)speeds)[lastIndex];
            ((unsigned int*)speeds)[usParticle] = ret;
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140fab490  name: NiPSysData::ResolveAddedParticles  // src: FO4_PDB (by vtable slot, confidence: high: slot 0x2a of NiPSysData; Fallout 4's order of the class's own methods, which LE's shorter table has too; CommonLib counts one more slot)
// Appends the waiting new particles to the live ones. addedParticleBaseIndex is the end of the particles that are initialised already:
// when particles died since, the slots from the live count up to there are initialised one by one (slot 0x27).
int NiPSysData::ResolveAddedParticles() {
    SKD_FN(140fab490);
    uint16_t& initialisedEnd = this->addedParticleBaseIndex;
    uint16_t particle = this->active;
    if (particle < initialisedEnd) {
        this->active = initialisedEnd + this->addedParticleCount;
        auto initialise = (void (*)(NiPSysData* self, unsigned particle))(*(const NiPSysData_vtbl* const*)this)->RemoveParticle;
        // Both limits are read again after each call.
        while (particle < initialisedEnd && initialisedEnd < this->active)
            initialise(this, particle++);
        if (particle < initialisedEnd)
            this->active = particle;
    } else {
        this->active = particle + this->addedParticleCount;
    }
    initialisedEnd = this->active;
    this->addedParticleCount = 0;
    return 0;
}

// sub_140fab530  name: NiPSysData::NiPSysData  // src: EXE (RTTI NiPSysData; constructor stores vtbl_141a628d8)
// NiPSysData::NiPSysData() -- base ctor call, vtable store, zero-init of +0x90/+0x98/+0xA0; returns this.
NiPSysData* NiPSysData::Construct() {
    SKD_FN(140fab530);
    this->NiParticlesData::Construct();
    // store the NiPSysData vtable pointer over the base vtable
    (*(void**)this) = NiPSysData_vftable;
    // zero-init particleInfo, rotationSpeeds, addedParticleCount (widths kept as in the original stores)
    this->particleInfo = nullptr;
    this->rotationSpeeds = nullptr;
    // 32-bit store at +0xA0 covers addedParticleCount (uint16_t) and the padding after it
    *(unsigned int*)&this->addedParticleCount = 0;
    return this;
}

// sub_140fab640  name: NiPSysData::~NiPSysData  // src: COMMONLIB (vtable slot 0x0: ~NiPSysData() override)
// NiPSysData deleting dtor (sub_140fab640): vtbl store, member releases, base dtor, optional sized free.
NiPSysData* NiPSysData::DeletingDtor(char flags /* src: GUESS (medium) */) {
    SKD_FN(140fab640);
    (*(void**)this) = NiPSysData_vftable;
    NiParticleInfo* particleInfo = this->particleInfo;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(particleInfo, false);
    crt_NiFree((char*)this->rotationSpeeds);
    this->NiParticlesData::Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0xa8u);
    return this;
}

// sub_140fa3e20  name: NiPSysData::AddParticle  // src: FO4_PDB (by vtable slot, confidence: high: slot 0x29 of NiPSysData; Fallout 4's order of the class's own methods, which LE's shorter table has too; CommonLib counts one more slot)
// sub_140fa3e20: advances and returns the next 16-bit index from [rcx+0xa2] + [rcx+0xa0] (bounded by [rcx+0x12]), or DAT_141a62788 when exhausted.
uint16_t NiPSysData::AddParticle() {
    SKD_FN(140fa3e20);
    uint16_t* self /* src: GUESS (low) */ = (uint16_t*)this;
    uint16_t count = self[0x50];  // src: GUESS (medium) (emitted count, offset 0xA0)
    uint16_t limit = self[0x09];  // src: GUESS (medium) (limit, offset 0x12)
    uint16_t base;  // src: GUESS (medium) (range start, offset 0xA2)

    // First index of a new run restarts from the saved base.
    if (!count) {
        base = self[0x3E];
        self[0x51] = base;
    } else {
        base = self[0x51];
    }

    if ((uint32_t)base + (uint32_t)count < (uint32_t)limit) {
        self[0x50] = count + 1;
        return base + count;
    }

    return kInt16_65535_copy2;
}

// sub_140fab1b0  name: NiPSysData::CreateObject  // src: FO4_PDB (order: between 140fab0d0 and 140fab380; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 188, here 194)
// Allocates and initializes an NiPSysData object (0xA8 bytes) under a TLS tag scope; returns it or null.
// static
NiPSysData* NiPSysData::CreateObject() {
    SKD_FN(140fab1b0);
    TagScope_140fab1b0 tag(0x42);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiPSysData* obj = (NiPSysData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xa8, 0, false);  // src: GUESS (high)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        (*(void**)obj) = NiPSysData_vftable;
        obj->particleInfo = nullptr;
        obj->rotationSpeeds = nullptr;
        // addedParticleCount is cleared as a 32-bit store covering A0-A3
        *(unsigned*)&obj->addedParticleCount = 0;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140fab570  name: NiPSysData::CreateObject  // src: LE_MAP (?CreateObject@NiPSysData@@SAPAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 3.6)
// static
NiPSysData* NiPSysData::CreateObject_140fab570() {
    SKD_FN(140fab570);
    // per-thread tag held for the duration of the allocation
    TagScope_140fab570 tag((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768));  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiPSysData* data = (NiPSysData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xA8, 0, false);  // src: GUESS (medium)
    if (data) {
        data->NiParticlesData::Construct();  // src: GUESS (low)
        (*(void**)data) = NiPSysData_vftable;
        data->particleInfo = nullptr;
        data->rotationSpeeds = nullptr;
        // 4-byte store covers addedParticleCount and its pad; keep width as in original
        *(unsigned int*)&data->addedParticleCount = 0;
        return data;  // src: GUESS (low)
    }
    return nullptr;
}
