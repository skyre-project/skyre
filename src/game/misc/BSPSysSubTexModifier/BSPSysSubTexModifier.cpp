// BSPSysSubTexModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysSubTexModifier.h
#include "types/NiCloningProcess.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiStream.h"
#include "types/BSPSysSubTexModifier.h"
#include <windows.h>
#include "types/NiPSysData.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141003440_particleBase: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_141003440_particleBase {
    unsigned char _pad_0[0xC];
    float unk0C;                        // 0C
    float unk10;                        // 10
    unsigned char _pad_14[0x8];
    short unk1C;                        // 1C
    unsigned short unk1E;               // 1E
};
}

namespace {
// Struct_141002dd0_clone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141002dd0_clone {
    unsigned char _pad_0[0x30];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
};
static_assert(sizeof(Struct_141002dd0_clone) == 0x4C, "Struct_141002dd0_clone layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_141a731c8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(void** self);  // 140fa12b0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct BSPSysSubTexModifier_141002dd0 {
    void* vftable;
    char pad[0x48];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BSPSysSubTexModifier_141002dd0() {
        NiPSysModifier_ctor_a12b0(&vftable);
        vftable = vtbl_141a731c8;
    }
};
}
typedef int (*SerFn)(void*, char*, int, int*, int);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_141a731c8[];
namespace {
struct StrGuard {
    char* s;
    ~StrGuard() { BSFixedString_Release((clib::BSFixedString*)&s); }
};
}
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" int DAT_14219f1dc;
extern "C" unsigned DAT_14219e810[];
extern "C" float DAT_1417f7cf0;
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
namespace {
struct InitGuard {
    int* g;
    __forceinline ~InitGuard() {
        if (g) crt_Init_thread_footer(g);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_1410032d0 {
    unsigned* slot;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    TagScope_1410032d0(unsigned* s /* src: GUESS (low) */) : slot(s), old(*s) { *s = 0x3d; }
    ~TagScope_1410032d0() { *slot = old; }
};
}
// 140cde250
namespace {
struct TagScope_141003660 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_141003660(unsigned* s, unsigned v) : p(s), old(*s) { *s = v; }
    __forceinline ~TagScope_141003660() { *p = old; }
};
}

// sub_141002dd0  name: BSPSysSubTexModifier::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a731c8 (RTTI BSPSysSubTexModifier) = NiObject::CreateClone in include/RE/N/NiObject.h)
// BSPSysSubTexModifier::CreateClone
NiObject* BSPSysSubTexModifier::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(141002dd0);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    TagScope scope(0x3D);  // src: GUESS (medium)
    Struct_141002dd0_clone* clone = (Struct_141002dd0_clone*)(new BSPSysSubTexModifier_141002dd0());  // src: GUESS (medium)
    this->CopyMembers((NiPSysModifier*)clone, cloning);  // base-class copy (NiPSysModifier::CopyMembers); src: GUESS (low)
    clone->unk30 = *(uint32_t*)&this->startFrame;
    clone->unk34 = *(uint32_t*)&this->startFrameFudge;
    clone->unk38 = *(uint32_t*)&this->endFrame;
    clone->unk3C = *(uint32_t*)&this->loopStartFrame;
    clone->unk40 = *(uint32_t*)&this->loopStartFrameFudge;
    clone->unk44 = *(uint32_t*)&this->frameCount;
    clone->unk48 = *(uint32_t*)&this->frameCountFudge;
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_141002f20  name: BSPSysSubTexModifier::LoadBinary  // src: FO4_PDB (BSPSysSubTexModifier::LoadBinary, vttail_end sim 0.66)
// Calls sub_140fa0f40((NiPSysModifier*)self, ctx), then issues 7 stream writes of 4-byte fields at self+0x30..+0x48, accumulating counts into stream+8.
int BSPSysSubTexModifier::SaveBinary_141002f20(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(141002f20);
    NiBinaryStream* stream;  // src: GUESS (medium)
    int bytes;  // src: GUESS (low)
    int written;  // src: GUESS (medium)
    this->NiPSysModifier::LoadBinary(ctx);
    // each write goes through the stream's virtual write slot (+0x10); the byte count is accumulated at stream+8
    stream = ctx->iStr;
    bytes = 4;
    written = (((int (*)(void*, void*, int, int*, int))stream->_readFn))(stream, &this->startFrame, 4, &bytes, 1);
    bytes = 4;
    *(int*)&stream->_absoluteCurrentPos += written;
    stream = ctx->iStr;
    written = (((int (*)(void*, void*, int, int*, int))stream->_readFn))(stream, &this->startFrameFudge, 4, &bytes, 1);
    bytes = 4;
    *(int*)&stream->_absoluteCurrentPos += written;
    stream = ctx->iStr;
    written = (((int (*)(void*, void*, int, int*, int))stream->_readFn))(stream, &this->endFrame, 4, &bytes, 1);
    bytes = 4;
    *(int*)&stream->_absoluteCurrentPos += written;
    stream = ctx->iStr;
    written = (((int (*)(void*, void*, int, int*, int))stream->_readFn))(stream, &this->loopStartFrame, 4, &bytes, 1);
    bytes = 4;
    *(int*)&stream->_absoluteCurrentPos += written;
    stream = ctx->iStr;
    written = (((int (*)(void*, void*, int, int*, int))stream->_readFn))(stream, &this->loopStartFrameFudge, 4, &bytes, 1);
    bytes = 4;
    *(int*)&stream->_absoluteCurrentPos += written;
    stream = ctx->iStr;
    written = (((int (*)(void*, void*, int, int*, int))stream->_readFn))(stream, &this->frameCount, 4, &bytes, 1);
    bytes = 4;
    *(int*)&stream->_absoluteCurrentPos += written;
    stream = ctx->iStr;
    written = (((int (*)(void*, void*, int, int*, int))stream->_readFn))(stream, &this->frameCountFudge, 4, &bytes, 1);
    *(int*)&stream->_absoluteCurrentPos += written;
    return written;  // src: GUESS (low)
}

// sub_1410030c0  name: BSPSysSubTexModifier::SaveBinary  // src: LE_MAP (?SaveBinary@BSPSysSubTexModifier@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
void BSPSysSubTexModifier::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(1410030c0);
    int size;  // src: GUESS (medium) (byte count passed to the write call, reset to 4 each time)
    // Base class serializes first, then the seven subtexture floats follow.
    this->NiPSysModifier::SaveBinary(kStream);
    NiBinaryStream* out0 = kStream->oStr;  // src: GUESS (medium) (output binary stream)
    size = 4;
    int wrote0 = ((SerFn)out0->_writeFn)(out0, (char*)&this->startFrame, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&out0->_absoluteCurrentPos += wrote0;
    NiBinaryStream* out1 = kStream->oStr;  // src: GUESS (medium)
    int wrote1 = ((SerFn)out1->_writeFn)(out1, (char*)&this->startFrameFudge, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&out1->_absoluteCurrentPos += wrote1;
    NiBinaryStream* out2 = kStream->oStr;  // src: GUESS (medium)
    int wrote2 = ((SerFn)out2->_writeFn)(out2, (char*)&this->endFrame, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&out2->_absoluteCurrentPos += wrote2;
    NiBinaryStream* out3 = kStream->oStr;  // src: GUESS (medium)
    int wrote3 = ((SerFn)out3->_writeFn)(out3, (char*)&this->loopStartFrame, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&out3->_absoluteCurrentPos += wrote3;
    NiBinaryStream* out4 = kStream->oStr;  // src: GUESS (medium)
    int wrote4 = ((SerFn)out4->_writeFn)(out4, (char*)&this->loopStartFrameFudge, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&out4->_absoluteCurrentPos += wrote4;
    NiBinaryStream* out5 = kStream->oStr;  // src: GUESS (medium)
    int wrote5 = ((SerFn)out5->_writeFn)(out5, (char*)&this->frameCount, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&out5->_absoluteCurrentPos += wrote5;
    NiBinaryStream* out6 = kStream->oStr;  // src: GUESS (medium)
    int lastWritten = ((SerFn)out6->_writeFn)(out6, (char*)&this->frameCountFudge, 4, &size, 1);  // src: GUESS (medium)
    *(int*)&out6->_absoluteCurrentPos += lastWritten;
    return;  // src: GUESS (low)
}

// sub_141003240  name: BSPSysSubTexModifier::IsEqual  // src: FO4_PDB (BSPSysSubTexModifier::IsEqual, vttail_end sim 0.97)
// sub_141003240: returns true if sub_140fa1140 passes and floats [0xC..0x12] of both objects are equal.
bool BSPSysSubTexModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(141003240);
    float* other = (float*)pkObject;
    if (!this->NiPSysModifier::IsEqual((NiObject*)other))
        return false;
    if (this->startFrame != other[0xC]) return false;
    if (this->startFrameFudge != other[0xD]) return false;
    if (this->endFrame != other[0xE]) return false;
    if (this->loopStartFrame != other[0xF]) return false;
    if (this->loopStartFrameFudge != other[0x10]) return false;
    if (this->frameCount != other[0x11]) return false;
    if (this->frameCountFudge != other[0x12]) return false;
    return true;
}

// sub_141003380  name: BSPSysSubTexModifier::BSPSysSubTexModifier  // src: FO4_PDB (BSPSysSubTexModifier::BSPSysSubTexModifier, grow rv6 G3)
// BSPSysSubTexModifier-style ctor: init temp string, call sub_140fa12f0(self, str, 0xBB8), set vftable and fields.
BSPSysSubTexModifier* BSPSysSubTexModifier::Construct_141003380(const char* name /* src: GUESS (medium) */, float value30 /* src: GUESS (low) */, float value34 /* src: GUESS (low) */, int value38 /* src: GUESS (low) */, int value3C /* src: GUESS (low) */, int value40 /* src: GUESS (low) */, int value44 /* src: GUESS (low) */, int value48 /* src: GUESS (low) */) {
    SKD_FN(141003380);
    char** strRef;  // src: GUESS (medium)
    {
        StrGuard g;
        strRef = BSFixedString_ctor_b0f90(&g.s, name);
        this->Construct_140fa12f0(strRef, 0xBB8);
    }
    (*(void**)this) = BSPSysSubTexModifier_vftable;
    this->startFrame = value30;
    this->startFrameFudge = value34;
    // 0x38-0x48 are stored as raw 32-bit ints; the header types them as float, so keep offset writes.
    *(int*)&this->endFrame = value38;
    *(int*)&this->loopStartFrame = value3C;
    *(int*)&this->loopStartFrameFudge = value40;
    *(int*)&this->frameCount = value44;
    *(int*)&this->frameCountFudge = value48;
    return this;
}

// sub_141003440  name: BSPSysSubTexModifier::Update  // src: COMMONLIB (slot 0x25 of vtbl_141a731c8 (RTTI BSPSysSubTexModifier) = NiPSysModifier::Update in include/RE/N/NiPSysModifier.h)
// BSPSysSubTexModifier::Update
unsigned int BSPSysSubTexModifier::Update(float time /* src: GUESS (medium) */, NiPSysData* particleData /* src: GUESS (medium) */) {
    SKD_FN(141003440);
    (void)time;
    uint8_t* texIndex = (uint8_t*)particleData->textureIndices;  // src: GUESS (medium)
    if (texIndex) {
        uint16_t count = particleData->active;
        if (count) {
            uintptr_t offset = 0;
            u64 n = count;
            float scale = kFloat_2p328306em10;  // src: GUESS (low)
            do {
                char* particleBase = (char*)particleData->particleInfo;  // src: GUESS (medium)
                int ticks = ((Struct_141003440_particleBase*)((char*)particleBase + offset))->unk1C;  // src: GUESS (low)
                uint16_t newTick;  // src: GUESS (low)
                if (ticks == -1) {
                    float spawnRange = this->frameCountFudge;  // src: GUESS (low)
                    if (ImageSpaceEffectTemporalAA_Render_guard > boot_tls2a08) {
                        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                            InitGuard guard{&ImageSpaceEffectTemporalAA_Render_guard};
                            MersenneTwister_ctor((char*)g_MersenneTwister);
                            crt_atexit(AtExit_SharedRandomGenerator);
                        }
                    }
                    unsigned rawRand = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu);  // src: GUESS (low)
                    newTick = (uint16_t)(int)((float)(int64_t)rawRand * scale * spawnRange + this->frameCount);
                    ((Struct_141003440_particleBase*)((char*)particleBase + offset))->unk1E = newTick;
                } else {
                    newTick = ((Struct_141003440_particleBase*)((char*)particleBase + offset))->unk1E;
                }
                int newCount = (int)(int64_t)((((Struct_141003440_particleBase*)((char*)particleBase + offset))->unk0C / ((Struct_141003440_particleBase*)((char*)particleBase + offset))->unk10) * (float)(int)newTick);  // src: GUESS (medium)
                if (newCount > ticks) {
                    ((Struct_141003440_particleBase*)((char*)particleBase + offset))->unk1C = newCount;
                    if (ticks == -1) {
                        float jitter = BSRandom_Float(0.0f, this->startFrameFudge);  // src: GUESS (low)
                        *texIndex = (uint8_t)(int)(jitter + this->startFrame);
                    } else {
                        uint8_t curIndex = *texIndex;  // src: GUESS (medium)
                        if ((float)(int)(curIndex + 1) <= this->endFrame) {
                            *texIndex = curIndex + 1;
                        } else {
                            float jitter = BSRandom_Float(0.0f, this->loopStartFrameFudge);  // src: GUESS (low)
                            *texIndex = (uint8_t)(int)(jitter + this->loopStartFrame);
                        }
                    }
                }
                offset += 0x20;
                ++texIndex;
                --n;
            } while (n);
        }
    }
    return (unsigned int)(bool)(true);
}

// sub_141003630  name: BSPSysSubTexModifier::BSPSysSubTexModifier  // src: FO4_PDB (BSPSysSubTexModifier::BSPSysSubTexModifier, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
BSPSysSubTexModifier* BSPSysSubTexModifier::Construct_141003630() {
    SKD_FN(141003630);
    // base-class init runs first, then the derived vtable overwrites slot 0
    this->Construct_140fa12b0();
    (*(void**)this) = BSPSysSubTexModifier_vftable;
    return this;
}

// sub_141003710  name: BSPSysSubTexModifier::`scalar deleting destructor'  // src: LE_MAP (??_GBSPSysSubTexModifier@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_141003710: scalar deleting dtor for 0x50-byte object; base dtor, then sized delete if (flags&1); returns this.
BSPSysSubTexModifier* BSPSysSubTexModifier::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141003710);
    this->Destruct();
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_141002ed0  name: BSPSysSubTexModifier::CopyMembers  // src: FO4_PDB (BSPSysSubTexModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_141002ed0: call sub_140fa0f00(src,dst), then copy dwords at +0x30..+0x48 from src to dst; returns last copied dword
unsigned int BSPSysSubTexModifier::CopyMembers_141002ed0(BSPSysSubTexModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(141002ed0);
    this->CopyMembers(pkDest, kCloning);
    // copy as raw dwords so the emitted moves stay integer, matching the original code
    BSPSysSubTexModifier* srcDwords = this;  // this: GUESS (medium)
    BSPSysSubTexModifier* dstDwords = pkDest;  // this: GUESS (medium)
    dstDwords->startFrame = srcDwords->startFrame;
    dstDwords->startFrameFudge = srcDwords->startFrameFudge;
    dstDwords->endFrame = srcDwords->endFrame;
    dstDwords->loopStartFrame = srcDwords->loopStartFrame;
    dstDwords->loopStartFrameFudge = srcDwords->loopStartFrameFudge;
    dstDwords->frameCount = srcDwords->frameCount;
    unsigned int lastDword = *(unsigned int*)&srcDwords->frameCountFudge;  // this: GUESS (low)
    *(unsigned int*)&dstDwords->frameCountFudge = lastDword;
    return lastDword;  // this: GUESS (low)
}

// sub_1410032d0  name: BSPSysSubTexModifier::CreateObject  // src: FO4_PDB (BSPSysSubTexModifier::CreateObject, grow rv6 G3)
// static
BSPSysSubTexModifier* BSPSysSubTexModifier::CreateObject() {
    SKD_FN(1410032d0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    unsigned* slot = &tlsBlock->allocTag;  // src: GUESS (low)
    TagScope_1410032d0 tagGuard(slot);  // temporarily tags the thread-local slot while allocating (src: GUESS (low))
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSPSysSubTexModifier* obj = (BSPSysSubTexModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (high)
    if (obj) {
        obj->Construct_140fa12b0();  // src: GUESS (low)
        (*(void**)obj) = BSPSysSubTexModifier_vftable;  // install vtable after base init
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_141003660  name: BSPSysSubTexModifier::Create  // src: GUESS (confidence: medium) (allocates 0x50-byte object, sets vtable)
// sub_141003660: TLS-tagged allocate of 0x50-byte BSPSysSubTexModifier (null on failure).
// static
BSPSysSubTexModifier* BSPSysSubTexModifier::Create() {
    SKD_FN(141003660);
    ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned)(*(int*)&g_tls_index) * 8);  // src: GUESS (medium)
    unsigned* slot = &base->allocTag;  // src: GUESS (medium)
    TagScope_141003660 g(slot, 0x3D);  // src: GUESS (low) // sets TLS tag, restored on scope exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSPSysSubTexModifier* obj = (BSPSysSubTexModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (high)
    BSPSysSubTexModifier* result = obj;  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140fa12b0();
        (*(void**)obj) = BSPSysSubTexModifier_vftable;  // install vtable
    } else {
        result = 0;
    }
    return result;
}
