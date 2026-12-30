// NiBoolTimelineInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBoolTimelineInterpolator.h
#include "types/MemoryManager.h"
#include "types/NiBoolInterpolator.h"
#include "types/NiBoolTimelineInterpolator.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/NiBoolData.h"
#include "types/NiParticleSystem.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f76330_keyData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140f76330_keyData {
    unsigned char _pad_0[0x4];
    unsigned char boolValue;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140f76330_keyData_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140f76330_keyData_b {
    unsigned char _pad_0[0x4];
    unsigned char boolValue;  // 04  src: GUESS (medium)
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141a57288[];
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void NiBoolInterpolator_ctor_75ae0(NiBoolInterpolator* self, char initFlag /* src: GUESS (low) */);  // 140f75ae0
extern "C" unsigned long long NiBoolKey_GenInterp(float time, char* keys, int keyType, unsigned int count, int* lastIndex, unsigned char keySize);  // 140f8fe00
extern "C" unsigned char DAT_141a55908;
extern "C" void NiKeyBasedInterpolator_dtor_6e600(void** a) throw(...);  // 140f6e600
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
namespace {
// Struct_140f761f0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f761f0_base {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_140f761f0_base) == 0x76C, "Struct_140f761f0_base layout");
}
// 140cde250
namespace {
struct TagScope_140f761f0 {
    int* slot;
    int old;
    TagScope_140f761f0(int* s /* src: GUESS (high) */) : slot(s) {
        old = *s;
        *s = 0x3F;
    }
    ~TagScope_140f761f0() { *slot = old; }
};
}

// sub_140f760b0  name: NiBoolTimelineInterpolator::CreateClone  // src: FO4_PDB (NiBoolTimelineInterpolator::CreateClone, vttail_end sim 0.67)
// Allocates and initializes an NiBoolTimelineInterpolator under a TLS tag scope, calls sub_140f75760, returns the object.
NiBoolTimelineInterpolator* NiBoolTimelineInterpolator::Create(void* initData /* src: GUESS (low) */) {
    SKD_FN(140f760b0);
    TagScope tg((int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768), 0x3F);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBoolTimelineInterpolator* memBlock = (NiBoolTimelineInterpolator*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
    NiBoolTimelineInterpolator* interp = memBlock;  // src: GUESS (medium)
    if (memBlock) {
        memBlock->Construct_140f75a80(0);
        (*(void**)(interp)) = NiBoolTimelineInterpolator_vftable;
        interp->previousIdx = 0;
        interp->previousValue = 0;
    } else {
        interp = 0;
    }
    this->CopyMembers(interp, (long long)initData);  // src: GUESS (low)
    return interp;  // src: GUESS (low)
}

// sub_140f762b0  name: NiBoolTimelineInterpolator::NiBoolTimelineInterpolator  // src: LE_MAP (??0NiBoolTimelineInterpolator@@QAE@PAVNiBoolData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 5.6)
// sub_140f762b0: NiBoolTimelineInterpolator ctor (base ctor call, zero fields at +0x30/+0x34, set vtable, return this)
NiBoolTimelineInterpolator* NiBoolTimelineInterpolator::Construct_140f762b0(NiBoolData* pkBoolData /* name src: FO4_PDB */) {
    SKD_FN(140f762b0);
    this->Construct_140f75a80(pkBoolData);
    this->previousIdx = 0;  // interpolator state, zeroed in ctor
    *(void**)this = NiBoolTimelineInterpolator_vftable;  // vtable pointer for NiBoolTimelineInterpolator
    this->previousValue = false;  // flag byte, zeroed in ctor
    return this;
}

// sub_140f762f0  name: NiBoolTimelineInterpolator::NiBoolTimelineInterpolator  // src: FO4_PDB (NiBoolTimelineInterpolator::NiBoolTimelineInterpolator, callerprop (fixpoint) sim 0.83)
// sub_140f762f0: ctor, base-init via sub_140f75ae0, sets NiBoolTimelineInterpolator vtable, zeroes +0x30/+0x34, returns this
// Known name: sub_140f75ae0 = NiBoolInterpolator::NiBoolInterpolator
NiBoolTimelineInterpolator* NiBoolTimelineInterpolator::Construct_140f762f0(char initFlag /* src: GUESS (low) */) {
    SKD_FN(140f762f0);
    // base ctor runs first, then this class's fields are set
    NiBoolInterpolator_ctor_75ae0(this, initFlag);
    this->previousIdx = 0;
    (*(void**)this) = NiBoolTimelineInterpolator_vftable;
    this->previousValue = false;
    return this;
}

// sub_140f76330  name: NiBoolTimelineInterpolator::Update6  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2a of NiInterpolator; the name our header has for it from CommonLib)
// sub_140f76330: boolean keyframe interpolator update
bool NiBoolTimelineInterpolator::Update6(float fTime /* name src: FO4_PDB */, NiParticleSystem* pkInterpTarget /* name src: FO4_PDB */, bool* bValue /* name src: FO4_PDB */) {
    SKD_FN(140f76330);
    (void)((void*)pkInterpTarget);
    if (fTime == this->lastTime) {
        unsigned char cachedValue = this->boolValue;  // src: GUESS (medium)
        if (cachedValue == kInt8_2_copy2) {
            *bValue = false;
            return false;
        }
        *bValue = (cachedValue != 0);
        return true;
    }

    NiBoolData* data = this->boolData;  // src: GUESS (medium)
    unsigned char resultValue;  // src: GUESS (medium)
    if (data && data->numKeys != 0) {
        unsigned int keyCount = data->numKeys;  // src: GUESS (medium)
        int interpType = data->type;  // src: GUESS (medium)
        unsigned char keyStride = data->keySize;  // src: GUESS (medium)
        char* keyData = (char*)data->pkKeys;  // src: GUESS (medium)

        int* lastIdxPtr = (int*)&this->lastIdx;  // src: GUESS (medium)
        this->previousIdx = *lastIdxPtr;
        unsigned char newValue = NiBoolKey_GenInterp(fTime, keyData, interpType, keyCount, lastIdxPtr, keyStride);  // src: GUESS (medium)
        unsigned int newIdx = *lastIdxPtr;  // src: GUESS (medium)
        resultValue = newValue;

        if (newValue == *(unsigned char*)&this->previousValue) {
            unsigned int oldIdx = this->previousIdx;  // src: GUESS (medium)
            unsigned char inv = (newValue == 0) ? 1 : 0;  // src: GUESS (low)
            unsigned int nextIdx = oldIdx + 1;  // src: GUESS (medium)
            if (oldIdx != newIdx && nextIdx > newIdx) {
                while (nextIdx < keyCount) {
                    if (((Struct_140f76330_keyData*)((char*)keyData + (unsigned int)keyStride * nextIdx))->boolValue == inv) {
                        resultValue = inv;
                        goto UPDATE_STATE;
                    }
                    ++nextIdx;
                }
                if (newValue != inv && newIdx != 0) {
                    unsigned int i = 0;  // src: GUESS (low)
                    do {
                        if (((Struct_140f76330_keyData_b*)((char*)keyData + (unsigned int)keyStride * i))->boolValue == inv) {
                            resultValue = inv;
                            goto UPDATE_STATE;
                        }
                        ++i;
                    } while (i < newIdx);
                    this->boolValue = resultValue;
                    *(unsigned char*)&this->previousValue = newValue;
                    goto CHECK_VALID;
                }
            } else if (nextIdx < newIdx) {
                while (nextIdx < keyCount) {
                    if (((Struct_140f76330_keyData*)((char*)keyData + (unsigned int)keyStride * nextIdx))->boolValue == inv) {
                        resultValue = inv;
                        goto UPDATE_STATE;
                    }
                    if (++nextIdx >= newIdx) {
                        this->boolValue = resultValue;
                        *(unsigned char*)&this->previousValue = newValue;
                        goto CHECK_VALID;
                    }
                }
            }
        }
    UPDATE_STATE:
        this->boolValue = resultValue;
        *(unsigned char*)&this->previousValue = newValue;
    } else {
        resultValue = this->boolValue;
    }

CHECK_VALID:
    if (resultValue == kInt8_2_copy2) {
        *bValue = false;
        return false;
    }
    *bValue = (resultValue != 0);
    this->lastTime = fTime;
    return true;
}

namespace {
// the refcounted member at +0x20: its destructor is the release that the last reference performs
struct BoolDataRef_140f765a0 {
    NiBoolData* data;
    ~BoolDataRef_140f765a0() {
        NiBoolData* p = data;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)  // release refcount at +0x08
            p->DeleteThis();
    }
};
// the base teardown, run after the member is released
struct DtorBase_140f765a0 {
    ~DtorBase_140f765a0() {
        NiKeyBasedInterpolator_dtor_6e600((void**)this);
    }
};
struct DtorBody_140f765a0 : DtorBase_140f765a0 {
    unsigned char _pad_0[0x20];
    BoolDataRef_140f765a0 ref;  // +0x20
};
}

// sub_140f765a0  name: NiBoolTimelineInterpolator::~NiBoolTimelineInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiBoolTimelineInterpolator, by order between named slots)
// sub_140f765a0: release refcounted member at +0x20, run base teardown, optional sized delete (flag bit 0), return self.
// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
NiBoolTimelineInterpolator* NiBoolTimelineInterpolator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140f765a0);
    ((DtorBody_140f765a0*)this)->~DtorBody_140f765a0();
    if ((flags & 1) != 0)  // bit 0: sized delete of the object
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140f761f0  name: NiBoolTimelineInterpolator::CreateObject  // src: FO4_PDB (order: between 140f760b0 and 140f762b0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 178, here 183)
// Allocates and initializes a 0x38-byte NiBoolTimelineInterpolator under a TLS tag scope; returns it or null.
// static
NiBoolTimelineInterpolator* NiBoolTimelineInterpolator::CreateObject() {
    SKD_FN(140f761f0);
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (high)
    Struct_140f761f0_base* base = (Struct_140f761f0_base*)*(char**)(tls + (unsigned long long)(unsigned)(*(int*)&g_tls_index) * 8);  // src: GUESS (medium)
    TagScope_140f761f0 tg((int*)&base->memContext);  // src: GUESS (high)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    NiBoolTimelineInterpolator* obj = (NiBoolTimelineInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (high)
    if (obj) {
        obj->Construct_140f75a80(0);
        *(char**)obj = NiBoolTimelineInterpolator_vftable;
        obj->previousIdx = 0;
        obj->previousValue = 0;
        return obj;
    }
    return nullptr;
}
