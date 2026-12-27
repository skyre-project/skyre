// BSSkyShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSkyShaderProperty.h
#include "types/BSShaderProperty__ForEachVisitor.h"
#include "types/BSRenderPass.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiBinaryStream.h"
#include "types/BSSkyShaderProperty.h"
#include <intrin.h>
#include "types/BSShaderProperty.h"
#include "types/NiStream.h"
#include <stdint.h>
#include "types/NiObjectNET.h"
#include <windows.h>
#include <emmintrin.h>
#include "types/BSGeometry.h"
#include "types/NiCloningProcess.h"
#include "skd_ints.h"
#include "types/Struct_1414e72d0.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/NiSourceTexture.h"

namespace {
// Struct_141552f50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141552f50_this {
    unsigned char _pad_0[0xC0];
    int unkC0;  // C0
};
static_assert(sizeof(Struct_141552f50_this) == 0xC4, "Struct_141552f50_this layout");
}

namespace {
}

namespace {
// Struct_141552f50_clone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141552f50_clone {
    unsigned char _pad_0[0xB8];
    int unkB8;  // B8
    unsigned char _pad_BC[0x4];
    int unkC0;  // C0
};
static_assert(sizeof(Struct_141552f50_clone) == 0xC4, "Struct_141552f50_clone layout");
}

namespace {
// Struct_141552f50_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141552f50_newRef {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_141552f50_newRef) == 0xC, "Struct_141552f50_newRef layout");
}
struct BSSkyShader;

// Opaque_141553300_stateObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141553300_stateObj;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSShaderMaterial_ctor(void* a);  // 1415755b0
extern "C" void BSShaderProperty_LoadBinary_e74e0(BSShaderProperty* a, NiStream* b, void* c);  // 1414e74e0
extern "C" void BSShaderMaterial_dtor_75600(void** a);  // 141575600
extern "C" unsigned int DAT_143436640;
namespace {
struct Scope {
    char d[56];
    __forceinline Scope() { BSShaderMaterial_ctor(d); }
    ~Scope() { BSShaderMaterial_dtor_75600((void**)d); }
};
}
extern "C" __declspec(thread) unsigned tls_tag_768;
namespace {
struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) : old(tls_tag_768) { tls_tag_768 = v; }
    ~TagScope() { tls_tag_768 = old; }
};
}
extern "C" void NiObjectNET_PostLinkObject(NiObjectNET* self);  // 140eeb800
extern "C" void BSShaderManager_GetTexture(char* p, bool b, void* slot, int z);  // 1414ec0a0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl NiPointer_InitNull(void* p);  // 14024da60
extern "C" void __cdecl NiPointer_Release_b29d0(void* p);  // 1401b29d0
extern "C" char DAT_141b482c8[];
struct BSStringPool__Entry;
extern "C" char DAT_1420ceed0[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void BSShaderProperty_RenderPassArray_Clear(long long* list);  // 1414e77f0
extern "C" char* BSShaderProperty_RenderPassArray_Add(char* list, void* a2, BSShaderProperty* shaderProp, BSGeometry* a4, int technique, char a6, void* a7, void* a8, void* a9, void* a10);  // 1414e78e0
extern "C" BSSkyShader* DAT_1434364f0;
extern "C" void* DAT_143336440;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BSShaderProperty;
struct NiCloningProcess;
namespace {
// Struct_141553050_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141553050_dst {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x20];          // 98  src: SHAPE (embedded object: address only)
    int unkB8;                          // B8
    unsigned char _pad_BC[0x4];
    unsigned int unkC0;  // C0
};
static_assert(sizeof(Struct_141553050_dst) == 0xC4, "Struct_141553050_dst layout");
}
extern "C" unsigned int BSShaderProperty_CopyMembers(BSShaderProperty* a1, BSShaderProperty* a2, NiCloningProcess* a3);
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_1415537b0 {
    int* slot;
    int old;
    TagScope_1415537b0(int* s) : slot(s), old(*s) { *s = 0x3d; }
    ~TagScope_1415537b0() { *slot = old; }
};
}

// sub_141552f50  name: BSSkyShaderProperty::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
NiObject* BSSkyShaderProperty::CreateClone(NiCloningProcess* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(141552f50);
    NiCloningProcess* cloning = cloning__p;
    BSSkyShaderProperty* allocated;  // src: GUESS (medium)
    Struct_141552f50_clone* clone;  // src: GUESS (medium)
    char** slot;  // src: GUESS (low)
    int remaining;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    allocated = (BSSkyShaderProperty*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xC8u, 0, 0);
    if (allocated)
        clone = (Struct_141552f50_clone*)allocated->Construct_141553390();  // src: GUESS (low)
    else
        clone = 0;
    this->CopyMembers((char*)clone, cloning);  // src: GUESS (low)
    // copy the three refcounted pointers (0x98, 0xA0, 0xA8) with add-ref / release
    slot = (char**)&this->pBaseTexture;
    remaining = 3;
    do {
        NiRefObject* oldRef = (NiRefObject*)*slot;  // src: GUESS (medium)
        volatile Struct_141552f50_newRef* newRef = (Struct_141552f50_newRef*)*(volatile int**)((char*)slot + ((char*)clone - ((char*)this)));  // src: GUESS (medium)
        if (*slot != (char*)newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&newRef->unk08);
            *slot = (char*)newRef;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                oldRef->DeleteThis();
        }
        ++slot;
        --remaining;
    } while (remaining);
    // tail dwords (0xB8, 0xC0) copied directly; no header member at 0xC0
    clone->unkB8 = *(int*)&this->fBlendValue;
    clone->unkC0 = ((Struct_141552f50_this*)this)->unkC0;
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_1415530f0  name: BSSkyShaderProperty::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_1415530f0: scoped-guard sequence over a1/a2 (ctor/dtor on 56-byte local), counter update via fn ptr at a2+0x298, then sub_1414e8000.
void BSSkyShaderProperty::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(1415530f0);
    Scope s;  // src: GUESS (medium) scoped guard object, ctor/dtor bracket the body
    BSShaderProperty_LoadBinary_e74e0(this, kStream, s.d);
    kStream->LoadCStringAsFixedString(&this->unk0A8[8]);
    NiBinaryStream* binStream = kStream->iStr;  // src: GUESS (medium) iStr, accessed via vtable-style slots
    int count = 4;  // src: GUESS (low) element size passed by pointer to the read callback
    *(int*)&binStream->_absoluteCurrentPos += ((int (*)(void*, void*, int, int*, int))binStream->_readFn)(binStream, &((Struct_141552f50_this*)this)->unkC0, 4, &count, 1);
    if (((Struct_141552f50_this*)this)->unkC0 == 3) {
        this->usCloudLayer = BSSkyShaderProperty_uiCurrentCloudLayer;
        BSSkyShaderProperty_uiCurrentCloudLayer++;
    }
    this->SetMaterial((BSShaderMaterial*)s.d, 0);
}

// sub_1415531e0  name: BSSkyShaderProperty::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_1415531e0: calls sub_1414e7450 and sub_140ee48e0, then virtual +0x18 on a2->[0x2a0] and adds the result into that object's +8 field.
void BSSkyShaderProperty::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(1415531e0);
    this->BSShaderProperty::SaveBinary(kStream);
    kStream->SaveCString((const char*)*(void**)((char*)this + 0xb0));
    NiBinaryStream* outStream = kStream->oStr;
    // byte count passed by pointer to the write virtual
    int writtenBytes = 4;  // src: GUESS (medium)
    int result = ((int (*)(void*, void*, int, int*, int))outStream->_writeFn)(outStream, (char*)this + 0xc0, 4, &writtenBytes, 1);  // src: GUESS (medium)
    // accumulate the written byte count into the stream's running total at +8
    *(int*)&outStream->_absoluteCurrentPos += result;
    return;
}

// sub_141553300  name: BSSkyShaderProperty::PostLinkObject  // src: COMMONLIB (vtable slot 0x1e: void PostLinkObject(NiStream& a_stream) override)
// Sets TLS tag 0x5D around sub_140eeb800/sub_1414ec0a0 calls on this+0xB0 / this+0xC0 state, restoring the tag on exit.
void BSSkyShaderProperty::PostLinkObject(NiStream* stream) {
    SKD_FN(141553300);
    TagScope ts(0x5d);
    NiObjectNET_PostLinkObject((NiObjectNET*)this);
    // +0xB0 and +0xC0 are past the flattened layout, so they stay as raw offsets
    Opaque_141553300_stateObj* stateObj = (Opaque_141553300_stateObj*)*(char**)&this->unk0A8[8];  // src: GUESS (low)
    // slot passed is the address of pBaseTexture (+0x98)
    if (stateObj && ((Struct_141552f50_this*)this)->unkC0 != 3)
        BSShaderManager_GetTexture((char*)stateObj, true, &this->pBaseTexture, 0);
}

// sub_141553390  name: BSSkyShaderProperty::BSSkyShaderProperty  // src: FO4_PDB (order: between 141553300 and 141553550; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 200, here 218)
// Ctor for BSSkyShaderProperty-like object: base ctor, vptr, 3-slot refcounted ptr array, field init.
BSSkyShaderProperty* BSSkyShaderProperty::Construct_141553390() {
    SKD_FN(141553390);
    volatile signed __int32** slot;  // src: GUESS (medium)
    s64 remaining;  // src: GUESS (medium)
    NiRefObject* refObj;  // src: GUESS (medium)
    this->Construct();
    (*(void**)this) = BSSkyShaderProperty_vftable;
    *(unsigned long long*)&this->kBlendColor.red = 0;
    *(unsigned long long*)&this->kBlendColor.blue = 0;
    slot = (volatile signed __int32**)&this->pBaseTexture;
    remaining = 3;
    EHVectorConstructorIterator(&this->pBaseTexture, 8, 3, NiPointer_InitNull, NiPointer_Release_b29d0);
    *(unsigned long long*)&this->unk0A8[8] = 0;
    this->bFadeSecondTexture = 0;
    *(unsigned int*)&this->fBlendValue = 0;
    this->uiSkyObjectType = 8;
    this->usCloudLayer = 0;
    _mm_storeu_si128((__m128i*)&this->kBlendColor, _mm_loadu_si128((const __m128i*)NiColorA_WHITE));
    do {
        // release each of the 3 refcounted slots, destroying the object when the count hits zero
        refObj = (NiRefObject*)*slot;
        if (*slot) {
            *slot = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
        }
        ++slot;
        --remaining;
    } while (remaining);
    return this;
}

// sub_141553470  name: BSSkyShaderProperty::~BSSkyShaderProperty  // src: FO4_PDB (order: between 141553300 and 141553550; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 185, here 189)
void** BSSkyShaderProperty::Destruct() {
    SKD_FN(141553470);
    *(void**)this = BSSkyShaderProperty_vftable;
    *(int*)&this->fBlendValue = 0;
    ((Struct_141552f50_this*)this)->unkC0 = 8;
    this->usCloudLayer = 0;
    volatile long** slot = (volatile long**)&this->pBaseTexture;  // src: GUESS (medium)
    u64 remaining = 3;  // src: GUESS (medium)
    do {
        NiRefObject* texRef = (NiRefObject*)*slot;  // src: GUESS (low)
        if (texRef) {
            *slot = 0;
            if (_InterlockedExchangeAdd((volatile long*)&texRef->_refCount, -1) == 1)
                texRef->DeleteThis();
        }
        ++slot;
        --remaining;
    } while (remaining);
    BSFixedString_Release((clib::BSFixedString*)&this->unk0A8[8]);
    CRT_EHVectorDestructorIterator(&this->pBaseTexture, 8, 3, (void (*)(void*))NiPointer_Release_b29d0);  // src: GUESS (low)
    return (void**)this->DestroyMembers();
}

// sub_141553550  name: BSSkyShaderProperty::GetRenderPasses  // src: COMMONLIB (vtable slot 0x2a: RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_arg2, BSShaderAccumulator* a_accumulator) override)
// sub_141553550: BSSkyShaderProperty — lazily build the sky shader technique. When the pass state (+0x34) is
// 0x7fffffff: reset the pass list (+0x40) and, by sky type (+0xc0), create the pass via sub_1414e78e0 with the
// technique id (mode 1 -> 0x5c006072, 2/4 -> 0x5c00005e, 3 -> 0x5c000062/63/64 + pass flag byte +0x1c = 0x11,
// 5 -> 0x5c000060, 7 -> 0x5c00005f, else 0x5c000061); then state = 1. Returns the pass list (+0x40), or null for
// geometry types 0xc..0xf and 0x10..0x11 (a3).
void* BSSkyShaderProperty::GetRenderPasses(BSGeometry* geometry /* src: GUESS (high) */, uint32_t geometryType /* src: GUESS (medium) */, BSShaderAccumulator* accumulator) {
    SKD_FN(141553550);
    if (this->lastRenderPassState == 0x7FFFFFFF) {
        BSShaderProperty_RenderPassArray_Clear((long long*)&this->renderPassList);
        int mode = ((Struct_141552f50_this*)this)->unkC0;  // src: GUESS (medium) sky type
        if (mode == 3) {
            BSRenderPass* pass;  // src: GUESS (low) technique pass created by sub_1414e78e0
            if (0.0f >= this->fBlendValue) {
                pass = (BSRenderPass*)BSShaderProperty_RenderPassArray_Add((char*)&this->renderPassList, g_pBSSkyShader, this, geometry, 0x5C000062, 0, 0, 0, 0, 0);
            } else {
                bool z = ((void*)this->pBaseTexture == g_pNiSourceTexture_11);  // src: GUESS (medium) both textures are the default
                this->bFadeSecondTexture = z;
                if (z || (void*)this->pBlendTexture == g_pNiSourceTexture_11)
                    pass = (BSRenderPass*)BSShaderProperty_RenderPassArray_Add((char*)&this->renderPassList, g_pBSSkyShader, this, geometry, 0x5C000064, 0, 0, 0, 0, 0);
                else
                    pass = (BSRenderPass*)BSShaderProperty_RenderPassArray_Add((char*)&this->renderPassList, g_pBSSkyShader, this, geometry, 0x5C000063, 0, 0, 0, 0, 0);
            }
            pass->accumulationHint = 0x11;
        } else {
            int technique;  // src: GUESS (medium) shader technique id
            if (mode == 1)
                technique = 0x5C006072;
            else if (mode == 5)
                technique = 0x5C000060;
            else if (mode == 7)
                technique = 0x5C00005F;
            else if (((mode - 2) & 0xFFFFFFFD) != 0)
                technique = 0x5C000061;
            else
                technique = 0x5C00005E;
            BSShaderProperty_RenderPassArray_Add((char*)&this->renderPassList, g_pBSSkyShader, this, geometry, technique, 0, 0, 0, 0, 0);
        }
        this->lastRenderPassState = 1;
    }
    if ((unsigned)(geometryType - 0xC) <= 3u)
        return 0;
    if ((unsigned)(geometryType - 0x10) <= 1u)
        return 0;
    return &this->renderPassList;
}

// sub_141553750  name: BSSkyShaderProperty::ForEachTexture  // src: COMMONLIB (vtable slot 0x33: std::int32_t ForEachTexture(ForEachVisitor& a_visitor) override)
int BSSkyShaderProperty::ForEachTexture(void* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(141553750);
    // Walks the three texture slots from pBaseTexture (0x98) onward.
    NiSourceTexture** textureSlot = &this->pBaseTexture;  // src: GUESS (high)
    int visitResult = 0;  // src: GUESS (medium)
    for (int slot = 0; slot < 3; ++slot) {  // src: GUESS (medium)
        // Stop as soon as the visitor returns a non-positive value.
        visitResult = ((BSShaderProperty__ForEachVisitor*)arVisitor)->Accept(*textureSlot);
        if (visitResult <= 0)
            break;
        ++textureSlot;
    }
    return visitResult;  // src: GUESS (low)
}

// sub_141553840  name: BSSkyShaderProperty::~BSSkyShaderProperty  // src: COMMONLIB (vtable slot 0x0: ~BSSkyShaderProperty() override)
BSSkyShaderProperty* BSSkyShaderProperty::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(141553840);
    // install this class's vtable first
    (*(void**)this) = BSSkyShaderProperty_vftable;
    // 0xB8 is fBlendValue; the 0xC0 store lands inside uiSkyObjectType (BF..C8)
    *(int*)&this->fBlendValue = 0;
    ((Struct_141552f50_this*)this)->unkC0 = 8;
    this->usCloudLayer = 0;
    // release the three texture refs at 0x98..0xB0 (refcounted, atomic decrement)
    volatile long** slot = (volatile long**)&this->pBaseTexture;  // src: GUESS (medium)
    u64 remaining = 3;  // src: GUESS (medium)
    do {
        NiRefObject* ptr = (NiRefObject*)*slot;  // src: GUESS (medium)
        if (ptr) {
            *slot = 0;
            if (_InterlockedExchangeAdd((volatile long*)&ptr->_refCount, -1) == 1)
                ptr->DeleteThis();
        }
        ++slot;
        --remaining;
    } while (remaining);
    BSFixedString_Release((clib::BSFixedString*)&this->unk0A8[8]);
    CRT_EHVectorDestructorIterator(&this->pBaseTexture, 8, 3, NiPointer_Release_b29d0);  // src: GUESS (low)
    this->DestroyMembers();  // src: GUESS (low)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0xC8);
    return this;  // src: GUESS (low)
}

// sub_141553050  name: BSSkyShaderProperty::CopyMembers  // src: FO4_PDB (BSSkyShaderProperty::CopyMembers, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.835), agrees with candidate rank 1)
long long BSSkyShaderProperty::CopyMembers_141553050(Struct_1414e72d0* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(141553050);
    Struct_141553050_dst* dst /* src: GUESS (medium) */ = (Struct_141553050_dst*)this;
    BSShaderProperty_CopyMembers((BSShaderProperty*)dst, (BSShaderProperty*)pDest, arCloneData);
    volatile long** slot = (volatile long**)&dst->unk98;  // src: GUESS (medium) first of three ref slots at +0x98
    s64 remaining = 3;  // src: GUESS (high) loop count
    do {
        NiRefObject* oldRef = (NiRefObject*)*slot;  // src: GUESS (medium) ref currently held by dst
        volatile long* newRef = *(volatile long**)((char*)slot + ((char*)pDest - (char*)dst));  // src: GUESS (medium) ref from src
        if (*slot != newRef) {
            if (newRef)
                _InterlockedIncrement(newRef + 2);
            *slot = newRef;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, 0xFFFFFFFF) == 1)
                oldRef->DeleteThis();
        }
        ++slot;
        --remaining;
    } while (remaining);
    pDest->unkB8 = dst->unkB8;
    unsigned int value = dst->unkC0;  // src: GUESS (medium) dword copied to src
    pDest->unkC0 = value;
    return value;  // src: GUESS (low)
}

// sub_141553260  name: BSSkyShaderProperty::CreateObject  // src: FO4_PDB (order: between 1415531e0 and 141553300; position, no other candidate close, 1 direct neighbour paired; FO4 size 135, here 142)
// sub_141553260: TLS-tagged MemoryManager alloc(0xC8) + ctor sub_141553390, tag restored on exit.
// static
BSSkyShaderProperty* BSSkyShaderProperty::CreateObject() {
    SKD_FN(141553260);
    try {
        // per-thread flag at TLS offset 0x768, set for the duration of the allocation
        int* threadFlag = (int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
        int savedFlag = *threadFlag;  // src: GUESS (medium)
        *threadFlag = 0x3D;
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // 0xC8 bytes: size of the object being constructed
        BSSkyShaderProperty* allocation = (BSSkyShaderProperty*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xC8u, 0, 0);  // src: GUESS (medium)
        if (allocation)
            allocation = allocation->Construct_141553390();  // src: GUESS (low)
        *threadFlag = savedFlag;
        return allocation;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_141553930  name: BSSkyShaderProperty::GetBaseTexture  // src: COMMONLIB (vtable slot 0x37)
NiSourceTexture* BSSkyShaderProperty::GetBaseTexture() {
    SKD_FN(141553930);
    return this->pBaseTexture;
}

// sub_1415537b0  name: BSSkyShaderProperty::Create  // src: GUESS (confidence: medium) (allocates 0xC8 bytes via MemoryManager, then runs an init on the block and returns it, a factory pat)
// sub_1415537b0: TLS-tagged MM allocate(0xC8) + init; restores TLS tag word on exit.
// static
BSSkyShaderProperty* BSSkyShaderProperty::Create() {
    SKD_FN(1415537b0);
    ModuleTlsBlock** threadLocals = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagWord = (int*)&threadLocals[g_tls_index]->allocTag;  // src: GUESS (medium)
    TagScope_1415537b0 tagGuard(tagWord);  // src: GUESS (medium) (RAII restore of tag word on exit)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // block is typed as the property it is initialised into
    BSSkyShaderProperty* allocation = (BSSkyShaderProperty*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xC8, 0, false);  // src: GUESS (medium)
    if (allocation)
        allocation = allocation->Construct_141553390();  // src: GUESS (low)
    return allocation;  // src: GUESS (low)
}

// sub_14041a070  name: BSSkyShaderProperty::SetTexture  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSSkyShaderProperty::SetTexture: exchanges the texture in the given slot of the sky property; the sky sets the textures of a climate with it)
// sub_14041a070: set refcounted slot at obj+0x98+8*slot (inc new, dec old, release via vtbl slot 1)
void BSSkyShaderProperty::SetTexture(unsigned slotIndex /* src: GUESS (medium) */, NiSourceTexture* texture /* src: GUESS (medium) */) {
    SKD_FN(14041a070);
    NiSourceTexture** slotPtr = (NiSourceTexture**)((char*)&this->pBaseTexture + 8ull * slotIndex);  // src: GUESS (medium)
    NiSourceTexture* oldTexture = *slotPtr;  // src: GUESS (medium)
    if (oldTexture != texture) {
        // take a reference on the new object before dropping the old one
        if (texture) _InterlockedIncrement((volatile long*)&texture->_refCount);
        *slotPtr = texture;
        if (oldTexture) {
            if (_InterlockedExchangeAdd((volatile long*)&oldTexture->_refCount, -1) == 1)
                oldTexture->DeleteThis();
        }
    }
}
