// NiBoolInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBoolInterpolator.h
#include "types/MemoryManager.h"
#include "types/NiBoolInterpolator.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiObject.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiBoolData.h"
#include "types/NiKeyBasedInterpolator.h"
#include "types/NiAVObject.h"
#include <stdint.h>
#include "types/BSGeometry.h"
#include "types/NiInterpolator.h"
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_140f758d0_kStream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f758d0_kStream {
    unsigned char _pad_0[0x2A0];
    void* oStr;  // 2A0  src: GUESS (low) (field of NiStream)
};
static_assert(sizeof(Struct_140f758d0_kStream) == 0x2A8, "Struct_140f758d0_kStream layout");
}

namespace {
// Struct_140f75640_newObj: a record only this function uses, as far as it is known; src: SHAPE (used as NiBoolInterpolator by the code it comes from or goes to, field names from there)
struct Struct_140f75640_newObj {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    signed char boolValue;  // +18  src: GUESS (low) (field of NiBoolInterpolator)
    unsigned char _pad_19[0x7];
    long long boolData;                    // 20
    unsigned int lastIdx;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140f75640_newObj) == 0x30, "Struct_140f75640_newObj layout");
}

namespace {
// Struct_140f757d0_oldData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f757d0_oldData {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140f757d0_oldData) == 0xC, "Struct_140f757d0_oldData layout");
}

namespace {
// Struct_140f75fd0_boolData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f75fd0_boolData {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140f75fd0_boolData) == 0xC, "Struct_140f75fd0_boolData layout");
}

namespace {
// Struct_140f758d0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f758d0_target {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f758d0_target) == 0x20, "Struct_140f758d0_target layout");
}
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope() { *slot = old; }
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned char DAT_141a55908;
extern "C" char DAT_141a56fe0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiKeyBasedInterpolator_CopyMembers();  // 140f6e5a0
extern "C" void** NiKeyBasedInterpolator_ctor(void** self);  // 140f6e9c0
extern "C" void NiKeyBasedInterpolator_LoadBinary();  // 140f6e5b0
extern "C" NiObject* NiStream_ResolveLinkID(NiStream*);  // 140ee5310
extern "C" void NiKeyBasedInterpolator_RegisterStreamables();  // 140f6e5d0
extern "C" void NiKeyBasedInterpolator_SaveBinary();  // 140f6e5e0
extern "C" void NiKeyBasedInterpolator_IsEqual();  // 140f6e5f0
extern "C" char NiBoolKey_GenInterp(float, long long, int, int, void*, unsigned char);  // 140f8fe00
extern "C" BSGeometry* NiInterpolator_GetSequenceInterpolator(NiInterpolator* p);  // 140f6cd10
extern "C" void NiKeyBasedInterpolator_dtor_6e600(void** a);  // 140f6e600
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
// Struct_140f75f00_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f75f00_base {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_140f75f00_base) == 0x76C, "Struct_140f75f00_base layout");
}
namespace {
struct TagScope_140f75f00 {
    int* slot;  // src: GUESS (medium) TLS slot holding the tag
    int old;  // src: GUESS (medium) previous tag value
    TagScope_140f75f00(int* s /* src: GUESS (medium) TLS slot pointer */) : slot(s) {
        old = *s;
        *s = 0x3f;
    }
    ~TagScope_140f75f00() { *slot = old; }
};
}

// sub_140f75640  name: NiBoolInterpolator::CreateClone  // src: FO4_PDB (NiBoolInterpolator::CreateClone, vttail_end sim 0.80)
// Allocates/copy-constructs a NiBoolInterpolator from a source object under TLS tag 0x3F; returns new object (or null path copy).
NiObject* NiBoolInterpolator::CreateClone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(140f75640);
    // TLS tag is restored when the scope ends
    unsigned* slot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
    TagScope tag(slot, 0x3F);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f75640_newObj* newObj = (Struct_140f75640_newObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
    NiBoolInterpolator* result;  // src: GUESS (medium)
    if (newObj) {
        NiKeyBasedInterpolator_ctor((void**)newObj);
        newObj->vtbl = NiBoolInterpolator_vftable;
        newObj->boolValue = kInt8_2_copy2;
        newObj->boolData = 0;
        newObj->lastIdx = 0;
        result = (NiBoolInterpolator*)newObj;
    } else {
        result = 0;
    }
    ((void (*)(char*, char*, void*))NiKeyBasedInterpolator_CopyMembers)((char*)this, (char*)result, cloning);
    result->boolValue = this->boolValue;
    NiBoolData* oldData = result->boolData;  // src: GUESS (medium)
    volatile NiBoolData* newData = this->boolData;  // src: GUESS (medium)
    if (((volatile long*)oldData) != (volatile long*)newData) {
        if (newData)
            _InterlockedIncrement((volatile long*)&newData->_refCount);
        *(volatile long**)&result->boolData = (volatile long*)newData;
        if (oldData && _InterlockedExchangeAdd((volatile long*)oldData + 2, -1) == 1)
            oldData->DeleteThis();
    }
    result->lastIdx = this->lastIdx;
    return result;
}

// sub_140f757d0  name: NiBoolInterpolator::LoadBinary  // src: FO4_PDB (NiBoolInterpolator::LoadBinary, vttail_end sim 0.86)
long long NiBoolInterpolator::LoadBinary_140f757d0(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f757d0);
    NiKeyBasedInterpolator_LoadBinary();
    NiBinaryStream* streamObj = kStream->iStr;  // src: GUESS (medium)
    int flag = 1;  // src: GUESS (low)
    typedef int (*Fn)(void*, void*, int, int*, int);
    *(int*)&streamObj->_absoluteCurrentPos += ((Fn)(streamObj->_readFn))(streamObj, &this->boolValue, 1, &flag, 1);
    NiObject* newData = NiStream_ResolveLinkID(kStream);  // src: GUESS (medium)
    volatile NiBoolData* oldData = this->boolData;  // src: GUESS (medium)
    // swap the refcounted boolData link: addref new, release old
    if ((char*)oldData != (char*)newData) {
        if (newData)
            _InterlockedIncrement((volatile long*)&newData->_refCount);
        this->boolData = (NiBoolData*)newData;
        if (oldData) {
            long prevRefCount = _InterlockedExchangeAdd((volatile long*)&*(volatile int*)&oldData->_refCount, -1);  // src: GUESS (medium)
            if (prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&(*(volatile long*)oldData))->DeleteThis)(&(*(volatile long*)oldData));
        }
    }
    return (long long)newData;
}

// sub_140f75880  name: NiBoolInterpolator::RegisterStreamables  // src: FO4_PDB (NiBoolInterpolator::RegisterStreamables, vttail_end sim 0.96)
// sub_140f75880: if sub_140f6e5d0(this,a2) succeeds, call this->field20->vfunc[0xD0](a2) (if set) and return 1; else return 0.
bool NiBoolInterpolator::RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f75880);
    char succeeded = ((char (*)(void*, void*))NiKeyBasedInterpolator_RegisterStreamables)(this, kStream);  // src: GUESS (high)
    if (succeeded) {
        NiBoolData* boolData = this->boolData;
        if (boolData)
            boolData->RegisterStreamables(kStream);
        return 1;
    }
    return succeeded;  // src: GUESS (low)
}

// sub_140f758d0  name: NiBoolInterpolator::SaveBinary  // src: FO4_PDB (NiBoolInterpolator::SaveBinary, obj order: same position between paired neighbours, sim 0.87)
void NiBoolInterpolator::SaveBinary(void** kStream /* name src: FO4_PDB */) {
    SKD_FN(140f758d0);
    NiKeyBasedInterpolator_SaveBinary();
    Struct_140f758d0_target* target = (Struct_140f758d0_target*)((Struct_140f758d0_kStream*)kStream)->oStr;  // src: GUESS (low)
    int flag = 1;  // src: GUESS (low)
    target->position += (((int (*)(void*, void*, int, int*, int))target->writeFn))(
        target, &this->boolValue, 1, &flag, 1);
    ((NiStream*)kStream)->SaveLinkID((NiObject*)this->boolData);
}

// sub_140f75940  name: NiBoolInterpolator::IsEqual  // src: FO4_PDB (NiBoolInterpolator::IsEqual, Diaphora partial match (Local affinity, ratio 0.767), agrees with candidate rank 1)
bool NiBoolInterpolator::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f75940);
    NiBoolInterpolator* other = (NiBoolInterpolator*)pkObject;
    NiBoolInterpolator* otherBytes = other;  // src: GUESS (medium)
    if (!((char (*)(void*, void*))NiKeyBasedInterpolator_IsEqual)(this, other) || *((char*)&this->boolValue) != (char)otherBytes->boolValue)
        return 0;
    NiBoolData* boolData = this->boolData;
    NiBoolData* otherBoolData = other->boolData;  // src: GUESS (medium)
    if (boolData) {
        // Both must have a bool data block, and the block's IsEqual must accept the other one.
        if (!otherBoolData || !boolData->IsEqual(otherBoolData))
            return 0;
    } else if (otherBoolData) {
        return 0;
    }
    return 1;
}

// sub_140f75a80  name: NiBoolInterpolator::NiBoolInterpolator  // src: LE_MAP (??0NiBoolInterpolator@@QAE@PAVNiBoolData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.1, gap 9.5)
NiBoolInterpolator* NiBoolInterpolator::Construct_140f75a80(NiBoolData* boolData /* src: GUESS (medium) */) {
    SKD_FN(140f75a80);
    this->Construct_140f6e9c0();
    (*(const NiBoolInterpolator_vtbl**)this) = (const NiBoolInterpolator_vtbl*)NiBoolInterpolator_vftable;
    this->boolValue = kInt8_2_copy2;
    this->boolData = boolData;
    if (boolData)
        _InterlockedIncrement((volatile long*)&boolData->_refCount);
    this->lastIdx = 0;
    return this;
}

// sub_140f75ae0  name: NiBoolInterpolator::NiBoolInterpolator  // src: EXE (RTTI NiBoolInterpolator; constructor stores vtbl_141a56fe0)
// NiBoolInterpolator::NiBoolInterpolator(bool) - base ctor, stores flag, vtable, zeroes +0x20/+0x28; returns this
NiBoolInterpolator* NiBoolInterpolator::Construct_140f75ae0(bool flag /* src: GUESS (medium) */) {
    SKD_FN(140f75ae0);
    this->Construct_140f6e9c0();
    this->boolValue = flag;
    (*(void**)this) = NiBoolInterpolator_vftable;
    this->boolData = nullptr;
    this->lastIdx = 0;
    return this;
}

namespace {
// Takes a new value from the key list when there is one, and returns the value the interpolator holds then.
unsigned char TakeValue_140f75b20(NiBoolInterpolator* self, float time) {
    NiBoolData* boolData = self->boolData;
    if (boolData) {
        unsigned int numKeys = boolData->numKeys;  // src: GUESS (medium)
        int type = boolData->type;  // src: GUESS (medium)
        unsigned char keySize = boolData->keySize;  // src: GUESS (medium)
        void* keys = boolData->pkKeys;  // src: GUESS (medium)
        if (numKeys != 0) {
            // evaluate the key sequence at 'time'; lastIdx is the cached key index
            const unsigned char taken = NiBoolKey_GenInterp(time, (long long)keys, type, numKeys, &self->lastIdx, keySize) != 0 ? 1 : 0;
            self->boolValue = taken;
            return taken;
        }
    }
    return self->boolValue;
}
}

// sub_140f75b20  name: NiBoolInterpolator::Update6  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2a of NiInterpolator; the name our header has for it from CommonLib)
// sub_140f75b20: cached float compare + state-byte update with bool out-param
// body: MUDCRAB (gamebryo/nianimation/NiBoolInterpolator_f75b20.cpp)
char NiBoolInterpolator::Update6(float fTime /* name src: FO4_PDB */, NiAVObject* pkInterpTarget /* name src: FO4_PDB */, bool* bValue /* name src: FO4_PDB */) {
    SKD_FN(140f75b20);
    unsigned char state;  // src: GUESS (medium)
    if (fTime == this->lastTime) {
        state = this->boolValue;
        if (state != (unsigned char)(*(char*)&kInt8_2_copy2)) {
            *bValue = state != 0;
            return 1;
        }
        *bValue = 0;
        return 0;
    }
    state = TakeValue_140f75b20(this, fTime);
    if (state == (unsigned char)(*(char*)&kInt8_2_copy2)) {
        *bValue = 0;
        return 0;
    }
    *bValue = state != 0;
    this->lastTime = fTime;
    return 1;
}

// sub_140f75d10  name: NiBoolInterpolator::Collapse  // src: FNV_XBOX_PDB (vtable slot 0x31 of NiBoolInterpolator, by order between named slots)
// sub_140f75d10: collapses uniform or empty data buffer and updates constant value byte.
void NiBoolInterpolator::Collapse() {
    SKD_FN(140f75d10);
    NiBoolData* boolData = this->boolData;  // src: GUESS (high) (the field it is read from)
    if (!boolData)
        return;

    unsigned int count = boolData->numKeys;  // src: GUESS (medium) (key count)
    unsigned int type = boolData->type;  // src: GUESS (medium) (key type, compared as unsigned)
    unsigned char* keys = (unsigned char*)boolData->pkKeys;  // src: GUESS (medium) (key byte array)
    unsigned char stride = boolData->keySize;  // src: GUESS (medium) (bytes per key)

    // No keys left: drop the data and fall back to the stored constant byte.
    if (!count) {
        this->boolData = nullptr;
        if (boolData) {
            if (_InterlockedExchangeAdd((volatile long*)&boolData->_refCount, -1) == 1) {
                boolData->DeleteThis();
            }
        }
        this->boolValue = kInt8_2_copy2;
        return;
    }

    unsigned char firstValue = keys[4];  // src: GUESS (medium) (first key's value byte)
    if (count != 1) {
        // Only key types 1 and 5 can collapse to a constant.
        if (((type - 1) & 0xFFFFFFFB) != 0)
            return;
        bool allSame = true;  // src: GUESS (medium) (every key holds firstValue)
        unsigned int i = 1;  // src: GUESS (high) (loop index over keys)
        do {
            if (i >= count)
                break;
            bool match = false;  // src: GUESS (medium) (this key equals firstValue)
            if (keys[i * stride + 4] == firstValue)
                match = allSame;
            ++i;
            allSame = match;
        } while (allSame);
        if (!allSame)
            return;
    }

    NiBoolData* current = this->boolData;  // src: GUESS (low) (reloaded data pointer to release)
    if (current) {
        this->boolData = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&current->_refCount, -1) == 1) {
            current->DeleteThis();
        }
    }
    this->boolValue = firstValue;
}

// sub_140f75e30  name: NiBoolInterpolator::GetSequenceInterpolator  // src: FNV_XBOX_PDB (vtable slot 0x34 of NiBoolInterpolator, by order between named slots)
// sub_140f75e30: refresh refcounted ptr at +0x20 from sub_140f75330 out-param, zero +0x28, return this-ish ptr from sub_140f6cd10.
BSGeometry* NiBoolInterpolator::GetSequenceInterpolator(float startTime /* src: GUESS (high) */, float endTime /* src: GUESS (high) */) {
    SKD_FN(140f75e30);
    BSGeometry* interp = NiInterpolator_GetSequenceInterpolator(this);  // src: GUESS (medium) (returns NiInterpolator*, offsets +0x20/+0x28 not in a header)
    NiBoolData* boolData = this->boolData;
    if (boolData) {
        volatile long* refOut = 0;  // src: GUESS (medium) (out-param filled by sub_140f75330)
        boolData->GetSequenceData(startTime, endTime, &refOut);
        volatile long* newRef = refOut;  // src: GUESS (medium) (refcounted object returned by the call)
        NiRefObject* oldRef = (NiRefObject*)interp->extra;  // src: GUESS (medium) (previously held ref)
        if ((volatile long*)oldRef != newRef) {
            if (newRef)
                _InterlockedIncrement(newRef + 2);
            *(volatile long**)&interp->extra = newRef;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                oldRef->DeleteThis();
        }
        *(long*)&interp->extraDataSize = 0;
        NiRefObject* tmpRef = (NiRefObject*)refOut;  // src: GUESS (low) (temporary release of out-param ref)
        if (tmpRef) {
            if (_InterlockedExchangeAdd((volatile long*)&tmpRef->_refCount, -1) == 1)
                tmpRef->DeleteThis();
        }
        return interp;  // src: GUESS (low)
    }
    return interp;  // src: GUESS (low)
}

// sub_140f75fd0  name: NiBoolInterpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiBoolInterpolator@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiBoolInterpolator::~NiBoolInterpolator (src: FNV_XBOX_PDB))
NiBoolInterpolator* NiBoolInterpolator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f75fd0);
    try {
        volatile NiBoolData* boolData = this->boolData;
        if (boolData && _InterlockedExchangeAdd((volatile long*)&*(volatile int*)&boolData->_refCount, -1) == 1)
            ((NiRefObject*)boolData)->DeleteThis();
        NiKeyBasedInterpolator_dtor_6e600((void**)this);
        // bit 0 of flags requests the delete (scalar deleting dtor behaviour)
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x30);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140f75c80  name: NiBoolInterpolator::GetKeyType  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x3b of NiKeyBasedInterpolator; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there; 4 of 6 other sourced functions in this slot have the name)
// sub_140f75c80: returns the 32-bit field at +0x20 of the sub-object at +0x20, or 0 if null.
unsigned int NiBoolInterpolator::GetKeyType_140f75c80() {
    SKD_FN(140f75c80);
    const NiBoolData* p = this->boolData;
    if (!p)
        return 0;
    return (const unsigned int)p->type;
}

// sub_140f75cb0  name: NiBoolInterpolator::GetKeyArray  // src: FO4_PDB (NiBoolInterpolator::GetKeyArray, Diaphora partial match (Local affinity, ratio 0.878), agrees with candidate rank 1)
// Null-checked getter returning *(*(this + 0x20) + 0x18)
void* NiBoolInterpolator::GetKeyArray_140f75cb0() {
    SKD_FN(140f75cb0);
    NiBoolData* p = this->boolData;
    if (!p)
        return 0;
    return p->pkKeys;
}

// sub_140f75cd0  name: NiBoolInterpolator::GetKeyStride  // src: FO4_PDB (NiBoolInterpolator::GetKeyStride, Diaphora partial match (Local affinity, ratio 0.878), agrees with candidate rank 1)
// sub_140f75cd0: returns byte at [this+0x20]+0x24 if [this+0x20] is non-null, else 0.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int NiBoolInterpolator::GetKeyStride_140f75cd0() {
    SKD_FN(140f75cd0);
    NiBoolData* p = this->boolData;
    if (p)
        return (unsigned int)(unsigned char)(p->keySize);
    return (unsigned int)(unsigned char)(0);
}

// sub_140f75f00  name: NiBoolInterpolator::Create  // src: GUESS (confidence: medium) (allocates 0x30-byte object via MemoryManager, runs base init, sets vtable, bool value, and zeroes fi)
// sub_140f75f00: allocate and init NiBoolInterpolator (0x30 bytes) under TLS tag scope 0x3f
// static
NiBoolInterpolator* NiBoolInterpolator::Create() {
    SKD_FN(140f75f00);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) thread-local block array
    Struct_140f75f00_base* base = (Struct_140f75f00_base*)tls[(unsigned)(*(int*)&g_tls_index)];  // src: GUESS (medium) per-thread data block
    TagScope_140f75f00 tagScope((int*)&base->memContext);  // src: GUESS (medium) RAII tag-scope guard
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBoolInterpolator* interp = (NiBoolInterpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (high) freshly allocated interpolator
    if (interp) {
        interp->Construct_140f6e9c0();
        (*(void**)interp) = NiBoolInterpolator_vftable;
        interp->boolValue = kInt8_2_copy2;
        interp->boolData = nullptr;
        interp->lastIdx = 0;  // zero-init of the index field
        return interp;
    }
    return nullptr;
}
