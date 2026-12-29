// NiBlendBoolInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendBoolInterpolator.h
#include "types/MemoryManager.h"
#include "types/NiInterpolator.h"
#include <stddef.h>
#include "types/NiBinaryStream.h"
#include "types/NiBlendInterpolator.h"
#include "types/NiBlendBoolInterpolator.h"
#include "types/NiStream.h"
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f72c00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f72c00_unk00 {
    unsigned char _pad_0[0x150];
    unsigned char unk150[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f72c00_unk00) == 0x158, "Struct_140f72c00_unk00 layout");
}

namespace {
// Struct_140f72c00_interp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f72c00_interp {
    Struct_140f72c00_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140f72c00_interp) == 0x8, "Struct_140f72c00_interp layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a563d0[];
extern "C" unsigned char DAT_141a55908;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long NiBlendInterpolator_CopyMembers(char* src /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */, char* cloningProcess /* src: GUESS (medium) */);  // 140f5b7e0
extern "C" void** NiBlendInterpolator_ctor_5ccf0(void** self);  // 140f5ccf0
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

struct NiBlendBoolInterpolator_140f728c0 {
    void* vftable;
    char pad[0x40];
    unsigned char value;
    char pad2[7];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiBlendBoolInterpolator_140f728c0() {
        NiBlendInterpolator_ctor_5ccf0(&vftable);
        vftable = vtbl_141a563d0;
        value = kInt8_2_copy2;
    }
};

}
extern "C" char DAT_141a563d0[];
extern "C" float DAT_141a52964;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be14;
extern "C" void NiBlendInterpolator_ComputeNormalizedWeights(void* self);  // 140f5c720
namespace {

struct InterpArrayItem {
    Struct_140f72c00_interp* interpolator;
    float weight;
    float normalizedWeight;
    unsigned char priority;
    char pad[3];
    float easeSpinner;
    float updateTime;
    char pad2[4];
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_140f73050 {
    volatile int* slot;  // src: GUESS (medium) (tag slot pointer)
    int old;  // src: GUESS (medium) (previous tag value)
    TagScope_140f73050(volatile int* s /* src: GUESS (medium) */, int v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f73050() { *slot = old; }
};
}

// sub_140f728c0  name: NiBlendBoolInterpolator::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a563d0 (RTTI NiBlendBoolInterpolator) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiBlendBoolInterpolator::CreateClone (sub_140f728c0)
void* NiBlendBoolInterpolator::CreateClone(char* cloningProcess /* src: GUESS (medium) */) {
    SKD_FN(140f728c0);
    TagScope scope(0x3F);  // src: GUESS (medium)
    NiBlendBoolInterpolator_140f728c0* clone = new NiBlendBoolInterpolator_140f728c0();  // src: GUESS (medium)
    NiBlendInterpolator_CopyMembers((char*)this, (char*)clone, cloningProcess);
    clone->value = this->boolValue;
    return clone;
}

// sub_140f729d0  name: NiBlendBoolInterpolator::LoadBinary  // src: FO4_PDB (NiBlendBoolInterpolator::LoadBinary, vttail_end sim 0.89)
// sub_140f729d0: forwards to sub_140f5b9c0, then calls obj->fn(obj, a1+0x48, 1, &one, 1) and accumulates the result into obj->count.
int NiBlendBoolInterpolator::LoadBinary_140f729d0(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f729d0);
    this->NiBlendInterpolator::LoadBinary((BSStream*)stream);
    // binary stream pointer taken from the NiStream's iStr field; its vtable slot 0x10 is called below
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium)
    int one = 1;  // src: GUESS (medium)
    int result = ((int (*)(char*, char*, int, int*, int))(binStream->_readFn))((char*)binStream, (char*)&this->boolValue, 1, &one, 1);  // src: GUESS (medium)
    *(int*)&binStream->_absoluteCurrentPos += result;
    return result;
}

// sub_140f72a50  name: NiBlendBoolInterpolator::SaveBinary  // src: LE_MAP (?SaveBinary@NiBlendBoolInterpolator@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f72a50: calls sub_140f5be50, then virtual +0x18 on a2->[0x2a0] and adds result to its dword +8.
int NiBlendBoolInterpolator::SaveBinary_140f72a50(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f72a50);
    ((NiBlendInterpolator*)this)->SaveBinary((char*)kStream);  // class: GUESS (confidence: medium) (read, not recorded)
    NiBinaryStream* subObj = kStream->oStr;  // src: GUESS (low) sub-object loaded from ctx+0x2a0
    int flagValue = 1;  // src: GUESS (low) passed by pointer as a count/flag
    // unk48 is the byte field this call passes by address
    int delta = (((int (*)(void*, void*, int, int*, int))subObj->_writeFn))(subObj, &this->boolValue, 1, &flagValue, 1);  // src: GUESS (low)
    *(int*)&subObj->_absoluteCurrentPos += delta;
    return delta;  // src: GUESS (low)
}

// sub_140f72ab0  name: NiBlendBoolInterpolator::IsEqual  // src: FO4_PDB (NiBlendBoolInterpolator::IsEqual, Diaphora partial match (Local affinity, ratio 0.711), agrees with candidate rank 1)
// sub_140f72ab0: returns sub_140f5c190((NiBlendInterpolator*)a1, a2) && a1->byte[0x48] == a2->byte[0x48]
bool NiBlendBoolInterpolator::IsEqual(NiBlendBoolInterpolator* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f72ab0);
    if (!((NiBlendInterpolator*)this)->NiBlendInterpolator::IsEqual(pkObject)) return false;
    unsigned char b = pkObject->boolValue;  // src: GUESS (medium) byte at +0x48 of the other object
    return this->boolValue == b;
}

// sub_140f72bc0  name: NiBlendBoolInterpolator::NiBlendBoolInterpolator  // src: FO4_PDB (order: between 140f72ab0 and 140f72c00; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 43, here 43)
// sub_140f72bc0: NiBlendBoolInterpolator ctor (base ctor, vptr, byte at +0x48, returns this)
NiBlendBoolInterpolator* NiBlendBoolInterpolator::Construct_140f72bc0(char initFlag /* src: GUESS (low) */, float initValue /* src: GUESS (low) */, unsigned char baseFlags /* src: GUESS (low) */) {
    SKD_FN(140f72bc0);
    // base ctor runs first, then the vptr and the +0x48 byte are overwritten
    ((NiBlendInterpolator*)this)->Construct_140f5cba0(initFlag, initValue, baseFlags);
    (*(void**)this) = NiBlendBoolInterpolator_vftable;
    this->boolValue = kInt8_2_copy2;
    return this;
}

// sub_140f72c00  name: NiBlendBoolInterpolator::Update6  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2a of NiInterpolator; the name our header has for it from CommonLib)
// NiBlendBoolInterpolator::Update6 (sub_140f72c00)
bool NiBlendBoolInterpolator::Update6(float time, NiObjectNET* target /* src: GUESS (medium) */, unsigned char* outVal /* src: GUESS (medium) */) {
    SKD_FN(140f72c00);
    uint8_t interpCount = this->interpCount;  // src: GUESS (medium) (count of active interpolators)
    bool result = false;  // src: GUESS (medium) (return value)

    if (interpCount == 1) {
        float updateTime = time;  // src: GUESS (medium) (time after optional override)
        if ((this->flags & 1) != 0)
            updateTime = this->singleTime;

        if (updateTime != kFloat_NegMax_copy2) {
            NiBoolInterpolator* singleInterp = (NiBoolInterpolator*)(this->singleInterpolator);  // src: GUESS (medium) (only interpolator in single mode)
            typedef bool (*UpdateFn)(void*, float, void*, unsigned char*);
            UpdateFn fn = ((UpdateFn)(*(const NiInterpolator_vtbl**)singleInterp)->Update6);  // src: GUESS (medium) (vtbl slot 0x2A, Update6); class: GUESS (confidence: medium) (read, not recorded)
            if (fn(singleInterp, updateTime, target, outVal)) {
                this->boolValue = *outVal;
                result = true;
            } else {
                *outVal = 0;
                this->boolValue = kInt8_2_copy2;
                result = false;
            }
        } else {
            result = false;
        }
    } else if (interpCount != 0) {
        NiBlendInterpolator_ComputeNormalizedWeights(this);
        float totalNormalizedWeight = kFloat_1_copy10;  // src: GUESS (medium) (weight sum, reduced by failed or skipped entries)
        bool bSuccess = false;  // src: GUESS (medium) (at least one interpolator succeeded)
        unsigned char i = 0;  // src: GUESS (high) (loop index over unk19 entries)
        float blendedValue = 0.0f;  // src: GUESS (medium) (weighted sum of values)

        if (this->arraySize > 0) {
            InterpArrayItem* items = (InterpArrayItem*)this->interpArray;  // src: GUESS (medium)
            do {
                InterpArrayItem* item = &items[i];  // src: GUESS (medium)
                Struct_140f72c00_interp* interp = item->interpolator;  // src: GUESS (medium)
                if (interp) {
                    float normWeight = item->normalizedWeight;  // src: GUESS (medium)
                    if (normWeight > 0.0f) {
                        float updateTime = time;  // src: GUESS (medium)
                        if (interp) {
                            if ((this->flags & 1) != 0)
                                updateTime = item->updateTime;
                            if (updateTime != kFloat_NegMax_copy2) {
                                unsigned char tempVal;  // src: GUESS (medium) (value output of Update6)
                                typedef bool (*UpdateFn)(void*, float, void*, unsigned char*);
                                UpdateFn fn = ((UpdateFn)((const NiInterpolator_vtbl*)interp->unk00)->Update6);  // src: GUESS (medium) (vtbl slot 0x2A, Update6); class: GUESS (confidence: medium) (read, not recorded)
                                bool ok = fn(interp, updateTime, target, &tempVal);  // src: GUESS (medium) (update succeeded)
                                items = (InterpArrayItem*)this->interpArray;
                                if (ok) {
                                    bSuccess = true;
                                    blendedValue += (float)tempVal * items[i].normalizedWeight;
                                } else {
                                    totalNormalizedWeight -= items[i].normalizedWeight;
                                }
                            } else {
                                totalNormalizedWeight -= normWeight;
                            }
                        } else {
                            totalNormalizedWeight -= normWeight;
                        }
                    }
                }
                ++i;
            } while (i < this->arraySize);
        }

        if (bSuccess) {
            result = true;
            if ((blendedValue / totalNormalizedWeight) >= kFloat_0p5_copy3) {
                this->boolValue = 1;
                *outVal = 1;
            } else {
                this->boolValue = 0;
                *outVal = 0;
            }
        } else {
            *outVal = 0;
            this->boolValue = kInt8_2_copy2;
            result = false;
        }
    }

    this->lastTime = time;
    return result;
}

// sub_140f72df0  name: NiBlendBoolInterpolator::NiBlendBoolInterpolator  // src: FO4_PDB (NiBlendBoolInterpolator::NiBlendBoolInterpolator, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
// sub_140f72df0: NiBlendBoolInterpolator ctor, calls base ctor, sets vptr and flag byte at +0x48
NiBlendBoolInterpolator* NiBlendBoolInterpolator::Construct_140f72df0() {
    SKD_FN(140f72df0);
    ((NiBlendInterpolator*)this)->Construct_140f5ccf0();
    (*(void**)this) = NiBlendBoolInterpolator_vftable;
    this->boolValue = (kInt8_2_copy2);
    return this;
}

// sub_140f73110  name: NiBlendBoolInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiBlendBoolInterpolator@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiBlendBoolInterpolator::~NiBlendBoolInterpolator (src: FNV_XBOX_PDB))
// sub_140f73110: scalar deleting destructor (base dtor, then sized delete of 0x50 bytes if flag bit 0 set); returns this.
NiBlendBoolInterpolator* NiBlendBoolInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f73110);
    ((NiBlendInterpolator*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140f73050  name: NiBlendBoolInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x50-byte NiBlendBoolInterpolator, sets vtable)
// Allocates and constructs a NiBlendBoolInterpolator (0x50 bytes) under a TLS tag scope; returns it or null.
// static
NiBlendBoolInterpolator* NiBlendBoolInterpolator::Create() {
    SKD_FN(140f73050);
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (high) (TLS block base via gs:0x58)
    unsigned int idx = g_tls_index;  // src: GUESS (high) (TLS slot index)
    volatile int* slot = (volatile int*)(((char**)tls)[(unsigned long long)idx] + 0x768);  // src: GUESS (medium) (per-thread tag slot)
    TagScope_140f73050 tag(slot, 0x3F);  // src: GUESS (medium) (RAII restore of tag slot)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiBlendBoolInterpolator* interp = (NiBlendBoolInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium) (newly allocated interpolator)
    if (interp) {
        interp->Construct_140f5ccf0();  // src: GUESS (low)
        (*(void**)interp) = NiBlendBoolInterpolator_vftable;
        interp->boolValue = kInt8_2_copy2;
        return interp;  // src: GUESS (low)
    }
    return nullptr;
}
