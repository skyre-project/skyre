// NiPSysGrowFadeModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysGrowFadeModifier.h
#include "types/NiBinaryStream.h"
#include "types/NiPSysModifier.h"
#include "types/NiPSysGrowFadeModifier.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include <math.h>
#include "types/MemoryManager.h"
#include "types/NiCloningProcess.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fb19b0_particleData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb19b0_particleData {
    unsigned char _pad_0[0x48];
    char* sizes;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x2C];
    unsigned short activeCount;  // 7C  src: GUESS (medium)
    unsigned char _pad_7E[0x12];
    char* particleInfo;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb19b0_particleData) == 0x98, "Struct_140fb19b0_particleData layout");
}

namespace {
// Struct_140fb19b0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb19b0_rec {
    unsigned char _pad_0[0xC];
    float age;                        // 0C  src: GUESS (low)
    float lifeSpan;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned short gen;  // 18  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140fb19b0_rec) == 0x20, "Struct_140fb19b0_rec layout");
}
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_141a64dc8[];
namespace {
struct TmpSlot {
    void* v;
    ~TmpSlot() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" void operator_delete_sized();  // 1415a743c
struct MemoryManager;
struct NiPSysModifier;
struct Opaque_140fb1420_a2;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141a64dc8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(NiPSysModifier* self);
// 140fa12b0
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

struct NiPSysGrowFadeModifier_140fb1420 {
    void* vftable;
    char pad_08[0x28];
    uint32_t f30;
    uint16_t f34;
    uint16_t pad_36;
    uint32_t f38;
    uint16_t f3c;
    uint16_t pad_3e;
    uint32_t f40;
    uint32_t pad_44;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) {}

    __forceinline NiPSysGrowFadeModifier_140fb1420() {
        NiPSysModifier_ctor_a12b0((NiPSysModifier*)&vftable);
        vftable = vtbl_141a64dc8;
        f30 = 0;
        f34 = 0;
        f38 = 0;
        f3c = 0;
        f40 = 0;
    }
};

}
namespace {
// Struct_140fb1850_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb1850_tlsData {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_140fb1850_tlsData) == 0x770, "Struct_140fb1850_tlsData layout");
}
extern "C" unsigned long DAT_14369a278;

// sub_140fb1580  name: NiPSysGrowFadeModifier::LoadBinary  // src: FO4_PDB (NiPSysGrowFadeModifier::LoadBinary, vttail_end sim 0.67)
// sub_140fb1580: calls sub_140fa0f40, then six vtable +0x10 stream-transfer calls on a2->0x298 at a1+0x30..+0x40, accumulating results into obj+8.
void NiPSysGrowFadeModifier::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fb1580);
    this->NiPSysModifier::LoadBinary(stream);
    int typeSize;  // src: GUESS (low) (value passed as int* to the stream call)
    NiBinaryStream* binStream;  // src: GUESS (medium) (stream->iStr; char* kept for +8 / +0x10 offset access)
    int transferred;  // src: GUESS (low) (per-call byte count)
    int result;  // src: GUESS (low) (byte count of the last transfer, returned)

    binStream = stream->iStr;
    typeSize = 4;
    transferred = (((int (*)(void*, char*, unsigned int, int*, int))binStream->_readFn))(binStream, (char*)&this->growTime, 4, &typeSize, 1);
    typeSize = 2;
    *(int*)&binStream->_absoluteCurrentPos += transferred;

    binStream = stream->iStr;
    transferred = (((int (*)(void*, char*, unsigned int, int*, int))binStream->_readFn))(binStream, (char*)&this->growGeneration, 2, &typeSize, 1);
    typeSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += transferred;

    binStream = stream->iStr;
    transferred = (((int (*)(void*, char*, unsigned int, int*, int))binStream->_readFn))(binStream, (char*)&this->fadeTime, 4, &typeSize, 1);
    typeSize = 2;
    *(int*)&binStream->_absoluteCurrentPos += transferred;

    binStream = stream->iStr;
    transferred = (((int (*)(void*, char*, unsigned int, int*, int))binStream->_readFn))(binStream, (char*)&this->fadeGeneration, 2, &typeSize, 1);
    typeSize = 4;
    *(int*)&binStream->_absoluteCurrentPos += transferred;

    binStream = stream->iStr;
    result = (((int (*)(void*, char*, unsigned int, int*, int))binStream->_readFn))(binStream, (char*)&this->baseScale, 4, &typeSize, 1);
    *(int*)&binStream->_absoluteCurrentPos += result;
    return;
}

// sub_140fb16c0  name: NiPSysGrowFadeModifier::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysGrowFadeModifier@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
void NiPSysGrowFadeModifier::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fb16c0);
    int typeSize;  // src: GUESS (low)
    this->NiPSysModifier::SaveBinary(kStream);
    NiBinaryStream* out = kStream->oStr;  // src: GUESS (medium)
    typeSize = 4;
    int written = (((int (*)(void*, void*, int, int*, int))out->_writeFn))(out, &this->growTime, 4, &typeSize, 1);  // src: GUESS (medium)
    typeSize = 2;
    *(int*)&out->_absoluteCurrentPos += written;  // accumulate bytes written into the stream counter
    out = kStream->oStr;
    written = (((int (*)(void*, void*, int, int*, int))out->_writeFn))(out, &this->growGeneration, 2, &typeSize, 1);
    typeSize = 4;
    *(int*)&out->_absoluteCurrentPos += written;
    out = kStream->oStr;
    written = (((int (*)(void*, void*, int, int*, int))out->_writeFn))(out, &this->fadeTime, 4, &typeSize, 1);
    typeSize = 2;
    *(int*)&out->_absoluteCurrentPos += written;
    out = kStream->oStr;
    written = (((int (*)(void*, void*, int, int*, int))out->_writeFn))(out, &this->fadeGeneration, 2, &typeSize, 1);
    typeSize = 4;
    *(int*)&out->_absoluteCurrentPos += written;
    out = kStream->oStr;
    written = (((int (*)(void*, void*, int, int*, int))out->_writeFn))(out, &this->baseScale, 4, &typeSize, 1);
    *(int*)&out->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140fb17e0  name: NiPSysGrowFadeModifier::IsEqual  // src: FO4_PDB (NiPSysGrowFadeModifier::IsEqual, vttail_end sim 0.97)
// sub_140fb17e0: returns true if sub_140fa1140 matches and floats/words at +0x30..+0x40 are equal.
bool NiPSysGrowFadeModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fb17e0);
    NiPSysGrowFadeModifier* other = (NiPSysGrowFadeModifier*)pkObject;
    if (!this->NiPSysModifier::IsEqual(other))
        return false;
    if (other->growTime != this->growTime)
        return false;
    if (this->growGeneration != other->growGeneration)
        return false;
    if (other->fadeTime != this->fadeTime)
        return false;
    if (other->baseScale != this->baseScale)
        return false;
    return this->fadeGeneration == other->fadeGeneration;
}

// sub_140fb1910  name: NiPSysGrowFadeModifier::NiPSysGrowFadeModifier  // src: GUESS (confidence: high) (constructs the NiPSysModifier base with order 3000, sets the vtable and the grow and fade times)
// sub_140fb1910: NiPSysGrowFadeModifier ctor (vtable + float/word/dword fields at +0x30..+0x40)
NiPSysGrowFadeModifier* NiPSysGrowFadeModifier::Construct_140fb1910(const char* name /* src: GUESS (medium) */, float growTime /* src: GUESS (medium) */, short growGeneration /* src: GUESS (medium) */, int fadeTimeBits /* src: GUESS (low) */, short fadeGeneration /* src: GUESS (medium) */, int baseScaleBits /* src: GUESS (low) */) {
    SKD_FN(140fb1910);
    TmpSlot slot;  // src: GUESS (medium)
    slot.v = this;
    char** nameStr = BSFixedString_ctor_b0f90((char**)&slot, name);  // src: GUESS (medium)
    this->Construct_140fa12f0(nameStr, 0xBB8);
    (*(void**)this) = NiPSysGrowFadeModifier_vftable;
    this->growTime = growTime;
    this->growGeneration = growGeneration;
    // fadeTime and baseScale are stored as raw 32-bit values, not converted floats
    *(int*)&this->fadeTime = fadeTimeBits;
    this->fadeGeneration = fadeGeneration;
    *(int*)&this->baseScale = baseScaleBits;
    return this;
}

// sub_140fb19b0  name: NiPSysGrowFadeModifier::Update  // src: FO4_PDB (NiPSysGrowFadeModifier::Update, obj order: same position between paired neighbours, sim 0.81)
// Loop over particleData's 0x20-byte records: compute clamped scale factors and store into particleData's size array.
char NiPSysGrowFadeModifier::Update(char* unused /* src: GUESS (low) */, char* particleData /* src: GUESS (medium) */) {
    SKD_FN(140fb19b0);
    unsigned short recIdx = 0;  // src: GUESS (high)
    float invBase = 1.0f - this->baseScale;  // src: GUESS (medium)
    // record layout: +0x0C age, +0x10 end time, +0x18 generation
    while (recIdx < ((Struct_140fb19b0_particleData*)particleData)->activeCount) {
        size_t recIdx64 = recIdx;  // src: GUESS (medium)
        float growScale = 1.0f;  // src: GUESS (medium)
        Struct_140fb19b0_rec* rec = (Struct_140fb19b0_rec*)(((Struct_140fb19b0_particleData*)particleData)->particleInfo + (recIdx64 << 5));  // src: GUESS (medium)
        unsigned short gen = rec->gen;  // src: GUESS (medium)
        if (gen == this->growGeneration) {
            float age = rec->age;  // src: GUESS (medium)
            float growT = this->growTime;  // src: GUESS (medium)
            if (age < growT && growT != 0.0f)
                growScale = age / growT;
        }
        float fadeScale = 1.0f;  // src: GUESS (medium)
        float fadeAge = rec->lifeSpan - rec->age;  // src: GUESS (medium)
        if (gen == this->fadeGeneration) {
            float fadeT = this->fadeTime;  // src: GUESS (medium)
            if (fadeAge < fadeT && fadeT != 0.0f)
                fadeScale = fadeAge / fadeT;
        }
        float scale = (fadeScale < growScale) ? fadeScale : growScale;  // src: GUESS (medium)
        float r = scale * invBase + this->baseScale;  // src: GUESS (medium)
        float clamped = (r > 0.0001f) ? r : 0.0001f;  // src: GUESS (medium)
        *(float*)(((Struct_140fb19b0_particleData*)particleData)->sizes + 4 * recIdx64) = clamped;
        recIdx++;
    }
    return 1;
}

// sub_140fb1a90  name: NiPSysGrowFadeModifier::NiPSysGrowFadeModifier  // src: GUESS (confidence: high) (constructor pattern: base ctor call, vtable store, zeroes trailing fields, returns this)
// sub_140fb1a90: NiPSysGrowFadeModifier ctor - base init, vtable store, zero trailing fields, return this.
NiPSysGrowFadeModifier* NiPSysGrowFadeModifier::Construct_140fb1a90() {
    SKD_FN(140fb1a90);
    this->Construct_140fa12b0();
    (*(const NiPSysGrowFadeModifier_vtbl**)this) = (const NiPSysGrowFadeModifier_vtbl*)NiPSysGrowFadeModifier_vftable;
    // growTime/fadeTime/baseScale are floats; zeroed via raw stores to keep the exact stores
    *(unsigned int*)&this->growTime = 0;
    this->growGeneration = 0;
    *(unsigned int*)&this->fadeTime = 0;
    this->fadeGeneration = 0;
    *(unsigned int*)&this->baseScale = 0;
    return this;
}

// sub_140fb1b90  name: NiPSysGrowFadeModifier::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysGrowFadeModifier@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiPSysGrowFadeModifier::~NiPSysGrowFadeModifier (src: FNV_XBOX_PDB))
// sub_140fb1b90: call sub_140fa1360((NiPSysModifier*)self); if (flags & 1) sub_1415a743c(self, 0x48); return self.
NiPSysGrowFadeModifier* NiPSysGrowFadeModifier::DeletingDtor(unsigned int flags) {
    SKD_FN(140fb1b90);
    this->Destruct();
    if (flags & 1)
        ((void (*)(void**, unsigned))operator_delete_sized)((void**)this, 0x48);
    return this;
}

// sub_140fb1420  name: NiPSysGrowFadeModifier::CreateClone  // src: FO4_PDB (NiPSysGrowFadeModifier::CreateClone, vttail_end sim 0.81)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140fb1420: NiPSysGrowFadeModifier::CreateClone
void* NiPSysGrowFadeModifier::CreateClone_140fb1420(void* a2__p) {
    SKD_FN(140fb1420);
    NiPSysGrowFadeModifier_140fb1420* self = (NiPSysGrowFadeModifier_140fb1420*)this;
    Opaque_140fb1420_a2* cloneContext = (Opaque_140fb1420_a2*)a2__p;
    TagScope scope(0x42);
    NiPSysGrowFadeModifier_140fb1420* clone = new NiPSysGrowFadeModifier_140fb1420();
    ((NiPSysModifier*)self)->CopyMembers((NiPSysModifier*)clone, cloneContext);
    clone->f30 = self->f30;
    clone->f34 = self->f34;
    clone->f38 = self->f38;
    clone->f3c = self->f3c;
    clone->f40 = self->f40;
    return clone;
}

// sub_140fb1530  name: NiPSysGrowFadeModifier::CopyMembers  // src: FO4_PDB (NiPSysGrowFadeModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_140fb1530: call sub_140fa0f00(src, dst), then copy fields +0x30..+0x40 from src to dst.
void NiPSysGrowFadeModifier::CopyMembers_140fb1530(NiPSysGrowFadeModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fb1530);
    this->CopyMembers(pkDest, kCloning);
    // Raw integer copies: the growth/fade fields are moved as bits, not as floats.
    pkDest->growTime = this->growTime;
    pkDest->growGeneration = this->growGeneration;
    pkDest->fadeTime = this->fadeTime;
    pkDest->fadeGeneration = this->fadeGeneration;
    pkDest->baseScale = this->baseScale;
}

// sub_140fb1850  name: NiPSysGrowFadeModifier::CreateObject  // src: FO4_PDB (NiPSysGrowFadeModifier::CreateObject, obj order: same position between paired neighbours, sim 0.76)
// sub_140fb1850: TLS-tagged allocate+construct of a 0x48-byte NiPSysGrowFadeModifier-like object; returns it or null.
// static
NiPSysGrowFadeModifier* NiPSysGrowFadeModifier::CreateObject() {
    SKD_FN(140fb1850);
    unsigned long tlsSlot = g_tls_index;  // src: GUESS (medium) (TLS slot index)
    Struct_140fb1850_tlsData* tlsData = (Struct_140fb1850_tlsData*)*((void**)__readgsqword(0x58) + tlsSlot);  // src: GUESS (medium) (per-thread data block)
    unsigned savedState = tlsData->memContext;  // src: GUESS (low) (saved flag word, restored on exit)
    tlsData->memContext = 0x42;
    NiPSysGrowFadeModifier* result;  // src: GUESS (medium) (returned object or null)
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        NiPSysGrowFadeModifier* obj = (NiPSysGrowFadeModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48ull, 0u, false);  // src: GUESS (medium) (new object)
        if (obj) {
            obj->Construct_140fa12b0();
            (*(const NiPSysGrowFadeModifier_vtbl**)(obj)) = (const NiPSysGrowFadeModifier_vtbl*)NiPSysGrowFadeModifier_vftable;
            *(unsigned int*)&obj->growTime = 0;
            obj->growGeneration = 0;
            *(unsigned int*)&obj->fadeTime = 0;
            obj->fadeGeneration = 0;
            *(unsigned int*)&obj->baseScale = 0;
            result = obj;
        } else {
            result = 0;
        }
    } catch (...) {
        tlsData->memContext = savedState;
        throw;
    }
    tlsData->memContext = savedState;
    return result;
}
