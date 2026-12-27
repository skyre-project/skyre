// BSPSysSimpleColorModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysSimpleColorModifier.h
#include "types/NiCloningProcess.h"
#include "types/NiObject.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <stdint.h>
#include <stddef.h>
#include "types/BSPSysSimpleColorModifier.h"
#include "types/NiStream.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "types/NiParticlesData.h"
#include "types/NiParticleSystem.h"
#include "types/NiParticles.h"
#include "types/PSysModifierListNode.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14157cd10_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157cd10_dst {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x30];          // 30  src: SHAPE (embedded object: address only)
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
};
static_assert(sizeof(Struct_14157cd10_dst) == 0x78, "Struct_14157cd10_dst layout");
}

namespace {
// Struct_14157d6e0_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157d6e0_listNode {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14157d6e0_listNode) == 0x10, "Struct_14157d6e0_listNode layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(void** self /* src: GUESS (low) */);  // 140fa12b0
extern "C" void* vtbl_141b4ddb8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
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

struct ColorBlock {
    float c[12];
};

struct BSPSysSimpleColorModifier_14157cd10 {
    void* vftable;
    char base_pad[0x28];
    uint64_t f30;
    uint64_t f38;
    uint64_t f40;
    uint64_t f48;
    uint64_t f50;
    uint64_t f58;
    uint32_t f60;
    uint32_t f64;
    uint32_t f68;
    uint32_t f6c;
    uint32_t f70;
    uint32_t f74;
    uint8_t f78;
    char tail_pad[7];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BSPSysSimpleColorModifier_14157cd10() {
        NiPSysModifier_ctor_a12b0(&vftable);
        vftable = vtbl_141b4ddb8;
        f30 = 0;
        f38 = 0;
        f40 = 0;
        f48 = 0;
        f50 = 0;
        f58 = 0;
        f78 = 0;
    }
};
}
extern "C" __int64 NiColorA_LoadBinary_f31c0(void* a, NiStream* b);  // 140ef31c0
typedef int (*XferFn)(void* self, void* data, int size, int* pSize, int flag);
extern "C" void NiColorA_SaveBinary_f32b0(void* a, NiStream* b);  // 140ef32b0
extern "C" bool NiColorA_IsEqual(void* a, void* b);  // 14155aec0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_141b4ddb8[];
namespace {
struct Guard {
    void* p;
    ~Guard() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" void NiPSysModifier_SetSystemPointer(char* a, unsigned long long b);  // 140fa11c0
extern "C" char DAT_14331f1f8[];
extern "C" void NiPSysModifier_dtor_a1360(void** self);  // 140fa1360
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
struct TagScope_14157d270 {
    unsigned old;
    __forceinline TagScope_14157d270(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14157d270() {
        core1_tlsAllocTag = old;
    }
};

struct BSPSysSimpleColorModifier_14157d270 {
    void* vftable;
    char base_pad[0x28];
    uint64_t f30;
    uint64_t f38;
    uint64_t f40;
    uint64_t f48;
    uint64_t f50;
    uint64_t f58;
    uint32_t f60;
    uint32_t f64;
    uint32_t f68;
    uint32_t f6c;
    uint32_t f70;
    uint32_t f74;
    uint8_t f78;
    char tail_pad[7];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BSPSysSimpleColorModifier_14157d270() {
        ((NiPSysModifier * (*)(void** self)) NiPSysModifier_ctor_a12b0)(&vftable);
        vftable = vtbl_141b4ddb8;
        f30 = 0;
        f38 = 0;
        f40 = 0;
        f48 = 0;
        f50 = 0;
        f58 = 0;
        f78 = 0;
    }
};
}
struct BSShaderProperty;
namespace {
// Struct_14157d790_rootNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157d790_rootNode {
    unsigned char _pad_0[0x7C];
    unsigned short unk7C;  // 7C
    unsigned char _pad_7E[0x2A];
    char* unkA8;  // A8
    unsigned char _pad_B0[0x10];
    void* unkC0;  // C0
    unsigned char _pad_C8[0x2];
    unsigned short unkCA;  // CA
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_14157d790_rootNode) == 0xD0, "Struct_14157d790_rootNode layout");
}
namespace {
// Struct_14157d790_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157d790_elem {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
    unsigned char _pad_40[0x2];
    unsigned short unk42;  // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_14157d790_elem) == 0x48, "Struct_14157d790_elem layout");
}
namespace {
// Struct_14157d790_sub_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157d790_sub_obj {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
};
static_assert(sizeof(Struct_14157d790_sub_obj) == 0x120, "Struct_14157d790_sub_obj layout");
}
namespace {
// Struct_14157d790_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157d790_v9 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14157d790_v9) == 0x10, "Struct_14157d790_v9 layout");
}
extern "C" char DAT_14331f1d8[];
extern "C" void* NiMeshPSysData_GetPool(void* a1, unsigned int a2);
extern "C" unsigned int NiAVObject_RefreshShaderPropertyRecursive(void* a1, void* a2);
extern "C" void BSShaderProperty_SetMaterial(BSShaderProperty* self, void* a, bool force);
// 1414e8000
namespace {

struct RTTI {
    const char* name;
    RTTI* base;
};

struct NodeItem {
    void** vtbl;
    RTTI* GetRTTI() {
        return ((RTTI * (*)(void*))((const NiObject_vtbl*)vtbl)->GetRTTI)(this);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    void* VFunc18() {
        return ((void* (*)(void*))((const NiObject_vtbl*)vtbl)->AsNode)(this);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    void* VFunc38() {
        return ((void* (*)(void*))((const NiObject_vtbl*)vtbl)->AsGeometry)(this);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};

__forceinline void ProcessSubNode(NodeItem* item, void* visitor) {
    int status = 0;
    if (!item) return;
    char* v35 = (char*)item->VFunc38();
    if (v35) {
        char* v37 = *(char**)(v35 + 0x128);
        if (v37) {
            BSShaderProperty_SetMaterial((BSShaderProperty*)v37, *(char**)(v37 + 0x78), true);
        }
    } else {
        char* v38 = (char*)item->VFunc18();
        if (v38) {
            unsigned int count = *(uint16_t*)(v38 + 0x122);
            for (unsigned int i = 0; i < count; ++i) {
                if (status == 1) break;
                void** arr = *(void***)(v38 + 0x118);
                status = NiAVObject_RefreshShaderPropertyRecursive(arr[i], visitor);
            }
        }
    }
}

}
struct MemoryManager;
namespace {
struct TagScope_14157db30 {
    unsigned* slot;
    unsigned old;
    TagScope_14157db30(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_14157db30() { *slot = old; }
};
}

// sub_14157cd10  name: BSPSysSimpleColorModifier::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141b4ddb8 (RTTI BSPSysSimpleColorModifier) = NiObject::CreateClone in include/RE/N/NiObject.h)
// BSPSysSimpleColorModifier::CreateClone
NiObject* BSPSysSimpleColorModifier::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(14157cd10);
    NiCloningProcess* cloning = (NiCloningProcess*)kCloning;
    TagScope scope(0x3D);  // src: GUESS (low) (allocation tag scope, restored on exit)
    BSPSysSimpleColorModifier_14157cd10* clone = new BSPSysSimpleColorModifier_14157cd10();  // src: GUESS (high) (returned as result)
    Struct_14157cd10_dst* dst = (Struct_14157cd10_dst*)clone;  // src: GUESS (medium) (base address of clone for raw copies)
    this->CopyMembers((NiPSysModifier*)dst, cloning);
    *(ColorBlock*)dst->unk30 = *(const ColorBlock*)&this->color1;  // src: GUESS (confidence: medium) (read off the code: member none)
    dst->unk60 = *(uint32_t*)&this->fadeInPct;
    dst->unk64 = *(uint32_t*)&this->fadeOutPct;
    dst->unk68 = *(uint32_t*)&this->color1EndPct;
    dst->unk6C = *(uint32_t*)&this->color2StartPct;
    dst->unk70 = *(uint32_t*)&this->color2EndPct;
    dst->unk74 = *(uint32_t*)&this->color3StartPct;
    return (NiObject*)(clone);
}

// sub_14157ceb0  name: BSPSysSimpleColorModifier::LoadBinary  // src: FO4_PDB (BSPSysSimpleColorModifier::LoadBinary, vttail_end sim 0.73)
// sub_14157ceb0: calls sub_140fa0f40, then six stream-transfer callbacks on a2->0x298 accumulating into obj+8, then three sub_140ef31c0 calls.
void BSPSysSimpleColorModifier::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(14157ceb0);
    // base class LoadBinary first, then this class's float fields
    this->NiPSysModifier::LoadBinary(kStream);
    NiBinaryStream* ioStr = kStream->iStr;  // src: GUESS (medium)
    int xferSize = 4;  // src: GUESS (medium)
    int written = ((XferFn)ioStr->_readFn)(ioStr, &this->fadeInPct, 4, &xferSize, 1);  // src: GUESS (medium)
    xferSize = 4;
    *(int*)&ioStr->_absoluteCurrentPos += written;
    NiBinaryStream* ioStr2 = kStream->iStr;  // src: GUESS (medium)
    int written2 = ((XferFn)ioStr2->_readFn)(ioStr2, &this->fadeOutPct, 4, &xferSize, 1);  // src: GUESS (medium)
    xferSize = 4;
    *(int*)&ioStr2->_absoluteCurrentPos += written2;
    NiBinaryStream* ioStr3 = kStream->iStr;  // src: GUESS (medium)
    int written3 = ((XferFn)ioStr3->_readFn)(ioStr3, &this->color1EndPct, 4, &xferSize, 1);  // src: GUESS (medium)
    xferSize = 4;
    *(int*)&ioStr3->_absoluteCurrentPos += written3;
    NiBinaryStream* ioStr4 = kStream->iStr;  // src: GUESS (medium)
    int written4 = ((XferFn)ioStr4->_readFn)(ioStr4, &this->color2StartPct, 4, &xferSize, 1);  // src: GUESS (medium)
    xferSize = 4;
    *(int*)&ioStr4->_absoluteCurrentPos += written4;
    NiBinaryStream* ioStr5 = kStream->iStr;  // src: GUESS (medium)
    int written5 = ((XferFn)ioStr5->_readFn)(ioStr5, &this->color2EndPct, 4, &xferSize, 1);  // src: GUESS (medium)
    xferSize = 4;
    *(int*)&ioStr5->_absoluteCurrentPos += written5;
    NiBinaryStream* ioStr6 = kStream->iStr;  // src: GUESS (medium)
    *(int*)&ioStr6->_absoluteCurrentPos += ((XferFn)ioStr6->_readFn)(ioStr6, &this->color3StartPct, 4, &xferSize, 1);
    NiColorA_LoadBinary_f31c0(&this->color1, kStream);
    NiColorA_LoadBinary_f31c0(&this->color2, kStream);
    return (void)(NiColorA_LoadBinary_f31c0(&this->color3, kStream));
}

// sub_14157d040  name: BSPSysSimpleColorModifier::SaveBinary  // src: FO4_PDB (BSPSysSimpleColorModifier::SaveBinary, Diaphora partial match (Local affinity, ratio 0.703), agrees with candidate rank 1)
// sub_14157d040: init sub_140fa1090, six vfunc writes accumulated into *(a2+0x2a0)+8, then three sub_140ef32b0 calls (tail).
void BSPSysSimpleColorModifier::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(14157d040);
    this->NiPSysModifier::SaveBinary(kStream);
    NiBinaryStream* oStream;  // src: GUESS (medium)
    int len;  // src: GUESS (low)
    int written;  // src: GUESS (medium)

    // each field is written through the stream's oStr vfunc at +0x18; the byte count goes into the stream's counter at +8
    oStream = kStream->oStr;
    len = 4;
    written = (((int (*)(char*, char*, unsigned int, int*, int))oStream->_writeFn))((char*)oStream, (char*)&this->fadeInPct, 4, &len, 1);
    len = 4;
    *(int*)&oStream->_absoluteCurrentPos += written;

    oStream = kStream->oStr;
    written = (((int (*)(char*, char*, unsigned int, int*, int))oStream->_writeFn))((char*)oStream, (char*)&this->fadeOutPct, 4, &len, 1);
    len = 4;
    *(int*)&oStream->_absoluteCurrentPos += written;

    oStream = kStream->oStr;
    written = (((int (*)(char*, char*, unsigned int, int*, int))oStream->_writeFn))((char*)oStream, (char*)&this->color1EndPct, 4, &len, 1);
    len = 4;
    *(int*)&oStream->_absoluteCurrentPos += written;

    oStream = kStream->oStr;
    written = (((int (*)(char*, char*, unsigned int, int*, int))oStream->_writeFn))((char*)oStream, (char*)&this->color2StartPct, 4, &len, 1);
    len = 4;
    *(int*)&oStream->_absoluteCurrentPos += written;

    oStream = kStream->oStr;
    written = (((int (*)(char*, char*, unsigned int, int*, int))oStream->_writeFn))((char*)oStream, (char*)&this->color2EndPct, 4, &len, 1);
    len = 4;
    *(int*)&oStream->_absoluteCurrentPos += written;

    oStream = kStream->oStr;
    written = (((int (*)(char*, char*, unsigned int, int*, int))oStream->_writeFn))((char*)oStream, (char*)&this->color3StartPct, 4, &len, 1);
    *(int*)&oStream->_absoluteCurrentPos += written;

    // three sub-objects serialized in turn (the color1, color2 and color3 blocks)
    NiColorA_SaveBinary_f32b0(&this->color1, kStream);
    NiColorA_SaveBinary_f32b0(&this->color2, kStream);
    NiColorA_SaveBinary_f32b0(&this->color3, kStream);
}

// sub_14157d1b0  name: BSPSysSimpleColorModifier::IsEqual  // src: FO4_PDB (BSPSysSimpleColorModifier::IsEqual, vttail_end sim 0.98)
// sub_14157d1b0: returns true when two records match on the base check, six floats at +0x60..+0x74, and three sub-objects at +0x30/+0x40/+0x50.
bool BSPSysSimpleColorModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(14157d1b0);
    float* other = (float*)pkObject;
    // base check first (NiPSysModifier::IsEqual), then the scalar fields
    if (!this->NiPSysModifier::IsEqual((NiObject*)other)) return false;
    if (this->fadeInPct != other[0x18]) return false;
    if (this->fadeOutPct != other[0x19]) return false;
    if (this->color1EndPct != other[0x1A]) return false;
    if (this->color2StartPct != other[0x1B]) return false;
    if (this->color2EndPct != other[0x1C]) return false;
    if (this->color3StartPct != other[0x1D]) return false;
    if (!NiColorA_IsEqual(other + 0xC, &this->color1)) return false;
    if (!NiColorA_IsEqual(other + 0x10, &this->color2)) return false;
    if (!NiColorA_IsEqual(other + 0x14, &this->color3)) return false;
    return true;
}

// sub_14157d340  name: BSPSysSimpleColorModifier::BSPSysSimpleColorModifier  // src: FO4_PDB (order: between 14157d1b0 and 14157d6e0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 237, here 211)
// Constructs BSPSysSimpleColorModifier at self from a name lookup, two color vectors, six floats and a flag byte.
BSPSysSimpleColorModifier* BSPSysSimpleColorModifier::Construct_14157d340(const char* lookupName /* src: GUESS (medium) */, void* colorA__p, void* colorB__p, void* colorC__p, float value60 /* src: GUESS (low) */, float value64 /* src: GUESS (low) */, float value68 /* src: GUESS (low) */, float value6C /* src: GUESS (low) */, float value70 /* src: GUESS (low) */, float value74 /* src: GUESS (low) */) {
    SKD_FN(14157d340);
    __m128i* colorA /* src: GUESS (low) */ = (__m128i*)colorA__p;
    __m128i* colorB /* src: GUESS (low) */ = (__m128i*)colorB__p;
    __m128i* colorC /* src: GUESS (low) */ = (__m128i*)colorC__p;
    {
        Guard guard /* src: GUESS (low) */;
        guard.p = this;
        char** nameHandle /* src: GUESS (low) */ = BSFixedString_ctor_b0f90((char**)&guard, lookupName);
        this->Construct_140fa12f0(nameHandle, 0xBB8);
    }
    (*(const BSPSysSimpleColorModifier_vtbl**)(this)) = (const BSPSysSimpleColorModifier_vtbl*)BSPSysSimpleColorModifier_vftable;
    *(__m128i*)&this->color1 = *colorA;
    *(__m128i*)&this->color2 = *colorB;  // src: GUESS (confidence: medium) (read off the code: member none)
    *(__m128i*)&this->color3 = *colorC;
    this->fadeInPct = value60;
    this->fadeOutPct = value64;
    this->color1EndPct = value68;
    this->color2StartPct = value6C;
    this->color2EndPct = value70;
    this->color3StartPct = value74;
    this->setupSystem = 0;
    return this;
}

// sub_14157d6e0  name: BSPSysSimpleColorModifier::SetSystemPointer  // src: FO4_PDB (BSPSysSimpleColorModifier::SetSystemPointer, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.877), agrees with candidate rank 1)
// sub_14157d6e0: walk list from obj->+0x20->+0x158 vtbl[2] head; set this->+0x78 = found-sentinel flag
void BSPSysSimpleColorModifier::UpdateTargetDataLink(NiParticleSystem* apTarget /* name src: FO4_PDB */) {
    SKD_FN(14157d6e0);
    NiPSysModifier_SetSystemPointer((char*)this, (unsigned long long)apTarget);
    NiParticles* particles = (NiParticles*)this->target;  // src: GUESS (low)
    if (particles) {
        NiParticlesData* particleData = particles->particleData;  // src: GUESS (low)
        Struct_14157d6e0_listNode* listNode = 0;  // src: GUESS (low)
        // list head comes from the particle data's vtbl[2] accessor; a null head means not found
        if (particleData && (listNode = (Struct_14157d6e0_listNode*)particleData->GetRTTI()) != 0) {
            while ((char*)listNode != NiMeshPSysData_ms_RTTI) {
                listNode = (Struct_14157d6e0_listNode*)listNode->unk08;
                if (!listNode)
                    goto L6;
            }
            this->setupSystem = 1;
        } else {
        L6:
            this->setupSystem = 0;
        }
    }
}

// sub_14157d740  name: BSPSysSimpleColorModifier::BSPSysSimpleColorModifier  // src: FO4_PDB (BSPSysSimpleColorModifier::BSPSysSimpleColorModifier, Diaphora partial match (Local affinity, ratio 0.874), agrees with candidate rank 1)
// BSPSysSimpleColorModifier ctor: base ctor, vptr store, zero fields at +0x30..+0x58 and byte +0x78, return this.
BSPSysSimpleColorModifier* BSPSysSimpleColorModifier::Construct_14157d740() {
    SKD_FN(14157d740);
    this->Construct_140fa12b0();
    (*(void**)this) = BSPSysSimpleColorModifier_vftable;
    *(uint64_t*)&this->color1.red = 0;
    *(uint64_t*)&this->color1.blue = 0;  // src: GUESS (confidence: medium) (read off the code: member BSPSysSimpleColorModifier)
    *(uint64_t*)&this->color2.red = 0;
    *(uint64_t*)&this->color2.blue = 0;
    *(uint64_t*)&this->color3.red = 0;
    *(uint64_t*)&this->color3.blue = 0;
    this->setupSystem = 0;
    return this;
}

// sub_14157dcd0  name: BSPSysSimpleColorModifier::~BSPSysSimpleColorModifier  // src: FNV_XBOX_PDB (vtable slot 0x0 of BSPSysSimpleColorModifier, by order between named slots)
// sub_14157dcd0: init self via sub_140fa1360; if (flags&1) release via sub_1415a743c(self,0x80); return self
void** BSPSysSimpleColorModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14157dcd0);
    NiPSysModifier_dtor_a1360(reinterpret_cast<void**>(this));
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void**, int)>(operator_delete_sized)(reinterpret_cast<void**>(this), 0x80);
    return reinterpret_cast<void**>(this);
}

// sub_14157ce40  name: BSPSysSimpleColorModifier::CopyMembers  // src: FO4_PDB (BSPSysSimpleColorModifier::CopyMembers, grow rv6 G3)
// Copies a record from src to dst after calling sub_140fa0f00; returns the final dword copied (+0x74).
unsigned int BSPSysSimpleColorModifier::CopyMembers_14157ce40(BSPSysSimpleColorModifier* dst /* src: GUESS (high) */, NiCloningProcess* cloning /* src: GUESS (medium) */) {
    SKD_FN(14157ce40);
    this->CopyMembers(dst, cloning);
    _mm_storeu_ps(&dst->color1.red, _mm_loadu_ps(&this->color1.red));
    _mm_storeu_ps(&dst->color2.red, _mm_loadu_ps(&this->color2.red));
    _mm_storeu_ps(&dst->color3.red, _mm_loadu_ps(&this->color3.red));
    dst->fadeInPct = this->fadeInPct;
    dst->fadeOutPct = this->fadeOutPct;
    dst->color1EndPct = this->color1EndPct;
    dst->color2StartPct = this->color2StartPct;
    dst->color2EndPct = this->color2EndPct;
    unsigned int lastWord = *(unsigned int*)&this->color3StartPct;  // this: GUESS (medium)
    *(unsigned int*)&dst->color3StartPct = lastWord;
    return lastWord;  // this: GUESS (low)
}

// sub_14157d270  name: BSPSysSimpleColorModifier::CreateObject  // src: FO4_PDB (order: between 14157d1b0 and 14157d6e0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 199, here 195)
// BSPSysSimpleColorModifier::CreateObject
// static
void* BSPSysSimpleColorModifier::CreateObject() {
    SKD_FN(14157d270);
    TagScope_14157d270 scope(0x3D);
    return new BSPSysSimpleColorModifier_14157d270();
}

// sub_14157d790  name: BSPSysSimpleColorModifier::EnsureUniqueMaterials  // src: FO4_PDB (?EnsureUniqueMaterials@BSPSysSimpleColorModifier@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 5.0)
// sub_14157d790: traverses skeleton/scene nodes, NiRTTI checks, and updates controllers/elements
void BSPSysSimpleColorModifier::EnsureUniqueMaterials(u64 dummy_visitor) {
    SKD_FN(14157d790);
    NiPSysModifier* self /* src: GUESS (high) */ = (NiPSysModifier*)this;
    NiParticleSystem* particleSys = self->target;  // src: GUESS (medium) target of the modifier
    NodeItem* rootNode = (NodeItem*)particleSys->particleData;  // src: GUESS (medium)
    if (!rootNode) return;

    RTTI* rtti = rootNode->GetRTTI();
    while (rtti != (RTTI*)NiMeshPSysData_ms_RTTI) {
        if (!rtti) return;
        rtti = rtti->base;
    }

    unsigned int rootChildCount = ((Struct_14157d790_rootNode*)rootNode)->unkCA;  // src: GUESS (medium)
    for (unsigned int i = 0; i < rootChildCount; ++i) {
        char** arr1 = (char**)((Struct_14157d790_rootNode*)rootNode)->unkC0;
        uint16_t sub_count = *(uint16_t*)(arr1[i] + 0x12);
        Struct_14157d790_v9* v9 = (Struct_14157d790_v9*)NiMeshPSysData_GetPool(rootNode, i);
        for (uint16_t j = 0; j < sub_count; ++j) {
            void** arr2 = (void**)v9->unk08;
            NiAVObject_RefreshShaderPropertyRecursive(arr2[j], &dummy_visitor);
        }
    }

    NiParticleSystem* ownerRef = self->target;  // src: GUESS (medium) same target pointer re-read
    unsigned int list_count = ownerRef->modifierList.numItems;  // src: GUESS (medium)
    for (unsigned int idx = 0; idx < list_count; ++idx) {
        NiParticleSystem* curr_owner = self->target;  // src: GUESS (medium)
        NodeItem* elem = nullptr;
        if (idx < curr_owner->modifierList.numItems) {
            PSysModifierListNode* node = (PSysModifierListNode*)*(void***)&curr_owner->modifierList.head;
            unsigned int step = 0;
            while (node) {
                void** val_ptr = &node->modifier;
                node = node->next;
                if (step == idx) {
                    elem = (NodeItem*)*val_ptr;
                    break;
                }
                ++step;
            }
        }

        if (!elem) continue;
        RTTI* er = elem->GetRTTI();
        if (!er) continue;
        while (er != (RTTI*)NiPSysMeshUpdateModifier_ms_RTTI) {
            er = er->base;
            if (!er) goto next_idx;
        }

        {
            unsigned int c2 = ((Struct_14157d790_elem*)elem)->unk42;
            for (unsigned int k = 0; k < c2; ++k) {
                NodeItem* child = nullptr;
                if (k < ((Struct_14157d790_elem*)elem)->unk42) {
                    NodeItem** carr = (NodeItem**)((Struct_14157d790_elem*)elem)->unk38;
                    child = carr[k];
                }
                ProcessSubNode(child, &dummy_visitor);
            }
        }
    next_idx:;
    }

    uint16_t count3 = ((Struct_14157d790_rootNode*)rootNode)->unk7C;
    for (uint16_t m = 0; m < count3; ++m) {
        Struct_14157d790_sub_obj* sub_obj = (Struct_14157d790_sub_obj*)((Struct_14157d790_rootNode*)rootNode)->unkA8;
        NodeItem** carr = (NodeItem**)sub_obj->unk118;
        ProcessSubNode(carr[m], &dummy_visitor);
    }
}

// sub_14157db30  name: BSPSysSimpleColorModifier::Create  // src: GUESS (confidence: medium) (allocates 0x80 bytes, runs the NiPSysModifier base ctor, sets vtable and zeroes colour-keyframe fiel)
// sub_14157db30: NiObject factory for BSPSysSimpleColorModifier: alloc 0x80 bytes under alloc tag 0x3d, run the
// NiPSysModifier base ctor (sub_140fa12b0), set the vtable and zero the colour-keyframe fields (+0x30..0x5f, byte +0x78).
// static
BSPSysSimpleColorModifier* BSPSysSimpleColorModifier::Create() {
    SKD_FN(14157db30);
    TagScope_14157db30 g(&core1_tlsAllocTag, 0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSPSysSimpleColorModifier* modifier = (BSPSysSimpleColorModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);  // src: GUESS (medium)
    if (modifier) {
        modifier->Construct_140fa12b0();
        (*(void**)modifier) = BSPSysSimpleColorModifier_vftable;
        *(uint64_t*)&modifier->color1.red = 0;
        *(uint64_t*)&modifier->color1.blue = 0;  // src: GUESS (confidence: medium) (read off the code: member BSPSysSimpleColorModifier)
        *(uint64_t*)&modifier->color2.red = 0;
        *(uint64_t*)&modifier->color2.blue = 0;
        *(uint64_t*)&modifier->color3.red = 0;
        *(uint64_t*)&modifier->color3.blue = 0;
        modifier->setupSystem = 0;
    }
    return modifier;
}
