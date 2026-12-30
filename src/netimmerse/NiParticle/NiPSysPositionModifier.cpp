// NiPSysPositionModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysPositionModifier.h
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include "types/NiPSysPositionModifier.h"
#include <windows.h>
#include "types/NiPSysData.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <string.h>
#include <stddef.h>

namespace {
// Struct_NiPSysData_particleInfo_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiPSysData_particleInfo_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140fb74c0_position_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140fb74c0_position_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140fb74c0_position: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140fb74c0_position {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysModifier;
extern "C" char vtbl_141a66460[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(NiPSysModifier* self);  // 140fa12b0
extern "C" char DAT_141a66460[];
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s, unsigned v) : slot(s) {
        old = *s;
        *s = v;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}

// sub_140fb7280  name: NiPSysPositionModifier::CreateClone  // src: FO4_PDB (NiPSysPositionModifier::CreateClone, vttail_end sim 0.67)
// sub_140fb7280 - allocates a 0x30-byte NiPSysPositionModifier (alloc tag 0x42), runs the NiPSysModifier base ctor,
// installs the derived vtable and hands the new modifier to sub_140fa0f00((NiPSysModifier*)a1, modifier, a2). Returns the modifier. (src: GUESS (low))
void* NiPSysPositionModifier::Create(void* arg /* src: GUESS (low) */) {
    SKD_FN(140fb7280);
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (high) (saved and restored around the allocation)
    core1_tlsAllocTag = 0x42;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** mem = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) (raw allocation)
    NiPSysPositionModifier* modifier = (NiPSysPositionModifier*)mem;  // src: GUESS (medium) (result returned to caller)
    if (mem) {
        NiPSysModifier_ctor_a12b0((NiPSysModifier*)mem);
        *mem = vtbl_141a66460;
    } else {
        modifier = nullptr;
    }
    this->CopyMembers(modifier, arg);  // src: GUESS (low)
    core1_tlsAllocTag = oldTag;
    return modifier;  // src: GUESS (low)
}

// sub_140fb7460  name: NiPSysPositionModifier::NiPSysPositionModifier  // src: FO4_PDB (order: between 140fb7280 and 140fb74c0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 65, here 80)
// Constructor: builds helper string/record into self, initializes vtable at 0x141a66460.
NiPSysPositionModifier* NiPSysPositionModifier::NiPSysModifierSubclass(const char* str /* src: GUESS (high) */) {
    SKD_FN(140fb7460);
    NiPSysPositionModifier* fixedStr;  // src: GUESS (medium) (out buffer filled by sub_140eb0f90)
    try {
        fixedStr = this;
        // Build the string from str; result is passed to sub_140fa12f0 as the payload.
        char** helperStr = (char**)BSFixedString_ctor_b0f90(&fixedStr, str);  // src: GUESS (medium)
        this->Construct_140fa12f0(helperStr, 0x1770);
        // release the temporary fixed string (BSFixedString::Release)
        BSFixedString_Release(&fixedStr);
        // install this class's vtable over the base vtable
        *((void**)this) = NiPSysPositionModifier_vftable;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140fb74c0  name: NiPSysPositionModifier::Update  // src: LE_MAP (?Update@NiPSysPositionModifier@@UAE_NMPAVNiPSysData@@PAVNiPoint3@@1PAVNiColorA@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fb74c0: call vfunc+0x150, then per-entry clamped-time integration into vec3 array; returns 1
char NiPSysPositionModifier::Update(float time /* src: GUESS (medium) */, NiPSysData* particleData /* src: GUESS (medium) */, char* position /* src: GUESS (medium) */) {
    SKD_FN(140fb74c0);
    // grow the particle list by one before integrating
    particleData->ResolveAddedParticles();
    char* particles = (char*)particleData->particleInfo;  // src: GUESS (medium)
    unsigned short vertexIndex = 0;  // src: GUESS (medium)
    for (; vertexIndex < particleData->active;) {
        unsigned long long vertex = vertexIndex;  // src: GUESS (low)
        unsigned long long particleIdx = vertexIndex++;  // src: GUESS (low)
        float* particle = (float*)&((Struct_NiPSysData_particleInfo_el*)particles)[particleIdx];  // src: GUESS (medium)
        u64 vec = 3 * vertex;  // src: GUESS (low)
        float elapsed = time - particle[5];  // src: GUESS (medium)
        float clampedTime = (elapsed > 0.0f) ? elapsed : 0.0f;  // src: GUESS (medium)
        float newX = (clampedTime * particle[0]) + ((Struct_140fb74c0_position_el*)position)[vertex].x;  // src: GUESS (medium)
        float newZ = (particle[2] * clampedTime) + ((Struct_140fb74c0_position_el*)position)[vertex].z;  // src: GUESS (medium)
        ((Struct_140fb74c0_position*)(&((unsigned int*)position)[vec]))->y = (particle[1] * clampedTime) + ((Struct_140fb74c0_position_el*)position)[vertex].y;
        ((Struct_140fb74c0_position*)(&((unsigned int*)position)[vec]))->x = newX;
        ((Struct_140fb74c0_position*)(&((unsigned int*)position)[vec]))->z = newZ;
        particle[5] = time;  // record the time this particle was last integrated
    }
    return 1;
}

// sub_140fb7580  name: NiPSysPositionModifier::NiPSysPositionModifier  // src: FO4_PDB (NiPSysPositionModifier::NiPSysPositionModifier, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
NiPSysPositionModifier* NiPSysPositionModifier::Construct_140fb7580() {
    SKD_FN(140fb7580);
    this->Construct_140fa12b0();
    *((void**)this) = NiPSysPositionModifier_vftable;
    return this;
}

// sub_140fb7660  name: NiPSysPositionModifier::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysPositionModifier@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysPositionModifier::~NiPSysPositionModifier (src: FNV_XBOX_PDB))
// sub_140fb7660: base dtor call, then conditional sized free (size 0x30) when flag bit 0 is set; returns this.
NiPSysPositionModifier* NiPSysPositionModifier::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140fb7660);
    this->Destruct();
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_140fb73b0  name: NiPSysPositionModifier::CreateObject  // src: FO4_PDB (order: between 140fb7280 and 140fb74c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Allocates a 0x30-byte NiPSysPositionModifier under the TLS alloc-tag guard; returns it or null.
// static
NiPSysPositionModifier* NiPSysPositionModifier::CreateObject() {
    SKD_FN(140fb73b0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(void**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium)
    TagScope allocTag((unsigned*)&tlsBlock->memContext, 0x42);  // src: GUESS (medium) (alloc-tag guard, restored on scope exit)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    void** node = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) (0x30-byte allocation)
    if (node) {
        NiPSysModifier_ctor_a12b0((NiPSysModifier*)node);  // src: GUESS (low)
        *node = NiPSysPositionModifier_vftable;
        return (NiPSysPositionModifier*)node;  // src: GUESS (low)
    }
    return nullptr;
}
