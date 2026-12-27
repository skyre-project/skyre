// NiBSplineBasisData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineBasisData.h
#include "types/NiCloningProcess.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiAVObject.h"
#include "types/NiBSplineBasisData.h"
#include "types/NiObject.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <windows.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "types/BSMemStorage.h"
#include "types/hkaMirroredSkeleton.h"
#include "types/hkaSplineCompressedAnimation.h"
#include "types/hkpCharacterProxy.h"
#include "types/hkpCharacterRigidBody.h"
#include "types/hkpConvexVerticesShape.h"
#include "types/hkpMotion.h"
#include "types/hkpWorld.h"

namespace {
// Struct_140f76670_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f76670_target {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140f76670_target) == 0x18, "Struct_140f76670_target layout");
}
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a57508[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long NiCloningProcess_AddCloneMapping(long long a1, long long a2, char* a3);  // 140edc750
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct NiBSplineBasisData_140f76860 {
    void* vftable;
    uint64_t pad08;
    uint32_t f10;
    uint32_t f14;
    uint32_t f18;
    uint32_t f1c;
    uint32_t f20;
    uint32_t f24;
    uint32_t f28;
    uint32_t f2c;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline NiBSplineBasisData_140f76860() {
        NiObject_ctor((NiObject*)&vftable);
        vftable = vtbl_141a57508;
        f10 = 0;
        f24 = 0xbf800000;
        f28 = 0;
        f2c = 3;
    }
};

}
extern "C" char DAT_141a57508[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
struct MemoryManager;
struct NiObject;
#define F(T, o) (*(T*)(d + (o)))
namespace {
struct TagScope_140f76790 {
    unsigned old;
    TagScope_140f76790(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f76790() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0x30];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        NiObject_ctor((NiObject*)this);
        F(void*, 0) = vtbl_141a57508;
        F(unsigned, 0x10) = 0;
        F(unsigned, 0x24) = 0xbf800000u;
        F(unsigned, 0x28) = 0;
        F(unsigned, 0x2c) = 3;
    }
};
}
namespace {
// Saves the current allocation tag and restores it on scope exit.
struct TagScope_140f76a30 {
    unsigned old;
    TagScope_140f76a30(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140f76a30() { core1_tlsAllocTag = old; }
};
// 0x30-byte object: vtable at +0x00, fields at +0x10, +0x24, +0x28, +0x2c.
struct Obj_140f76a30 {
    char d[0x30];
    static void* operator new(size_t n) {
        // Lazily initialise the memory manager on first use.
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj_140f76a30() {
        NiObject_ctor((NiObject*)this);  // base constructor
        F(void*, 0) = vtbl_141a57508;
        F(unsigned, 0x10) = 0;
        F(unsigned, 0x24) = 0xbf800000u;  // -1.0f
        F(unsigned, 0x28) = 0;
        F(unsigned, 0x2c) = 3;
    }
};
}

// sub_140f76670  name: NiBSplineBasisData::LoadBinary  // src: FO4_PDB (NiBSplineBasisData::LoadBinary, vttail_end sim 0.89)
int NiBSplineBasisData::SaveBinary_140f76670(void* owner__p /* src: GUESS (low) */) {
    NiStream* owner = (NiStream*)owner__p;
    SKD_FN(140f76670);
    NiObject_LoadBinary();
    NiBinaryStream* target = owner->iStr;  // src: GUESS (low)
    int count = 4;  // src: GUESS (medium)
    int result = (((int (*)(void*, char*, int, int*, int))target->_readFn))(target, (char*)(&this->basisDegree3Quantity), 4, &count, 1);  // src: GUESS (medium)
    *(int*)&target->_absoluteCurrentPos += result;
    return result;
}

// sub_140f766f0  name: NiBSplineBasisData::SaveBinary  // src: LE_MAP (?SaveBinary@NiBSplineBasisData@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f766f0: calls nullsub, invokes fn-ptr at obj+0x18 on (a1+0x10, 4, &flag=4, 1), accumulates result into obj+8
void NiBSplineBasisData::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f766f0);
    NiStream* ctx = kStream;
    NiObject_SaveBinary();
    NiBinaryStream* owner = ctx->oStr;  // src: GUESS (low)
    int elemSize = 4;  // src: GUESS (low)
    int written = ((int (*)(void*, void*, int, int*, int))(owner->_writeFn))(owner, &this->basisDegree3Quantity, 4, &elemSize, 1);  // src: GUESS (low)
    *(int*)&owner->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140f76750  name: NiBSplineBasisData::IsEqual  // src: FO4_PDB (NiBSplineBasisData::IsEqual, Diaphora partial match (Local affinity, ratio 0.743), agrees with candidate rank 1)
// sub_140f76750: returns sub_140edc7e0((NiObject*)a1, a2) && (a2->dword[0x10] == a1->dword[0x10])
bool NiBSplineBasisData::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f76750);
    NiBSplineBasisData* other = (NiBSplineBasisData*)pkObject;
    bool isEqual = this->NiObject::IsEqual(other);  // src: GUESS (medium)
    if (!isEqual)
        return isEqual;  // src: GUESS (low)
    return other->basisDegree3Quantity == this->basisDegree3Quantity;
}

// sub_140f76860  name: NiBSplineBasisData::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a57508 (RTTI NiBSplineBasisData) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiBSplineBasisData::CreateClone (0x140f76860)
NiObject* NiBSplineBasisData::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(140f76860);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    NiAVObject* self = (NiAVObject*)this;
    // allocations made while cloning are tagged 0x3f for the duration of the call
    TagScope scope(0x3f);  // src: GUESS (low)
    NiBSplineBasisData_140f76860* clone = new NiBSplineBasisData_140f76860();  // src: GUESS (medium)
    NiCloningProcess_AddCloneMapping((long long)self, (long long)clone, (char*)cloning);
    // copy the two 16-byte blocks at +0x10 and +0x20 from the source
    _mm_storeu_ps((float*)(&clone->f10), _mm_loadu_ps((const float*)&self->name));  // src: GUESS (confidence: medium) (read off the code: member none)
    _mm_storeu_ps((float*)(&clone->f20), _mm_loadu_ps((const float*)&self->extra));
    return (NiObject*)(clone);
}

// sub_140f769a0  name: NiBSplineBasisData::NiBSplineBasisData  // src: FO4_PDB (NiBSplineBasisData::NiBSplineBasisData, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.941), agrees with candidate rank 1)
// NiBSplineBasisData-style ctor: base ctor call, vtable store, field init, returns this.
NiBSplineBasisData* NiBSplineBasisData::Construct() {
    SKD_FN(140f769a0);
    NiObject_ctor(this);
    (*(void**)this) = NiBSplineBasisData_vftable;
    this->basisDegree3Quantity = 0;
    // basisDegree3LastTime..basisDegree3Max are in the header now; the stores below use the named members
    this->basisDegree3Min = 0;
    this->basisDegree3LastTime = 0xBF800000u;
    this->basisDegree3Max = 3;
    return this;
}

// sub_140f76af0  name: NiBSplineBasisData::`scalar deleting destructor'  // src: LE_MAP (??_GNiBSplineBasisData@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiBSplineBasisData::~NiBSplineBasisData (src: FNV_XBOX_PDB))
NiBSplineBasisData* NiBSplineBasisData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f76af0);
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // bit 0 of flags requests sized delete of the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;  // src: GUESS (low)
}

// sub_140f76790  name: NiBSplineBasisData::CreateObject  // src: FO4_PDB (order: between 140f766f0 and 140f76860; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 185, here 192)
// sub_140f76790: cloned from sub_140f76a30 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f76790: NiInterpolator-derived factory: under alloc-tag scope 0x3f allocate 0x30 bytes, run base ctor and set defaults (-1.0f at +0x24, 3 at +0x2c); returns object or null.
// static
void* NiBSplineBasisData::CreateObject() {
    SKD_FN(140f76790);
    TagScope_140f76790 g(0x3f);
    return new Obj;
}

// sub_140f76a30  name: NiBSplineBasisData::Create  // src: GUESS (confidence: medium) (allocates 0x30-byte object under alloc tag 0x3f, runs base ctor, sets vtable and defaults, returns i)
// sub_140f76a30: NiInterpolator-derived factory: under alloc-tag scope 0x3f allocate 0x30 bytes, run base ctor and set defaults (-1.0f at +0x24, 3 at +0x2c); returns object or null.
// static
void* NiBSplineBasisData::Create() {
    SKD_FN(140f76a30);
    TagScope_140f76a30 g(0x3f);
    return new Obj_140f76a30;
}

// sub_140f76a20  name: NiBSplineBasisData::GetDegree3Basis  // src: FO4_PDB (NiBSplineBasisData::GetDegree3Basis; confidence: high; stands at the same place in 3 paired functions; size 1.0)
char* NiBSplineBasisData::GetDegree3Basis() {
    SKD_FN(140f76a20);
    char* a = (char*)this;
    return a + 0x10;
}
