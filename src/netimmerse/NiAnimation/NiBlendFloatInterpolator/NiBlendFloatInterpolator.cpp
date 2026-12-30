// NiBlendFloatInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendFloatInterpolator.h
#include "types/NiInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiBinaryStream.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiBlendInterpolator.h"
#include "types/NiBlendFloatInterpolator.h"
#include "types/NiStream.h"
#include "types/NiObjectNET.h"
#include "types/NiFloatInterpolator.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f68a10_keys: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f68a10_keys {
    unsigned char _pad_0[0xC];
    float normalizedWeight;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140f68a10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f68a10_entry {
    void* entryObj;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x4];
    float weight;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    float entryTime;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140f68a10_entry) == 0x20, "Struct_140f68a10_entry layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long NiBlendInterpolator_CopyMembers(char* self, char* a2, char* a3);  // 140f5b7e0
extern "C" void** NiBlendInterpolator_ctor_5ccf0(void** self);  // 140f5ccf0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a54e08;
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

struct NiBlendFloatInterpolator_140f686d0 {
    void* vftable;
    char pad[0x40];
    float fFloatValue;
    int pad4C;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiBlendFloatInterpolator_140f686d0() {
        NiBlendInterpolator_ctor_5ccf0(&vftable);
        vftable = &vtbl_141a54e08;
        unsigned bits = 0xFF7FFFFFu;  // src: GUESS (medium) bit pattern of -FLT_MAX
        fFloatValue = *(float*)&bits;
    }
};
}
extern "C" char DAT_141a54e08[];
extern "C" float DAT_141a5590c;
extern "C" void NiBlendInterpolator_ComputeNormalizedWeights(void* self);  // 140f5c720
extern "C" float DAT_141a52964;
extern "C" void operator_delete_sized(void* p, unsigned int size);  // 1415a743c

// sub_140f686d0  name: NiBlendFloatInterpolator::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a54e08 (RTTI NiBlendFloatInterpolator) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiBlendFloatInterpolator::CreateClone
void* NiBlendFloatInterpolator::CreateClone(char* cloning /* src: GUESS (medium) */) {
    SKD_FN(140f686d0);
    TagScope scope(0x3F);  // src: GUESS (low) allocation tag for the clone
    NiBlendFloatInterpolator_140f686d0* clone = new NiBlendFloatInterpolator_140f686d0();  // src: GUESS (high)
    NiBlendInterpolator_CopyMembers((char*)this, (char*)clone, cloning);
    clone->fFloatValue = this->floatValue;  // src: GUESS (confidence: medium) (read off the code: member none)
    return clone;
}

// sub_140f687e0  name: NiBlendFloatInterpolator::LoadBinary  // src: FO4_PDB (NiBlendFloatInterpolator::LoadBinary, vttail_end sim 0.89)
// sub_140f687e0: calls sub_140f5b9c0, then vfunc+0x10 on a2->[0x298] with (a1+0x48, 4, &v, 1), accumulates result into obj+8.
int NiBlendFloatInterpolator::LoadBinary_140f687e0(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f687e0);
    // base class loads first, then the float is read through the stream's binary stream
    this->NiBlendInterpolator::LoadBinary((BSStream*)stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (low)
    int size = 4;  // src: GUESS (low)
    int bytesRead = ((int (*)(void*, void*, int, int*, int))binStream->_readFn)(  // src: GUESS (low)
        binStream, &this->floatValue, 4, &size, 1);  // src: GUESS (medium)
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;
    return bytesRead;  // src: GUESS (low)
}

// sub_140f68860  name: NiBlendFloatInterpolator::SaveBinary  // src: LE_MAP (?SaveBinary@NiBlendFloatInterpolator@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
int NiBlendFloatInterpolator::SaveBinary_140f68860(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f68860);
    ((NiBlendInterpolator*)this)->SaveBinary((char*)kStream);
    NiBinaryStream* ioObj = kStream->oStr;  // src: GUESS (low) (stream field at 0x2a0 holds an I/O object with vfunc table)
    int dataSize = 4;  // src: GUESS (medium) (size argument passed by pointer to the write call)
    int bytesWritten = (((int (*)(void*, void*, int, int*, int))ioObj->_writeFn))(ioObj, &this->floatValue, 4, &dataSize, 1);  // src: GUESS (medium) (result is added to the I/O object's counter)
    *(int*)&ioObj->_absoluteCurrentPos += bytesWritten;
    return bytesWritten;  // src: GUESS (low)
}

// sub_140f688c0  name: NiBlendFloatInterpolator::IsEqual  // src: FO4_PDB (NiBlendFloatInterpolator::IsEqual, Diaphora partial match (Local affinity, ratio 0.795), agrees with candidate rank 1)
// sub_140f688c0: returns sub_140f5c190((NiBlendInterpolator*)a, b) && b->f48 == a->f48 (float at +0x48)
bool NiBlendFloatInterpolator::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f688c0);
    if (!((NiBlendInterpolator*)this)->NiBlendInterpolator::IsEqual(pkObject))
        return false;
    // float at +0x48 is read directly; the header types this slot as uint32_t
    return ((NiBlendFloatInterpolator*)pkObject)->floatValue == this->floatValue;
}

// sub_140f689d0  name: NiBlendFloatInterpolator::NiBlendFloatInterpolator  // src: FO4_PDB (order: between 140f688c0 and 140f68be0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 46, here 46)
NiBlendFloatInterpolator* NiBlendFloatInterpolator::Construct_140f689d0(char flag /* src: GUESS (low) */, float value /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */) {
    SKD_FN(140f689d0);
    // base ctor runs first, then the vftable and the +0x48 default are written
    ((NiBlendInterpolator*)this)->Construct_140f5cba0(flag, value, flags);  // src: GUESS (low)
    (*(void**)this) = NiBlendFloatInterpolator_vftable;
    this->floatValue = kFloat_NegMax_copy5;
    return this;  // src: GUESS (low)
}

// sub_140f68a10  name: NiBlendFloatInterpolator::Update5  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x29 of NiInterpolator; the name our header has for it from CommonLib; LE: Update)
// sub_140f68a10: float-valued evaluator over 0x20-byte entry table with threshold/weight blending; writes *out and self+0x48.
char NiBlendFloatInterpolator::Update(float time /* src: GUESS (medium) */, NiObjectNET* interpTarget /* src: GUESS (low) */, float* out /* src: GUESS (medium) output value */) {
    SKD_FN(140f68a10);
    char mode = this->interpCount;  // src: GUESS (low) state byte at 0x1A selects the evaluation path
    char ret = 0;  // src: GUESS (medium) return flag
    if (mode == 1) {
        float evalTime = time;  // src: GUESS (medium)
        if (this->flags & 1)
            evalTime = this->singleTime;
        if (evalTime != kFloat_NegMax_copy2) {
            NiFloatInterpolator* interp = (NiFloatInterpolator*)this->singleInterpolator;  // src: GUESS (medium) single wrapped interpolator
            if (interp->Update5(evalTime, interpTarget, &this->floatValue)) {
                *(unsigned*)out = *(uint32_t*)&this->floatValue;
                ret = 1;
                goto done;
            }
            this->floatValue = kFloat_NegMax_copy5;
            *out = kFloat_NegMax_copy5;
        }
        ret = 0;
        goto done;
    }
    if (mode) {
        NiBlendInterpolator_ComputeNormalizedWeights(this);
        float totalWeight = 1.0f;  // src: GUESS (medium) starts at full weight, reduced by failed entries
        char anyValid = 0;  // src: GUESS (medium) set when at least one entry succeeded
        unsigned char i = 0;  // src: GUESS (high) entry loop index
        *(uint32_t*)&this->floatValue = 0;
        float accum = 0.0f;  // src: GUESS (medium) weighted sum
        if (this->arraySize > 0) {
            char* keys = (char*)this->interpArray;  // src: GUESS (medium) entry table base
            do {
                size_t offset = (size_t)i << 5;  // src: GUESS (high) 0x20-byte entries
                Struct_140f68a10_entry* entry = (Struct_140f68a10_entry*)(keys + offset);  // src: GUESS (medium)
                NiInterpolator* entryObj = (NiInterpolator*)entry->entryObj;  // src: GUESS (medium)
                if (entryObj) {
                    float weight = entry->weight;  // src: GUESS (medium)
                    if (weight > 0.0f) {
                        float entryTime = time;  // src: GUESS (medium)
                        bool failed = true;  // src: GUESS (medium)
                        float entryValue;  // src: GUESS (medium)
                        if (entryObj) {
                            if (this->flags & 1)
                                entryTime = entry->entryTime;
                            if (entryTime != kFloat_NegMax_copy2) {
                                unsigned char ok = entryObj->Update5(entryTime, interpTarget, &entryValue);  // src: GUESS (medium) entry evaluation success
                                keys = (char*)this->interpArray;
                                weight = ((Struct_140f68a10_keys*)((char*)keys + offset))->normalizedWeight;
                                failed = !ok;
                            }
                        }
                        if (failed) {
                            totalWeight = totalWeight - weight;
                        } else {
                            anyValid = 1;
                            this->floatValue = (weight * entryValue) + this->floatValue;
                        }
                    }
                }
                ++i;
            } while (i < this->arraySize);
            accum = this->floatValue;
        }
        float avg = accum / totalWeight;  // src: GUESS (medium) normalised blend result
        this->floatValue = avg;
        if (anyValid) {
            *out = avg;
            ret = 1;
        } else {
            ret = 0;
            *out = kFloat_NegMax_copy5;
            this->floatValue = kFloat_NegMax_copy5;
        }
    }
done:
    this->lastTime = time;
    return ret;  // src: GUESS (low)
}

// sub_140f68be0  name: NiBlendFloatInterpolator::NiBlendFloatInterpolator  // src: FO4_PDB (NiBlendFloatInterpolator::NiBlendFloatInterpolator, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
// sub_140f68be0: NiBlendFloatInterpolator ctor (base ctor, vptr store, float default at +0x48)
NiBlendFloatInterpolator* NiBlendFloatInterpolator::Construct_140f68be0() {
    SKD_FN(140f68be0);
    ((NiBlendInterpolator*)this)->Construct_140f5ccf0();
    (*(void**)this) = NiBlendFloatInterpolator_vftable;
    this->floatValue = kFloat_NegMax_copy5;  // default written over unk48, which the header types as uint32_t
    return this;
}

// sub_140f68ef0  name: NiBlendFloatInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiBlendFloatInterpolator@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiBlendFloatInterpolator::~NiBlendFloatInterpolator (src: FNV_XBOX_PDB))
// sub_140f68ef0: scalar deleting destructor (base dtor, then sized free of 0x50 if flag bit 0 set)
NiBlendFloatInterpolator* NiBlendFloatInterpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f68ef0);
    ((NiBlendInterpolator*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}
