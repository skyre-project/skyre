// NiBlendTransformInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendTransformInterpolator.h
#include "record_of.h"
#include "types/NiCloningProcess.h"
#include "types/NiInterpolator.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiBlendInterpolator.h"
#include "types/NiBlendTransformInterpolator.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiNode.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f67d10_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f67d10_out {
    unsigned int translateX;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x8];
    unsigned char rotation[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int rotationX;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x8];
    unsigned int scale;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f67d10_out) == 0x20, "Struct_140f67d10_out layout");
}
extern "C" void NiBlendInterpolator_dtor_5e730(void* p);  // 140f5e730
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void** NiBlendInterpolator_ctor_5ccf0(void** self);  // 140f5ccf0
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a54ba0[];
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    ~TagScope() { *p = old; }
};
}
extern "C" void NiBlendInterpolator_ComputeNormalizedWeights(void* self);  // 140f5c720
namespace {
struct NiQuaternion {
    float w, x, y, z;
};
}
struct MemoryManager;
// 140cde250
namespace {
struct TagRestore {
    volatile int* p;
    int old;
    ~TagRestore() { *p = old; }
};
}
// 140cde250: src: GUESS (low) (mm, size, align, aligned: MemoryManager::GetThreadScrapHeap params)
namespace {
struct TagScope_140f68580 {
    volatile int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    explicit TagScope_140f68580(volatile int* s /* src: GUESS (medium) */) : slot(s), old(*s) { *s = 0x3F; }
    ~TagScope_140f68580() { *slot = old; }
};
}

// sub_140f5e740  name: NiBlendTransformInterpolator::`vector deleting destructor'  // src: LE_MAP (??_ENiBlendTransformInterpolator@@UAEPAXI@Z, matched by vtable slot 0x0 of NiBlendTransformInterpolator; was: NiBlendTransformInterpolator::~NiBlendTransformInterpolator (src: FNV_XBOX_PDB))
// Vector deleting destructor (elem size 0x48, count stored at p[-1]); flag bit1 = array cookie path, bit0 = free.
unsigned long long* NiBlendTransformInterpolator::DeletingDtor(char flags /* src: GUESS (high) */) {
    SKD_FN(140f5e740);
    try {
        if ((flags & 2) != 0) {
            CRT_EHVectorDestructorIterator(this, 0x48, ((const ArrayHeader*)this)[-1].count, NiBlendInterpolator_dtor_5e730);
            if ((flags & 1) != 0)
                operator_delete_array_sized((unsigned long long*)this - 1, 0x48 * ((const ArrayHeader*)this)[-1].count + 8);
            return (unsigned long long*)this - 1;
        }
        this->NiBlendInterpolator::Destruct();
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x48);
        return ((unsigned long long*)this);
    } catch (...) {
        throw;
    }
}

// sub_140f67af0  name: NiBlendTransformInterpolator::CreateClone  // src: FO4_PDB (NiBlendTransformInterpolator::CreateClone, vttail_end sim 0.67)
// sub_140f67af0: allocate 0x48-byte NiBlendTransformInterpolator under TLS tag 0x3F, vtable-init, call sub_140f5b7e0.
void** NiBlendTransformInterpolator::CreateClone(NiCloningProcess* arg /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140f67af0);
    u64 tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    TagScope tagScope((unsigned*)&tlsBase->memContext, 0x3F);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** cloneObj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
    if (cloneObj) {
        NiBlendInterpolator_ctor_5ccf0(cloneObj);  // src: GUESS (low)
        *cloneObj = NiBlendTransformInterpolator_vftable;
    } else {
        cloneObj = 0;
    }
    this->CopyMembers((char*)cloneObj, (char*)arg);  // src: GUESS (low)
    return cloneObj;  // src: GUESS (low)
}

// sub_140f67c10  name: NiBlendTransformInterpolator::IsEqual  // src: LE_MAP (?IsEqual@NiBlendTransformInterpolator@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f67c10: forwards (a1, a2) to sub_140f5c190 and returns its result as bool.
bool NiBlendTransformInterpolator::IsEqual(NiBlendInterpolator* value /* src: GUESS (low) */) {
    SKD_FN(140f67c10);
    return this->NiBlendInterpolator::IsEqual(value) != 0;
}

// sub_140f67ce0  name: NiBlendTransformInterpolator::NiBlendTransformInterpolator  // src: LE_MAP (??0NiBlendTransformInterpolator@@QAE@_NME@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 11.0)
// sub_140f67ce0: NiBlendTransformInterpolator ctor wrapper - calls base init, sets vptr, returns this
NiBlendTransformInterpolator* NiBlendTransformInterpolator::Construct_140f67ce0(char flag /* src: GUESS (low) */, float value /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */) {
    SKD_FN(140f67ce0);
    this->Construct_140f5cba0(flag, value, mode);
    // Overwrite vptr with the interpolator's vtable after the base init
    *(void**)this = NiBlendTransformInterpolator_vftable;
    return this;
}

// sub_140f67d10  name: NiBlendTransformInterpolator::Update1  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x25 of NiInterpolator; the name our header has for it from CommonLib)
// NiBlendTransformInterpolator::Update1 (1-item fast path + multi-item blend)
bool NiBlendTransformInterpolator::Update1(float time /* src: GUESS (medium) */, NiNode* target /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */) {
    SKD_FN(140f67d10);
    unsigned char count = this->interpCount;  // src: GUESS (medium)
    bool result = false;  // src: GUESS (medium)
    float evalTime = time;  // src: GUESS (medium)
    if (count == 1) {
        if (this->flags & 1) {
            evalTime = this->singleTime;
        }
        unsigned negMaxBits = 0xFF7FFFFFu;  // src: GUESS (high)
        float negMax = *(float*)&negMaxBits;  // src: GUESS (high)
        if (evalTime == negMax) {
            ((Struct_140f67d10_out*)out)->translateX = 0xFF7FFFFFu;
            result = false;
            ((Struct_140f67d10_out*)out)->rotationX = 0xFF7FFFFFu;
            ((Struct_140f67d10_out*)out)->scale = 0xFF7FFFFFu;
        } else {
            NiKeyBasedInterpolator* interp = this->singleInterpolator;  // src: GUESS (high)
            typedef bool (*UpdateFn)(void*, float, void*, void*);
            UpdateFn fn = ((UpdateFn)(*(const NiInterpolator_vtbl**)interp)->Update1);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            if (fn(interp, evalTime, target, out)) {
                if (*(float*)&((Struct_140f67d10_out*)out)->rotationX != negMax) {
                    NiQuaternion q = *(NiQuaternion*)((Struct_140f67d10_out*)out)->rotation;  // src: GUESS (medium)
                    float lenSq = q.w * q.w + q.x * q.x + q.y * q.y + q.z * q.z;  // src: GUESS (medium)
                    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium)
                    float inv = 1.0f / len;  // src: GUESS (medium)
                    q.w *= inv;
                    q.x *= inv;
                    q.y *= inv;
                    q.z *= inv;
                    *(NiQuaternion*)((Struct_140f67d10_out*)out)->rotation = q;
                }
                result = true;
            } else {
                ((Struct_140f67d10_out*)out)->translateX = 0xFF7FFFFFu;
                result = false;
                ((Struct_140f67d10_out*)out)->rotationX = 0xFF7FFFFFu;
                ((Struct_140f67d10_out*)out)->scale = 0xFF7FFFFFu;
            }
        }
    } else if (count != 0) {
        NiBlendInterpolator_ComputeNormalizedWeights(this);
        result = this->BlendValues(time, target, (float*)out);
    }
    this->lastTime = time;
    return result;
}

// sub_140f67ea0  name: NiBlendTransformInterpolator::NiBlendTransformInterpolator  // src: FO4_PDB (NiBlendTransformInterpolator::NiBlendTransformInterpolator, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
// sub_140f67ea0: NiBlendTransformInterpolator ctor -- base init, set vptr, return this
NiBlendTransformInterpolator* NiBlendTransformInterpolator::Construct_140f67ea0() {
    SKD_FN(140f67ea0);
    this->Construct_140f5ccf0();
    *((void**)this) = NiBlendTransformInterpolator_vftable;
    return this;
}

// sub_140f67c30  name: NiBlendTransformInterpolator::CreateObject  // src: FO4_PDB (order: between 140f67c10 and 140f67ea0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140f67c30: TLS-tagged alloc of 0x48-byte NiBlendTransformInterpolator, ctor, vtable set, tag restore
// static
NiBlendTransformInterpolator* NiBlendTransformInterpolator::CreateObject() {
    SKD_FN(140f67c30);
    // per-thread block; the tag slot at +0x768 is saved and restored around the allocation
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    volatile int* tagSlot = (volatile int*)&tlsBase->memContext;  // src: GUESS (medium)
    TagRestore g = {tagSlot, *tagSlot};  // src: GUESS (medium)
    *tagSlot = 0x3F;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiBlendTransformInterpolator* mem = (NiBlendTransformInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
    if (!mem)
        return nullptr;
    mem->Construct_140f5ccf0();  // src: GUESS (low)
    *(void**)mem = NiBlendTransformInterpolator_vftable;
    return mem;  // src: GUESS (low)
}

// sub_140f68580  name: NiBlendTransformInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x48 bytes, runs ctor sub_140f5ccf0, sets vtable DAT_141a54ba0, returns object or null)
// Allocates a 0x48-byte NiBlendTransformInterpolator under a TLS tag scope; returns it or null.
// static
void** NiBlendTransformInterpolator::Create() {
    SKD_FN(140f68580);
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope_140f68580 scope((volatile int*)tagSlot);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiBlendInterpolator* interp = (NiBlendInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium) [retyped interp -> NiBlendInterpolator: GUESS (confidence: medium), read off the code]
    void** out = nullptr;  // src: GUESS (medium)
    if (interp) {
        interp->Construct_140f5ccf0();
        *(void**)interp = NiBlendTransformInterpolator_vftable;
        out = (void**)interp;
    }
    return out;  // src: GUESS (low)
}
