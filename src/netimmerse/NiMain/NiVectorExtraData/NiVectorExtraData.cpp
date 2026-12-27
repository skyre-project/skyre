// NiVectorExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiVectorExtraData.h
#include "types/MemoryManager.h"
#include <stddef.h>
#include "types/NiBinaryStream.h"
#include "types/NiExtraData.h"
#include "types/NiVectorExtraData.h"
#include "types/NiStream.h"
#include <windows.h>
#include <stdint.h>
#include "types/NiCloningProcess.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f19ea0_clone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f19ea0_clone {
    unsigned char _pad_0[0x18];
    int unk18;                          // 18
    int unk1C;                          // 1C
    int unk20;                          // 20
    int unk24;                          // 24
};
static_assert(sizeof(Struct_140f19ea0_clone) == 0x28, "Struct_140f19ea0_clone layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiExtraData_CopyMembers(char* src, char* dst, NiCloningProcess* aw3);  // 140ef9840
extern "C" void* NiExtraData_ctor_f9a70(void** self);  // 140ef9a70
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a4f670[];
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

// Local mirror of the NiVectorExtraData_140f19ea0 layout (the public header is not included to avoid a name clash).
struct NiVectorExtraData_140f19ea0 {
    void* vftable;
    char pad08[0x10];
    unsigned long long f18;
    unsigned long long f20;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiVectorExtraData_140f19ea0() {
        NiExtraData_ctor_f9a70(&vftable);
        vftable = vtbl_141a4f670;
        f20 = 0;
        f18 = 0;
    }
};
}
extern "C" char DAT_141a4f670[];
namespace {
struct VecIn {
    unsigned x;
    float y;
    float z;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
struct TagScope_140f1a210 {
    unsigned* slot;
    unsigned old;
    TagScope_140f1a210(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f1a210() { *slot = old; }
};
}

// sub_140f19ea0  name: NiVectorExtraData::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a4f670 (RTTI NiVectorExtraData) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiVectorExtraData::CreateClone
NiObject* NiVectorExtraData::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(140f19ea0);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    TagScope scope(0x3E);  // src: GUESS (low)
    Struct_140f19ea0_clone* clone = (Struct_140f19ea0_clone*)new NiVectorExtraData_140f19ea0();  // src: GUESS (medium)
    NiExtraData_CopyMembers((char*)this, (char*)clone, cloning);  // src: GUESS (low)
    clone->unk18 = this->vectorX;
    clone->unk1C = *(uint32_t*)&this->vectorY;
    clone->unk20 = this->vectorZ;
    clone->unk24 = this->vectorW;
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_140f19fd0  name: NiVectorExtraData::LoadBinary  // src: FO4_PDB (NiVectorExtraData::LoadBinary, vttail_end sim 0.68)
// sub_140f19fd0: calls sub_140ef9880, then four writes of 4-byte fields at a1+0x18..0x24 through a2->[0x298] fn ptr, accumulating results into obj+8.
void NiVectorExtraData::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f19fd0);
    int bytesRequested;  // src: GUESS (medium)
    this->NiExtraData::LoadBinary(stream);
    // Each component read goes through the stream's binary-stream read vfunc (+0x10) and adds its byte count to the stream counter (+8).
    NiBinaryStream* ioStream = stream->iStr;  // src: GUESS (medium)
    bytesRequested = 4;
    int count0 = ((int (*)(void*, void*, int, int*, int))ioStream->_readFn)(ioStream, &this->vectorX, 4, &bytesRequested, 1);  // src: GUESS (medium)
    bytesRequested = 4;
    *(int*)&ioStream->_absoluteCurrentPos += count0;
    NiBinaryStream* ioStream1 = stream->iStr;  // src: GUESS (medium)
    int count1 = ((int (*)(void*, void*, int, int*, int))ioStream1->_readFn)(ioStream1, &this->vectorY, 4, &bytesRequested, 1);  // src: GUESS (medium)
    bytesRequested = 4;
    *(int*)&ioStream1->_absoluteCurrentPos += count1;
    NiBinaryStream* ioStream2 = stream->iStr;  // src: GUESS (medium)
    int count2 = ((int (*)(void*, void*, int, int*, int))ioStream2->_readFn)(ioStream2, &this->vectorZ, 4, &bytesRequested, 1);  // src: GUESS (medium)
    bytesRequested = 4;
    *(int*)&ioStream2->_absoluteCurrentPos += count2;
    NiBinaryStream* ioStream3 = stream->iStr;  // src: GUESS (medium)
    int lastCount = ((int (*)(void*, void*, int, int*, int))ioStream3->_readFn)(ioStream3, &this->vectorW, 4, &bytesRequested, 1);  // src: GUESS (medium)
    *(int*)&ioStream3->_absoluteCurrentPos += lastCount;
    return;  // src: GUESS (low)
}

// sub_140f1a0e0  name: NiVectorExtraData::SaveBinary  // src: LE_MAP (?SaveBinary@NiVectorExtraData@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f1a0e0: calls sub_140ef9920, then four stream-style vfunc transfers of 4 bytes each, accumulating counts into obj+8.
void NiVectorExtraData::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f1a0e0);
    typedef int (*Fn)(void*, void*, int, int*, int);
    int count;  // src: GUESS (medium)
    NiBinaryStream* outStream;  // src: GUESS (medium)
    int written;  // src: GUESS (medium)
    this->NiExtraData::SaveBinary(kStream);
    outStream = kStream->oStr;
    count = 4;
    // Each field is written through the output stream's vfunc at slot 3; written count is added to outStream+8.
    written = (((Fn)outStream->_writeFn))(outStream, &this->vectorX, 4, &count, 1);
    count = 4;
    *(int*)&outStream->_absoluteCurrentPos += written;
    outStream = kStream->oStr;
    written = (((Fn)outStream->_writeFn))(outStream, &this->vectorY, 4, &count, 1);
    count = 4;
    *(int*)&outStream->_absoluteCurrentPos += written;
    outStream = kStream->oStr;
    written = (((Fn)outStream->_writeFn))(outStream, &this->vectorZ, 4, &count, 1);
    count = 4;
    *(int*)&outStream->_absoluteCurrentPos += written;
    outStream = kStream->oStr;
    written = (((Fn)outStream->_writeFn))(outStream, &this->vectorW, 4, &count, 1);
    *(int*)&outStream->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140f1a2d0  name: NiVectorExtraData::NiVectorExtraData  // src: GUESS (confidence: medium) (base ctor call, vptr store, 4 dword copy)
// sub_140f1a2d0: NiVectorExtraData-style ctor; base ctor, vptr store, copies 4 dwords from arg into +0x18..+0x24, returns this.
NiVectorExtraData* NiVectorExtraData::Construct_140f1a2d0(unsigned int* pfVector4 /* name src: FO4_PDB */) {
    SKD_FN(140f1a2d0);
    // base ctor runs first, then the vptr is overwritten with this class's vtable
    this->Construct_140ef9a70();
    *(void**)this = NiVectorExtraData_vftable;
    this->vectorX = pfVector4[0];
    *(uint32_t*)&this->vectorY = pfVector4[1];
    this->vectorZ = pfVector4[2];
    this->vectorW = pfVector4[3];
    return this;
}

// sub_140f1a320  name: NiVectorExtraData::NiVectorExtraData  // src: EXE (RTTI NiVectorExtraData; constructor stores vtbl_141a4f670)
// NiVectorExtraData::NiVectorExtraData(NiPoint3 const&) - base ctor, vtable, copy vec3 to +0x18, zero +0x24
NiVectorExtraData* NiVectorExtraData::Construct_140f1a320(void* v__p) {
    SKD_FN(140f1a320);
    const VecIn* v /* src: GUESS (high) */ = (const VecIn*)v__p;
    this->Construct_140ef9a70();
    (*(void**)(this)) = NiVectorExtraData_vftable;
    unsigned x = v->x;  // src: GUESS (high) copied vec3 component
    float y = v->y;  // src: GUESS (high) copied vec3 component
    float z = v->z;  // src: GUESS (high) copied vec3 component
    this->vectorX = x;
    this->vectorY = y;  // vectorY is typed as uint32, so the float store stays a raw write
    *(float*)&this->vectorZ = z;  // vectorZ is typed as uint32, so the float store stays a raw write
    this->vectorW = 0;
    return this;
}

// sub_140f1a3c0  name: NiVectorExtraData::NiVectorExtraData  // src: GUESS (confidence: high) (base ctor call, then vtable store to *self)
NiVectorExtraData* NiVectorExtraData::Construct_140f1a3c0() {
    SKD_FN(140f1a3c0);
    this->Construct_140ef9a70();
    *((void**)this) = NiVectorExtraData_vftable;
    ((void**)this)[4] = 0;
    ((void**)this)[3] = 0;
    return this;
}

// sub_140f1a4b0  name: NiVectorExtraData::`scalar deleting destructor'  // src: LE_MAP (??_GNiVectorExtraData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiVectorExtraData; was: NiVectorExtraData::~NiVectorExtraData (src: FNV_XBOX_PDB))
// NiVectorExtraData scalar deleting destructor (vtable set, base dtor, sized delete if flags&1).
NiVectorExtraData* NiVectorExtraData::DeletingDtor(unsigned int flags) {
    SKD_FN(140f1a4b0);
    (*(void**)this) = NiVectorExtraData_vftable;
    this->Destruct_140ef9b00();
    // 0x28 = sizeof(NiVectorExtraData)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140f19f90  name: NiVectorExtraData::CopyMembers  // src: FO4_PDB (NiVectorExtraData::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
unsigned int NiVectorExtraData::CopyMembers_140f19f90(NiVectorExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f19f90);
    // Base-class copy runs first; the derived fields are copied after it.
    ((void (*)(NiExtraData* src, NiExtraData* dst, NiCloningProcess*))NiExtraData_CopyMembers)(this, pDest, kCloning);
    pDest->vectorX = this->vectorX;
    pDest->vectorY = this->vectorY;
    pDest->vectorZ = this->vectorZ;
    unsigned int r = this->vectorW;  // src: GUESS (low)
    pDest->vectorW = r;
    return r;
}

// sub_140f1a1d0  name: NiVectorExtraData::IsEqual  // src: FO4_PDB (NiVectorExtraData::IsEqual, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140f1a1d0: compares float4 at +0x18 between two objects (with null check on rdx)
bool NiVectorExtraData::IsEqual_140f1a1d0(const float* a2) {
    SKD_FN(140f1a1d0);
    const float* a1 = (const float*)this;
    if (!a2)
        return false;
    return a2[6] == a1[6] && a2[7] == a1[7] && a2[8] == a1[8] && a2[9] == a1[9];
}

// sub_140f1a210  name: NiVectorExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte object under tag 0x3e, runs base ctor, sets vtable, zeroes fields)
// sub_140f1a210: NiObject factory for NiVectorExtraData: alloc 0x28 bytes under alloc tag 0x3e, run base ctor, set vtable + defaults.
// static
NiVectorExtraData* NiVectorExtraData::Create_140f1a210() {
    SKD_FN(140f1a210);
    TagScope_140f1a210 g(&core1_tlsAllocTag, 0x3e);  // src: GUESS (low) (RAII restore of alloc tag)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap allocates the raw 0x28-byte block
    NiVectorExtraData* obj = (NiVectorExtraData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140ef9a70();
        *(void**)obj = NiVectorExtraData_vftable;
        // defaults for the two 8-byte fields past the header
        *(unsigned long long*)&obj->vectorZ = 0;
        *(unsigned long long*)&obj->vectorX = 0;
    }
    return obj;
}
