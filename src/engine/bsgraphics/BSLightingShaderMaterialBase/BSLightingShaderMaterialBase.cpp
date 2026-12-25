// BSLightingShaderMaterialBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMaterialBase.h
#include "types/NiRefObject.h"
#include "types/BSShaderMaterial.h"
#include "types/BSLightingShaderMaterialBase.h"
#include "mem_tag_field_vcall.h"
#include <intrin.h>
#include <windows.h>
#include "types/BSTextureSet.h"
#include <string.h>
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiSourceTexture.h"
#include "global_names.h"  // global names
struct NiSourceTexture;
extern "C" BSShaderMaterial* BSShaderMaterial_ctor(BSShaderMaterial* self);  // 1415755b0
extern "C" char vtbl_141b3fde8[];
extern "C" double DAT_1420cee50;
extern "C" unsigned DAT_1420cee58;
extern "C" char DAT_141b3fde8[];
extern "C" void BSShaderMaterial_dtor_75600(void** a);  // 141575600
namespace {
__forceinline void relKeep(void* refObj /* src: GUESS (medium) */) {
    if (refObj && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
}
__forceinline void relClear(void** slot /* src: GUESS (medium) */) {
    void* refObj = *slot;  // src: GUESS (medium)
    if (refObj) {
        *slot = 0;
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refObj)->_refCount, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
}
}
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void BSCRC32_GenerateCRC_e2510(unsigned* out, const char* buf, int n);  // 140ce2510
// BSShaderMaterial::ComputeCRC32
namespace {
struct Blob {
    long long lo;
    long long hi;
    int f[12];
};

__forceinline void* vcall(char* o, int idx) {
    return ((void * (*)(void *, int))(*(const BSTextureSet_vtbl**)o)->GetTexturePath)(o, idx);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline int rnd(float v) {
    int n = v;
    float fr = v - (float)n;
    int c = (fr >= 0.5f);
    return (int)(long long)(float)(n + c);   // retail: cvttss2si rax (+104)
}
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" NiSourceTexture* DAT_143336448;
namespace {
struct SpinG {
  volatile long* l;
  __forceinline SpinG(volatile long* p /* src: GUESS (medium) */) : l(p) {
    while (_InterlockedCompareExchange(l, 1, 0) != 0) Sleep(0);
    _mm_mfence();
  }
  __forceinline ~SpinG() {
    if (l) { *l = 0; _mm_mfence(); }
  }
};
}
namespace {
__forceinline void ReleaseSlot(void** slot /* src: GUESS (high) */) {
    char* obj = (char*)*slot;  // src: GUESS (medium) refcounted object held in the slot
    if (obj) {
        *slot = 0;
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1) {
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
}
}
extern "C" void NiColor_SaveBinary(void* a, NiStream* b);  // 140ef2fd0
extern "C" void NiColor_LoadBinary(void* a, NiStream* b);  // 140ef2f10
namespace {
typedef int (*StreamWriteFn)(void*, void*, int, int*, int);
}
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
namespace {
// Struct_1415237e0_srcNew: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1415237e0_srcNew {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
};
static_assert(sizeof(Struct_1415237e0_srcNew) == 0x10, "Struct_1415237e0_srcNew layout");
}
namespace {
// Struct_1415237e0_src_v: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1415237e0_src_v {
    unsigned char _pad_0[0x48];
    void* unk48;                        // 48
    unsigned char _pad_50[0x8];
    void* unk58;                        // 58
    void* unk60;                        // 60
    void* unk68;                        // 68
    unsigned char _pad_70[0x8];
    void* unk78;                        // 78
};
static_assert(sizeof(Struct_1415237e0_src_v) == 0x80, "Struct_1415237e0_src_v layout");
}
struct BSShaderMaterial;
namespace {
}
namespace {
// Struct_1415237e0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415237e0_src {
    unsigned char _pad_0[0x38];
    long long unk38;                    // 38
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x2C];
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0xC];
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
};
static_assert(sizeof(Struct_1415237e0_src) == 0x98, "Struct_1415237e0_src layout");
}
typedef long long (*VF)(...);
extern "C" void BSShaderMaterial_CopyMembers(BSShaderMaterial*, const BSShaderMaterial*);
#define SPTR(off) do { \
    long long *dstOld /* src: GUESS (low) pointer currently held in dst */ = *(long long **)((char *)dst + (off)); \
    long long *srcNew /* src: GUESS (low) pointer being copied from src */ = *(long long **)(src + (off)); \
    if (dstOld != srcNew) { \
        if (srcNew != 0) \
            _InterlockedExchangeAdd((long *)&((NiRefObject*)srcNew)->_refCount, 1); \
        *(long long **)((char *)dst + (off)) = srcNew; \
        if (dstOld != 0) { \
            int oldRefCount /* src: GUESS (medium) refcount value before decrement */ = (int)_InterlockedExchangeAdd((long *)&((NiRefObject*)dstOld)->_refCount, -1); \
            if (oldRefCount == 1) \
                (*(VF *)(*dstOld + 8))(dstOld); \
        } \
    } \
} while (0)
extern "C" char* DAT_143336428;
// second default texture
namespace {
// Takes a reference on tex (refcount at +8) when the slot is still empty.
__forceinline void Fill(NiSourceTexture** slot /* src: GUESS (medium) */, char* tex /* src: GUESS (medium) */) {
  if (!*slot && tex) {
    _InterlockedIncrement((volatile long*)&((NiRefObject*)tex)->_refCount);
    *slot = (NiSourceTexture*)tex;
  }
}
}

// sub_1415235f0  name: BSLightingShaderMaterialBase::BSLightingShaderMaterialBase  // src: LE_MAP (??0BSLightingShaderMaterialBase@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSLightingShaderMaterial::Ctor)
// sub_1415235f0 -- BSLightingShaderMaterialBase-style ctor: base ctor sub_1415755b0, vptr = vtbl_141b3fde8,
// copy defaults from DAT_1420cee50/58, zero-init the rest, set scale floats to 1.0f.
BSLightingShaderMaterialBase* BSLightingShaderMaterialBase::Construct() {
    SKD_FN(1415235f0);
  BSShaderMaterial_ctor(this);
  *(void**)this = vtbl_141b3fde8;
  *(double*)&this->specularColor.red = NiColor_WHITE;
  *(unsigned*)&this->specularColor.blue = g_Sky_ctor_float;
  this->diffuseTexture = nullptr;
  _ReadWriteBarrier();
  this->diffuseRenderTargetSourceIndex = 0xffffffff;
  _ReadWriteBarrier();
  this->normalTexture = nullptr;
  this->rimSoftLightingTexture = nullptr;
  this->specularBackLightingTexture = nullptr;
  _ReadWriteBarrier();
  this->pad74 = 3;
  _ReadWriteBarrier();
  this->textureSet = nullptr;
  *(unsigned long long*)&this->rimLightPower = 0;
  *(unsigned long long*)&this->materialAlpha = 0x3f800000;
  this->specularPower = 1.0f;
  *(unsigned long long*)&this->specularColorScale = 0x3f800000;
  return this;
}

// sub_141523680  name: BSLightingShaderMaterialBase::~BSLightingShaderMaterialBase  // src: GUESS (confidence: high) (resets vtable, releases refcounted members, tail-calls base dtor)
void BSLightingShaderMaterialBase::Destruct() {
    SKD_FN(141523680);
    BSLightingShaderMaterialBase* self = this;  // src: GUESS (medium)
    *(void**)self = BSLightingShaderMaterialBase_vftable;
    relClear((void**)&self->diffuseTexture);
    relClear((void**)&self->normalTexture);
    relClear((void**)&self->rimSoftLightingTexture);
    relClear((void**)&self->specularBackLightingTexture);
    relKeep(self->textureSet);
    relKeep(self->specularBackLightingTexture);
    relKeep(self->rimSoftLightingTexture);
    relKeep(self->normalTexture);
    relKeep(self->diffuseTexture);
    return BSShaderMaterial_dtor_75600((void**)this);
}

// sub_141523970  name: BSLightingShaderMaterialBase::DoIsCopy  // src: COMMONLIB (vtable slot 0x3: bool DoIsCopy(BSShaderMaterial* a_other) override)
bool BSLightingShaderMaterialBase::DoIsCopy(BSShaderMaterial* other) {
    SKD_FN(141523970);
  if (!this->BSShaderMaterial::DoIsCopy(other))
    return false;
  unsigned int otherId = other->GetFeature();  // src: GUESS (medium)
  if (this->GetFeature() != otherId)  // src: GUESS (confidence: medium) (read off the code: vcall BSLightingShaderMaterialBase)
    return false;
  BSTextureSet* textureSet = this->textureSet;
  const char* selfName = 0;   // src: GUESS (medium)
  const char* otherName = 0;  // src: GUESS (medium)
  if (textureSet)
    selfName = (const char*)((void* (*)(void*, int))(*(BSTextureSet_vtbl**)(textureSet))->GetTexturePath)(textureSet, 0);
  // other is a BSLightingShaderMaterialBase in practice; textureSet lives at 0x78
  BSTextureSet* otherTextureSet = ((BSLightingShaderMaterialBase*)other)->textureSet;  // src: GUESS (low)
  if (otherTextureSet)
    otherName = (const char*)((void* (*)(void*, int))(*(BSTextureSet_vtbl**)(otherTextureSet))->GetTexturePath)(otherTextureSet, 0);
  return selfName == otherName || (selfName && otherName && !_stricmp(selfName, otherName));  // src: GUESS (low)
}

// sub_141523a30  name: BSLightingShaderMaterialBase::ComputeCRC32  // src: COMMONLIB (vtable slot 0x4: std::uint32_t ComputeCRC32(void) override)
// Builds a 0x40-byte packed record from self's float/int fields and vtable name pairs, then returns a 32-bit value from sub_140ce2510.
unsigned BSLightingShaderMaterialBase::ComputeCRC32(int seed /* src: GUESS (low) */) {
    SKD_FN(141523a30);
    Blob record;  // src: GUESS (high) 0x40-byte packed record
    BSTextureSet* texSet = this->textureSet;  // src: GUESS (medium)
    if (texSet) {
        BSCRC32_GenerateCRC_e2240((unsigned*)&record.lo, (const char*)vcall((char*)texSet, 0), 2);
        BSCRC32_GenerateCRC_e2240((unsigned*)((char*)&record.lo + 4), (const char*)vcall((char*)this->textureSet, 1), 2);
        BSCRC32_GenerateCRC_e2240((unsigned*)&record.hi, (const char*)vcall((char*)this->textureSet, 2), 2);
        BSCRC32_GenerateCRC_e2240((unsigned*)((char*)&record.hi + 4), (const char*)vcall((char*)this->textureSet, 7), 2);
    } else {
        record.lo = 0;
        record.hi = 0;
    }
    record.f[0] = this->pad74;
    record.f[1] = this->diffuseRenderTargetSourceIndex;
    record.f[2] = rnd(this->materialAlpha * 100.0f);
    record.f[3] = rnd(this->specularPower);
    record.f[4] = rnd(this->specularColor.red * 100.0f);
    record.f[5] = rnd(this->specularColor.green * 100.0f);
    record.f[6] = rnd(this->specularColor.blue * 100.0f);
    record.f[7] = rnd(this->specularColorScale * 100.0f);
    record.f[8] = rnd(this->refractionPower * 100.0f);
    record.f[9] = rnd(this->subSurfaceLightRolloff * 100.0f);
    record.f[10] = rnd(this->rimLightPower);
    record.f[11] = this->BSShaderMaterial::ComputeCRC32(seed);
    unsigned crc;  // src: GUESS (medium) CRC32 of the record
    BSCRC32_GenerateCRC_e2510(&crc, (const char*)&record, 0x40);  // src: GUESS (low)
    return crc;  // src: GUESS (low)
}

// sub_141523d20  name: BSLightingShaderMaterialBase::LoadTextureSet  // src: LE_MAP (?LoadTextureSet@BSLightingShaderMaterialBase@@UAEXPBDPAVBSTextureSet@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: BSLightingShaderMaterialBase::OnLoadTextureSet)
// sub_141523d20 -- under spin lock (+0x98): rebind the held interface pointer (+0x78) and push 4 values to it via vcall 0x130
void BSLightingShaderMaterialBase::OnLoadTextureSet(void* unused /* src: GUESS (low) */, long long* newTextureSet /* src: GUESS (medium) */, void* unused2 /* src: GUESS (low) */) {
    SKD_FN(141523d20);
  // textureSetLock is the spin lock guarding textureSet and the texture pointers
  SpinG g((volatile long*)&this->textureSetLock);  // src: GUESS (low)
  if (this->diffuseTexture == g_pNiSourceTexture_12 || this->diffuseTexture == 0) {
    if (newTextureSet != 0 && (long long*)this->textureSet != newTextureSet) {
      BSTextureSet* prevTextureSet = this->textureSet;  // src: GUESS (high)
      _InterlockedIncrement((volatile long*)&((NiRefObject*)newTextureSet)->_refCount);
      this->textureSet = (BSTextureSet*)newTextureSet;
      if (prevTextureSet != 0) {
        if (_InterlockedExchangeAdd((volatile long*)&prevTextureSet->_refCount, -1) == 1)
          prevTextureSet->DeleteThis();
      }
    }
    BSTextureSet* heldTextureSet = this->textureSet;  // src: GUESS (high)
    if (heldTextureSet != 0) {
      // vcall 0x130 pushes each texture slot (index in arg2) to the held interface
      heldTextureSet->SetTexture(0, (NiSourceTexture*)&this->diffuseTexture);
      heldTextureSet->SetTexture(1, (NiSourceTexture*)&this->normalTexture);
      heldTextureSet->SetTexture(2, (NiSourceTexture*)&this->rimSoftLightingTexture);
      heldTextureSet->SetTexture(7, (NiSourceTexture*)&this->specularBackLightingTexture);
    }
  }
}

// sub_141523e50  name: BSLightingShaderMaterialBase::ClearTextures  // src: COMMONLIB (vtable slot 0x9: virtual void ClearTextures())
void BSLightingShaderMaterialBase::ClearTextures() {
    SKD_FN(141523e50);
    ReleaseSlot((void**)&this->diffuseTexture);
    ReleaseSlot((void**)&this->normalTexture);
    ReleaseSlot((void**)&this->rimSoftLightingTexture);
    ReleaseSlot((void**)&this->specularBackLightingTexture);
}

// sub_141523fd0  name: BSLightingShaderMaterialBase::GetTextures  // src: COMMONLIB (vtable slot 0xb: virtual void GetTextures(void))
// sub_141523fd0: collect non-null pointers at +0x48, +0x58, +0x60, +0x68 into out array and return count
unsigned int BSLightingShaderMaterialBase::GetTextures(void** out /* src: GUESS (medium) */) {
    SKD_FN(141523fd0);
    unsigned int count = 0;  // src: GUESS (medium)
    if (this->diffuseTexture) {
        out[0] = this->diffuseTexture;
        count = 1;
    }
    if (this->normalTexture) {
        out[count++] = this->normalTexture;
    }
    if (this->rimSoftLightingTexture) {
        out[count++] = this->rimSoftLightingTexture;
    }
    if (this->specularBackLightingTexture) {
        out[count++] = this->specularBackLightingTexture;
    }
    return count;
}

// sub_141524030  name: BSLightingShaderMaterialBase::SaveBinary  // src: COMMONLIB (vtable slot 0xc: virtual void SaveBinary(NiStream& a_stream))
// sub_141524030: serialize seven 4-byte fields via a2->+0x2A0 vtable, accumulating counts at +8; calls sub_140ef2fd0 mid-sequence.
void BSLightingShaderMaterialBase::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(141524030);
    // Each block reloads oStr and calls its Write vtable slot (+0x18), then adds the byte count to the stream's total at +8.
    NiBinaryStream* out0 = stream->oStr;  // src: GUESS (medium)
    int ioSize = 4;  // src: GUESS (medium)
    int wrote0 = ((int (*)(void*, void*, int, int*, int))out0->_writeFn)(out0, &this->pad74, 4, &ioSize, 1);  // src: GUESS (medium)
    ioSize = 4;
    out0->_absoluteCurrentPos += wrote0;

    NiBinaryStream* out1 = stream->oStr;  // src: GUESS (medium)
    int wrote1 = ((int (*)(void*, void*, int, int*, int))out1->_writeFn)(out1, &this->materialAlpha, 4, &ioSize, 1);  // src: GUESS (medium)
    ioSize = 4;
    out1->_absoluteCurrentPos += wrote1;

    NiBinaryStream* out2 = stream->oStr;  // src: GUESS (medium)
    int wrote2 = ((int (*)(void*, void*, int, int*, int))out2->_writeFn)(out2, &this->refractionPower, 4, &ioSize, 1);  // src: GUESS (medium)
    ioSize = 4;
    out2->_absoluteCurrentPos += wrote2;

    NiBinaryStream* out3 = stream->oStr;  // src: GUESS (medium)
    out3->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))out3->_writeFn)(out3, &this->specularPower, 4, &ioSize, 1);

    // Serializes the specular color block through a helper before the remaining scalars.
    NiColor_SaveBinary(&this->specularColor, stream);

    NiBinaryStream* out4 = stream->oStr;  // src: GUESS (medium)
    ioSize = 4;
    int wrote4 = ((int (*)(void*, void*, int, int*, int))out4->_writeFn)(out4, &this->specularColorScale, 4, &ioSize, 1);  // src: GUESS (medium)
    ioSize = 4;
    out4->_absoluteCurrentPos += wrote4;

    NiBinaryStream* out5 = stream->oStr;  // src: GUESS (medium)
    int wrote5 = ((int (*)(void*, void*, int, int*, int))out5->_writeFn)(out5, &this->subSurfaceLightRolloff, 4, &ioSize, 1);  // src: GUESS (medium)
    ioSize = 4;
    out5->_absoluteCurrentPos += wrote5;

    NiBinaryStream* out6 = stream->oStr;  // src: GUESS (medium)
    int lastWritten = ((int (*)(void*, void*, int, int*, int))out6->_writeFn)(out6, &this->rimLightPower, 4, &ioSize, 1);  // src: GUESS (medium)
    out6->_absoluteCurrentPos += lastWritten;
    return;  // src: GUESS (low)
}

// sub_1415241d0  name: BSLightingShaderMaterialBase::LoadBinary  // src: COMMONLIB (vtable slot 0xd: virtual void LoadBinary(NiStream& a_stream))
// Serializes 0x1c bytes of 4-byte fields from a1 through the stream at a2->+0x298, accumulating byte counts into stream+8.
void BSLightingShaderMaterialBase::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1415241d0);
    NiBinaryStream* streamPtr1;  // src: GUESS (medium)
    int fieldSize;  // src: GUESS (high) (always 4 = size of each field)
    NiBinaryStream* streamPtr2;  // src: GUESS (medium)
    int written70;  // src: GUESS (medium)
    NiBinaryStream* streamPtr3;  // src: GUESS (medium)
    int written80;  // src: GUESS (medium)
    NiBinaryStream* streamPtr4;  // src: GUESS (medium)
    int written84;  // src: GUESS (medium)
    NiBinaryStream* streamPtr5;  // src: GUESS (medium)
    NiBinaryStream* streamPtr6;  // src: GUESS (medium)
    int written8C;  // src: GUESS (medium)
    NiBinaryStream* streamPtr7;  // src: GUESS (medium)
    int written90;  // src: GUESS (medium)
    NiBinaryStream* streamPtr8;  // src: GUESS (medium)
    int written94;  // src: GUESS (medium)

    streamPtr1 = stream->iStr;
    fieldSize = 4;
    written70 = (((StreamWriteFn)streamPtr1->_readFn))(streamPtr1, &this->pad74, 4, &fieldSize, 1);
    fieldSize = 4;
    *(int*)&streamPtr1->_absoluteCurrentPos += written70;
    streamPtr2 = stream->iStr;
    written80 = (((StreamWriteFn)streamPtr2->_readFn))(streamPtr2, &this->materialAlpha, 4, &fieldSize, 1);
    fieldSize = 4;
    *(int*)&streamPtr2->_absoluteCurrentPos += written80;
    streamPtr3 = stream->iStr;
    written84 = (((StreamWriteFn)streamPtr3->_readFn))(streamPtr3, &this->refractionPower, 4, &fieldSize, 1);
    fieldSize = 4;
    *(int*)&streamPtr3->_absoluteCurrentPos += written84;
    streamPtr4 = stream->iStr;
    *(int*)&streamPtr4->_absoluteCurrentPos += (((StreamWriteFn)streamPtr4->_readFn))(streamPtr4, &this->specularPower, 4, &fieldSize, 1);
    NiColor_LoadBinary(&this->specularColor, stream);  // writes the specular color block
    streamPtr5 = stream->iStr;
    fieldSize = 4;
    written8C = (((StreamWriteFn)streamPtr5->_readFn))(streamPtr5, &this->specularColorScale, 4, &fieldSize, 1);
    fieldSize = 4;
    *(int*)&streamPtr5->_absoluteCurrentPos += written8C;
    streamPtr6 = stream->iStr;
    written90 = (((StreamWriteFn)streamPtr6->_readFn))(streamPtr6, &this->subSurfaceLightRolloff, 4, &fieldSize, 1);
    fieldSize = 4;
    *(int*)&streamPtr6->_absoluteCurrentPos += written90;
    streamPtr7 = stream->iStr;
    written94 = (((StreamWriteFn)streamPtr7->_readFn))(streamPtr7, &this->rimLightPower, 4, &fieldSize, 1);
    *(int*)&streamPtr7->_absoluteCurrentPos += written94;
    return;  // src: GUESS (low)
}

// sub_141528c60  name: BSLightingShaderMaterialBase::~BSLightingShaderMaterialBase  // src: COMMONLIB (vtable slot 0x0: ~BSLightingShaderMaterialBase() override)
// sub_141528c60 -- BSLightingShaderMaterialBase scalar deleting destructor (flags bit0 = also free the 0xa0-byte object).
BSLightingShaderMaterialBase* BSLightingShaderMaterialBase::DeletingDtor(unsigned flags) {
    SKD_FN(141528c60);
  this->Destruct();
  if (flags & 1) operator_delete_sized(this, 0xa0);
  return this;
}

// sub_1415237e0  name: BSLightingShaderMaterialBase::CopyMembers  // src: COMMONLIB (vtable slot 0x2: void CopyMembers(BSShaderMaterial* a_other) override)
// sub_1415237e0 - copy a havok/physics constraint descriptor src -> dst.
// Assigns the five NiPointer members (+0x48/+0x58/+0x60/+0x68/+0x78) with
// addref/release, then the plain scalar fields. sub_141575700 is a prologue
// hook (e.g. a profiling/validation stub).
void BSLightingShaderMaterialBase::CopyMembers_1415237e0(void* src__p) {
    SKD_FN(1415237e0);
    Struct_1415237e0_src_v* src /* src: GUESS (medium) source material */ = (Struct_1415237e0_src_v*)src__p;  // src: GUESS (confidence: low) (read off the code: this -> BSLightingShaderMaterialBase)
    BSLightingShaderMaterialBase* const self /* src: GUESS (high) object being written, aliases this */ = this;
    BSShaderMaterial_CopyMembers(this, (const BSShaderMaterial*)src);
    do {      long long *dstOld                                                      = *(long long**)&this->diffuseTexture;      long long *srcNew                                                      = *(long long**)&src->unk48;      if (dstOld != srcNew) {          if (srcNew != 0)              _InterlockedExchangeAdd((long *)((Struct_1415237e0_srcNew*)srcNew)->unk08, 1);          *(long long**)&this->diffuseTexture = srcNew;          if (dstOld != 0) {              int oldRefCount                                                           = (int)_InterlockedExchangeAdd((long *)&((NiSourceTexture*)dstOld)->_refCount, -1);              if (oldRefCount == 1)                  ((VF)(*(const NiRefObject_vtbl**)dstOld)->DeleteThis)(dstOld);          }      }  } while (0);
    do {      long long *dstOld                                                      = *(long long**)&this->normalTexture;      long long *srcNew                                                      = *(long long**)&src->unk58;      if (dstOld != srcNew) {          if (srcNew != 0)              _InterlockedExchangeAdd((long *)((Struct_1415237e0_srcNew*)srcNew)->unk08, 1);          *(long long**)&this->normalTexture = srcNew;          if (dstOld != 0) {              int oldRefCount                                                           = (int)_InterlockedExchangeAdd((long *)&((NiSourceTexture*)dstOld)->_refCount, -1);              if (oldRefCount == 1)                  ((VF)(*(const NiRefObject_vtbl**)dstOld)->DeleteThis)(dstOld);          }      }  } while (0);
    do {      long long *dstOld                                                      = *(long long**)&this->rimSoftLightingTexture;      long long *srcNew                                                      = *(long long**)&src->unk60;      if (dstOld != srcNew) {          if (srcNew != 0)              _InterlockedExchangeAdd((long *)((Struct_1415237e0_srcNew*)srcNew)->unk08, 1);          *(long long**)&this->rimSoftLightingTexture = srcNew;          if (dstOld != 0) {              int oldRefCount                                                           = (int)_InterlockedExchangeAdd((long *)&((NiSourceTexture*)dstOld)->_refCount, -1);              if (oldRefCount == 1)                  ((VF)(*(const NiRefObject_vtbl**)dstOld)->DeleteThis)(dstOld);          }      }  } while (0);
    do {      long long *dstOld                                                      = *(long long**)&this->specularBackLightingTexture;      long long *srcNew                                                      = *(long long**)&src->unk68;      if (dstOld != srcNew) {          if (srcNew != 0)              _InterlockedExchangeAdd((long *)((Struct_1415237e0_srcNew*)srcNew)->unk08, 1);          *(long long**)&this->specularBackLightingTexture = srcNew;          if (dstOld != 0) {              int oldRefCount                                                           = (int)_InterlockedExchangeAdd((long *)&((NiSourceTexture*)dstOld)->_refCount, -1);              if (oldRefCount == 1)                  ((VF)(*(const NiRefObject_vtbl**)dstOld)->DeleteThis)(dstOld);          }      }  } while (0);
    this->pad74 = ((Struct_1415237e0_src*)src)->unk70;  // retail: mov eax,[rdi+0x70]; mov [rbx+0x70],eax (was missing)
    do {      long long *dstOld                                                      = *(long long**)&this->textureSet;      long long *srcNew                                                      = *(long long**)&src->unk78;      if (dstOld != srcNew) {          if (srcNew != 0)              _InterlockedExchangeAdd((long *)((Struct_1415237e0_srcNew*)srcNew)->unk08, 1);          *(long long**)&this->textureSet = srcNew;          if (dstOld != 0) {              int oldRefCount                                                           = (int)_InterlockedExchangeAdd((long *)&((NiSourceTexture*)dstOld)->_refCount, -1);              if (oldRefCount == 1)                  ((VF)(*(const NiRefObject_vtbl**)dstOld)->DeleteThis)(dstOld);          }      }  } while (0);
    *(unsigned*)&self->materialAlpha = ((Struct_1415237e0_src*)src)->unk80;
    *(unsigned*)&self->specularPower = ((Struct_1415237e0_src*)src)->unk88;
    *(long long *)&this->specularColor.red = ((Struct_1415237e0_src*)src)->unk38;
    *(unsigned*)&self->specularColor.blue = ((Struct_1415237e0_src*)src)->unk40;
    *(unsigned*)&self->specularColorScale = ((Struct_1415237e0_src*)src)->unk8C;
    *(unsigned*)&self->refractionPower = ((Struct_1415237e0_src*)src)->unk84;
    *(unsigned*)&self->subSurfaceLightRolloff = ((Struct_1415237e0_src*)src)->unk90;
    *(unsigned*)&self->rimLightPower = ((Struct_1415237e0_src*)src)->unk94;
}

// sub_141523f00  name: BSLightingShaderMaterialBase::ReceiveValuesFromRootMaterial  // src: COMMONLIB (vtable slot 0xa: virtual void ReceiveValuesFromRootMaterial(bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN))
// sub_141523f00 -- BSLightingShaderMaterial: fill unset texture slots with the default textures. Slots +0x48 and +0x58
// always, +0x60 when `a3` or `a4`, +0x68 when `a5` get the error texture DAT_143336448; with `a2 && a6` an unset +0x68
// gets DAT_143336428 instead. Each assignment takes a reference (refcount +8). No-op for slots already set or when
// the default texture does not exist. Written for the nif host (hosts2) from the retail asm.
void BSLightingShaderMaterialBase::ReceiveValuesFromRootMaterial_141523f00(char a_skinned /* src: GUESS (high) */, char a_rimLighting /* src: GUESS (high) */, char a_softLighting /* src: GUESS (high) */, char a_backLighting /* src: GUESS (high) */, char a_MSN /* src: GUESS (high) */) {
    SKD_FN(141523f00);
  Fill(&this->diffuseTexture, (*(char**)&g_pNiSourceTexture_12));
  Fill(&this->normalTexture, (*(char**)&g_pNiSourceTexture_12));
  if (a_rimLighting) Fill(&this->rimSoftLightingTexture, (*(char**)&g_pNiSourceTexture_12));
  if (a_softLighting) Fill(&this->rimSoftLightingTexture, (*(char**)&g_pNiSourceTexture_12));
  if (a_backLighting) Fill(&this->specularBackLightingTexture, (*(char**)&g_pNiSourceTexture_12));
  if (a_skinned && a_MSN) Fill(&this->specularBackLightingTexture, g_pNiSourceTexture_8);
}
