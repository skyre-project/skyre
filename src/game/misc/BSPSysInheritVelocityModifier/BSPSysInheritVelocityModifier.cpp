// BSPSysInheritVelocityModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysInheritVelocityModifier.h
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include "types/BSPSysInheritVelocityModifier.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiNode.h"
#include "types/NiPSysData.h"
#include <emmintrin.h>
#include "skd_ints.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_NiPSysData_particleInfo_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiPSysData_particleInfo_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140fbfa40_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fbfa40_dst {
    unsigned char _pad_0[0x54];
    unsigned int chanceToInherit;                 // 54  src: GUESS (low) (field of BSPSysInheritVelocityModifier)
    unsigned int velocityMultiplier;                 // 58  src: GUESS (low) (field of BSPSysInheritVelocityModifier)
    unsigned int velocityVariation;                 // 5C  src: GUESS (low) (field of BSPSysInheritVelocityModifier)
};
static_assert(sizeof(Struct_140fbfa40_dst) == 0x60, "Struct_140fbfa40_dst layout");
}

// Opaque_140fbfec0_baseArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fbfec0_baseArg;

namespace {
// Struct_140fc0140_ownerA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc0140_ownerA {
    unsigned char _pad_0[0x30];
    unsigned long long ownerB;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140fc0140_ownerA) == 0x38, "Struct_140fc0140_ownerA layout");
}

namespace {
// Struct_140fc0140_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc0140_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long clone;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc0140_node) == 0x18, "Struct_140fc0140_node layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" BSPSysInheritVelocityModifier* BSPSysInheritVelocityModifier_ctor(void* obj /* src: GUESS (medium) */);  // 140fbfec0
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (high) saved allocation tag
    __forceinline TagScope(unsigned tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct Obj60 {
    char pad[0x60];  // src: GUESS (medium) object body, size from allocation

    static void* operator new(size_t sz /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Obj60() {
        BSPSysInheritVelocityModifier_ctor(this);
    }
};
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char DAT_141a679c8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141b5be28;
extern "C" float BSRandom_Float(float lo, float hi);  // 1401d6e40
extern "C" float DAT_141b5bf14;
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct NiCloningProcess;
struct NiPSysModifier;
extern "C" void NiPSysModifier_CopyMembers(NiPSysModifier* src, NiPSysModifier* dst, NiCloningProcess*);
struct MemoryManager;
namespace {
struct TagScope_140fbfe20 {
    unsigned old;
    TagScope_140fbfe20(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140fbfe20() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0x60];
    Obj() { ((BSPSysInheritVelocityModifier * (*)(void* p)) BSPSysInheritVelocityModifier_ctor)(this); }
    static void operator delete(void*) {}
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
};
}
namespace {
struct TagScope_140fc0220 {
    unsigned old;
    TagScope_140fc0220(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140fc0220() { core1_tlsAllocTag = old; }
};
struct Obj_140fc0220 {
    char d[0x60];
    Obj_140fc0220() { ((BSPSysInheritVelocityModifier * (*)(void* p)) BSPSysInheritVelocityModifier_ctor)(this); }
    static void operator delete(void*) {}
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
};
}

// sub_140fbfa40  name: BSPSysInheritVelocityModifier::CreateClone  // src: FO4_PDB (BSPSysInheritVelocityModifier::CreateClone, vttail_end sim 0.77)
// locals: src: GUESS (confidence: high) (named from their use)
// NiPSysModifier subclass CreateClone (alloc 0x60 under tag 0x42, ctor sub_140fbfec0, CopyMembers)
NiObject* BSPSysInheritVelocityModifier::CreateClone(void* aw3__p /* src: GUESS (low) */) {
    SKD_FN(140fbfa40);
    NiCloningProcess* cloningProcess = (NiCloningProcess*)aw3__p;
    TagScope scope(0x42);  // tag active while the clone is allocated
    Struct_140fbfa40_dst* dst = (Struct_140fbfa40_dst*)(new Obj60());  // src: GUESS (medium) new clone object
    this->CopyMembers((NiPSysModifier*)dst, cloningProcess);
    // trailing three members are copied as raw 32-bit values
    dst->chanceToInherit = *(uint32_t*)&this->chanceToInherit;
    dst->velocityMultiplier = *(uint32_t*)&this->velocityMultiplier;
    dst->velocityVariation = *(uint32_t*)&this->velocityVariation;
    return (NiObject*)(dst);
}

// sub_140fbfb60  name: BSPSysInheritVelocityModifier::LoadBinary  // src: FO4_PDB (BSPSysInheritVelocityModifier::LoadBinary, vttail_end sim 0.71)
// sub_140fbfb60: calls two helpers, then three vtable+0x10 writes accumulating results into obj+8.
void BSPSysInheritVelocityModifier::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fbfb60);
    this->NiPSysModifier::LoadBinary(stream);
    NiStream_ReadLinkID((char*)stream);
    NiBinaryStream* ioObj = stream->iStr;  // src: GUESS (medium) binary stream held in NiStream::iStr
    int ioSize = 4;  // src: GUESS (low) byte count passed by pointer
    int wrote0 = ((int (*)(void*, void*, int, int*, int))ioObj->_readFn)(ioObj, &this->chanceToInherit, 4, &ioSize, 1);  // src: GUESS (low)
    ioSize = 4;
    *(int*)&ioObj->_absoluteCurrentPos += wrote0;
    NiBinaryStream* ioObj1 = stream->iStr;  // src: GUESS (medium) binary stream held in NiStream::iStr
    int wrote1 = ((int (*)(void*, void*, int, int*, int))ioObj1->_readFn)(ioObj1, &this->velocityMultiplier, 4, &ioSize, 1);  // src: GUESS (low)
    ioSize = 4;
    *(int*)&ioObj1->_absoluteCurrentPos += wrote1;
    NiBinaryStream* ioObj2 = stream->iStr;  // src: GUESS (medium) binary stream held in NiStream::iStr
    int wrote2 = ((int (*)(void*, void*, int, int*, int))ioObj2->_readFn)(ioObj2, &this->velocityVariation, 4, &ioSize, 1);  // src: GUESS (low)
    *(int*)&ioObj2->_absoluteCurrentPos += wrote2;
    return;  // src: GUESS (low)
}

// sub_140fbfc30  name: BSPSysInheritVelocityModifier::LinkObject  // src: FO4_PDB (BSPSysInheritVelocityModifier::LinkObject, vttail_end sim 1.00)
// sub_140fbfc30: calls sub_140fa1010((NiPSysModifier*)a1, a2), then stores sub_140ee5390(a2) at a1+0x30 and returns it.
void BSPSysInheritVelocityModifier::LinkObject(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fbfc30);
    this->NiPSysModifier::LinkObject(stream);
    NiNode* node = (NiNode*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
    this->emitter = node;
    return (void)((NiNode*)node);  // src: GUESS (low)
}

// sub_140fbfc80  name: BSPSysInheritVelocityModifier::SaveBinary  // src: LE_MAP (?SaveBinary@BSPSysInheritVelocityModifier@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fbfc80: calls sub_140fa1090, a vtable hook on a2, then three buffered-IO style calls via a2+0x2a0 accumulating into +8.
void BSPSysInheritVelocityModifier::SaveBinary(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(140fbfc80);
    this->NiPSysModifier::SaveBinary(arStream);
    arStream->SaveLinkID(this->emitter);
    // Each float is written through the stream's write function pointer at +0x18 (_writeFn).
    NiBinaryStream* oStream1 = arStream->oStr;  // src: GUESS (medium)
    int size1 = 4;  // src: GUESS (medium)
    int written1 = ((int (*)(void*, void*, int, int*, int))oStream1->_writeFn)(oStream1, &this->chanceToInherit, 4, &size1, 1);  // src: GUESS (medium)
    size1 = 4;
    *(int*)&oStream1->_absoluteCurrentPos += written1;
    NiBinaryStream* oStream2 = arStream->oStr;  // src: GUESS (medium)
    int written2 = ((int (*)(void*, void*, int, int*, int))oStream2->_writeFn)(oStream2, &this->velocityMultiplier, 4, &size1, 1);  // src: GUESS (medium)
    size1 = 4;
    *(int*)&oStream2->_absoluteCurrentPos += written2;
    NiBinaryStream* oStream3 = arStream->oStr;  // src: GUESS (medium)
    s64 written3 = ((long long (*)(void*, void*, int, int*, int))oStream3->_writeFn)(oStream3, &this->velocityVariation, 4, &size1, 1);  // src: GUESS (medium) [retyped written3 -> s64: GUESS (confidence: low), read off the code]
    *(int*)&oStream3->_absoluteCurrentPos += (int)written3;
    return;  // src: GUESS (low)
}

// sub_140fbfd50  name: BSPSysInheritVelocityModifier::IsEqual  // src: FO4_PDB (BSPSysInheritVelocityModifier::IsEqual, Diaphora partial match (Local affinity, ratio 0.733), agrees with candidate rank 1)
// Gated field-wise float comparison of two records (offsets 0x38..0x5c) after sub_140fa1140.
bool BSPSysInheritVelocityModifier::IsEqual(float* apObject /* name src: FO4_PDB */) {
    SKD_FN(140fbfd50);
    bool baseEqual = this->NiPSysModifier::IsEqual((NiObject*)apObject);  // src: GUESS (medium)
    if (!baseEqual)
        return 0;
    bool posEqual = apObject[0xE] == this->previousPosition.x && apObject[0xF] == this->previousPosition.y && apObject[0x10] == this->previousPosition.z;  // src: GUESS (medium)
    bool prefixEqual = baseEqual && posEqual;  // src: GUESS (low)
    if (apObject[0x11] != this->currentVelocity.x || apObject[0x12] != this->currentVelocity.y || apObject[0x13] != this->currentVelocity.z)
        prefixEqual = 0;
    bool midEqual = prefixEqual && apObject[0x14] == this->previousUpdateTime;  // src: GUESS (low)
    if (apObject[0x15] != this->chanceToInherit)
        midEqual = 0;
    bool allEqual = midEqual && apObject[0x16] == this->velocityMultiplier;  // src: GUESS (low)
    if (apObject[0x17] != this->velocityVariation)
        return 0;
    return allEqual;  // src: GUESS (low)
}

// sub_140fbfec0  name: BSPSysInheritVelocityModifier::BSPSysInheritVelocityModifier  // src: FO4_PDB (BSPSysInheritVelocityModifier::BSPSysInheritVelocityModifier, name bridge: our GUESS name, sim 0.84, call graph consistent)
// sub_140fbfec0: BSPSysInheritVelocityModifier ctor (base init, vtable, default fields); returns this
BSPSysInheritVelocityModifier* BSPSysInheritVelocityModifier::Construct() {
    SKD_FN(140fbfec0);
    Opaque_140fbfec0_baseArg* baseArg = (Opaque_140fbfec0_baseArg*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) (value passed to base init)
    this->Construct_140fa12f0((char**)baseArg, 0x3e8);  // src: GUESS (low)
    (*(void**)this) = BSPSysInheritVelocityModifier_vftable;
    this->emitter = nullptr;
    this->previousPosition.x = NiPoint3_ZERO;
    this->previousPosition.y = g_HighProcessData_ctor_float;
    this->previousPosition.z = g_HighProcessData_ctor_float_2;
    this->currentVelocity.x = NiPoint3_ZERO;
    this->currentVelocity.y = g_HighProcessData_ctor_float;
    this->currentVelocity.z = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&this->previousUpdateTime = 0x7f7fffffu;  // float max bit pattern
    *(unsigned int*)&this->chanceToInherit = 0x3f800000u;  // 1.0f bit pattern
    *(unsigned long long*)&this->velocityMultiplier = 0x3f800000ULL;  // two 1.0f floats
    return this;  // src: GUESS (low)
}

// sub_140fbffa0  name: BSPSysInheritVelocityModifier::Update  // src: FO4_PDB (BSPSysInheritVelocityModifier::Update, Diaphora partial match (Local affinity, ratio 0.727), agrees with candidate rank 1)
// sub_140fbffa0: BSPSysInheritVelocityModifier::Update(self, float time) — tracks the target node's world position
// (node = +0x30, node pos at +0xa0..+0xa8), derives the velocity (+0x44..+0x4c) from the position delta over the
// time step against the previous time (+0x50), then stores the new position (+0x38..+0x40) and time. Always
// returns 1. Equal/NaN time compares skip everything (UCOMISS/JZ).
bool BSPSysInheritVelocityModifier::Update(float time /* src: GUESS (high) */, NiPSysData* particleData, void* /*position*/, void* radii, void* rotation) {
    SKD_FN(140fbffa0);
    NiNode* node = this->emitter;
    if (node) {
        float prev = this->previousUpdateTime;
        if (!(prev == time || prev != prev || time != time)) {
            // Velocity only when a valid previous time exists (not the FLT_MAX sentinel).
            if (!(prev == kFloat_Max || prev != prev)) {
                float dx = node->world.translate.x - this->previousPosition.x;  // src: GUESS (medium)
                float dy = node->world.translate.y - this->previousPosition.y;  // src: GUESS (medium)
                // 1 / elapsed time, applied to each position delta below.
                float inv = kFloat_1_copy10 / (time - prev);  // src: GUESS (medium)
                float dz = node->world.translate.z - this->previousPosition.z;  // src: GUESS (medium)
                this->currentVelocity.x = dx * inv;
                this->currentVelocity.y = dy * inv;
                this->currentVelocity.z = dz * inv;
            }
            // Copy the raw position bits (not float values) into the cached position.
            this->previousPosition.x = node->world.translate.x;
            this->previousPosition.y = node->world.translate.y;
            this->previousPosition.z = node->world.translate.z;
            this->previousUpdateTime = time;
        }
    }
    return 1;
}

// sub_140fc0050  name: BSPSysInheritVelocityModifier::Initialize  // src: LE_MAP (?Initialize@BSPSysInheritVelocityModifier@@UAEXPAVNiPSysData@@GPAVNiPoint3@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fc0050: BSPSysInheritVelocityModifier — per-particle step. Draws a random float (sub_1401d6e40(lo, hi));
// if it is not >= the chance (+0x54), draws a second random float in [clamp(x - x*var, 0, FLT_MAX), x + x*var]
// (x = +0x58, var = +0x5c) and adds velocity(+0x44..+0x4c) * that to the particle velocity at
// a2->+0x90 + (a3 << 5). NaN comparisons fall through to the draw (COMISS/JNC).
void BSPSysInheritVelocityModifier::Initialize(NiPSysData* psys /* src: GUESS (medium) */, unsigned short idx /* src: GUESS (medium) */) {
    SKD_FN(140fc0050);
    float* velocity = (float*)&((Struct_NiPSysData_particleInfo_el*)psys->particleInfo)[(unsigned long long)idx];  // src: GUESS (medium)
    float r = BSRandom_Float(0.0f, kFloat_100);  // src: GUESS (medium)
    if (!(r >= this->chanceToInherit)) {
        float x = this->velocityMultiplier;  // src: GUESS (medium)
        float t = x * this->velocityVariation;  // src: GUESS (medium)
        float hi = x + t;  // src: GUESS (medium)
        float lo = x - t;  // src: GUESS (medium)
        lo = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lo), _mm_set_ss(0.0f)));
        lo = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(lo), _mm_set_ss(kFloat_Max)));
        float s = BSRandom_Float(lo, hi);  // src: GUESS (medium)
        float y = this->currentVelocity.y * s + velocity[1];  // src: GUESS (low)
        float z = this->currentVelocity.z * s + velocity[2];  // src: GUESS (low)
        velocity[0] = s * this->currentVelocity.x + velocity[0];
        velocity[1] = y;
        velocity[2] = z;
    }
}

// sub_140fc0140  name: BSPSysInheritVelocityModifier::ProcessClone  // src: FO4_PDB (BSPSysInheritVelocityModifier::ProcessClone, vttail_end sim 0.78)
// sub_140fc0140: resolve two keyed bucket lookups in a2 and store the second value into a1->[0x30]'s owner.
void* BSPSysInheritVelocityModifier::ProcessClone(NiCloningProcess* arCloning /* name src: FO4_PDB */) {
    SKD_FN(140fc0140);
    NiCloningProcess* self = arCloning;  // src: GUESS (medium)
    unsigned bucketIndex;  // src: GUESS (medium)
    unsigned long long ownerB = 0;  // src: GUESS (low)
    Struct_140fc0140_ownerA* ownerA = 0;  // src: GUESS (low)
    Struct_140fc0140_node* node;  // src: GUESS (medium)
    unsigned long long key2;  // src: GUESS (medium)
    Struct_140fc0140_node* result = 0;
    unsigned long long table2;  // src: GUESS (medium)
    unsigned long long table;  // src: GUESS (medium)

    this->NiPSysModifier::ProcessClone((long long)arCloning);
    BSCRC32_CRC_8Bytes(&bucketIndex, (unsigned long long)this);
    table = (unsigned long long)self->cloneMap.entries;
    if (table) {
        node = &((Struct_140fc0140_node*)table)[(bucketIndex & (unsigned)(self->cloneMap.capacity - 1))];
        if (node->next) {
            while (node->key != (unsigned long long)this) {
                node = (Struct_140fc0140_node*)node->next;
                if ((char*)node == (char*)self->cloneMap.sentinel)
                    goto LABEL_7;
            }
            ownerA = (Struct_140fc0140_ownerA*)node->clone;
        }
    }
LABEL_7:
    key2 = (unsigned long long)this->emitter;
    BSCRC32_CRC_8Bytes(&bucketIndex, key2);
    table2 = (unsigned long long)self->cloneMap.entries;
    if (table2) {
        result = &((Struct_140fc0140_node*)table2)[(bucketIndex & (unsigned)(self->cloneMap.capacity - 1))];
        if (result->next) {
            while (result->key != key2) {
                result = (Struct_140fc0140_node*)result->next;
                if (result == self->cloneMap.sentinel)
                    goto LABEL_13;
            }
            ownerB = result->clone;
        }
    }
LABEL_13:
    ownerA->ownerB = ownerB;
    return result;
}

// sub_140fc02b0  name: BSPSysInheritVelocityModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSPSysInheritVelocityModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSPSysInheritVelocityModifier)
BSPSysInheritVelocityModifier* BSPSysInheritVelocityModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fc02b0);
    // vtable slot 0 (__vftable) is written before the base dtor runs
    (*(void**)this) = BSPSysInheritVelocityModifier_vftable;
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fbfb20  name: BSPSysInheritVelocityModifier::CopyMembers  // src: FO4_PDB (BSPSysInheritVelocityModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
// Calls sub_140fa0f00 then copies dwords +0x54,+0x58,+0x5c from src to dst; returns the +0x5c value.
unsigned int BSPSysInheritVelocityModifier::CopyMembers_140fbfb20(void* apDest__p, NiCloningProcess* arCloning /* name src: FO4_PDB */) {
    SKD_FN(140fbfb20);
    BSPSysInheritVelocityModifier* src /* src: GUESS (medium) */ = (BSPSysInheritVelocityModifier*)this;
    BSPSysInheritVelocityModifier* apDest /* name src: FO4_PDB */ = (BSPSysInheritVelocityModifier*)apDest__p;
    NiPSysModifier_CopyMembers((NiPSysModifier*)src, (NiPSysModifier*)apDest, arCloning);
    (*(unsigned int*)&apDest->chanceToInherit) = (*(unsigned int*)&src->chanceToInherit);
    (*(unsigned int*)&apDest->velocityMultiplier) = (*(unsigned int*)&src->velocityMultiplier);
    unsigned int value = (*(unsigned int*)&src->velocityVariation);  // src: GUESS (medium)
    (*(unsigned int*)&apDest->velocityVariation) = value;
    return value;  // src: GUESS (low)
}

// sub_140fbfe20  name: BSPSysInheritVelocityModifier::CreateObject  // src: FO4_PDB (BSPSysInheritVelocityModifier::CreateObject, grow rv6 G3)
// sub_140fbfe20: cloned from sub_140fc0220 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fbfe20: under alloc-tag scope 0x42, allocate 0x60 bytes from the MM pool and run the constructor routine on it.
// static
void* BSPSysInheritVelocityModifier::CreateObject() {
    SKD_FN(140fbfe20);
    TagScope_140fbfe20 g(0x42);
    return new Obj;
}

// sub_140fc0220  name: BSPSysInheritVelocityModifier::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte object under tag 0x42, runs its constructor, returns it; factory pattern)
// sub_140fc0220: under alloc-tag scope 0x42, allocate 0x60 bytes from the MM pool and run the constructor routine on it.
// static
void* BSPSysInheritVelocityModifier::Create() {
    SKD_FN(140fc0220);
    TagScope_140fc0220 g(0x42);
    return new Obj_140fc0220;
}
