// TESImageSpaceModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESImageSpaceModifier.h
#include "types/NiRefObject.h"
#include "ref_release.h"
#include "types/MemoryManager.h"
#include "types/ImageSpaceModifierInstanceForm.h"
#include "types/TESImageSpaceModifier.h"
#include <intrin.h>
#include "types/TESForm.h"
#include <stddef.h>
#include <windows.h>
#include "types/TESFile.h"
#include <stdint.h>
#include <string.h>
#include "types/NiColorInterpolator.h"
#include "types/NiFloatInterpolator.h"
#include "skd_ints.h"
#include "types/NiObject.h"
#include "types/NiColorData.h"
#include "types/NiInterpolator.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402a7bc0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a7bc0_this {
    unsigned char _pad_0[0x28];
    unsigned char keyCounts[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a7bc0_this) == 0x30, "Struct_1402a7bc0_this layout");
}

// Opaque_1402a3bc0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a3bc0_extra;

// Opaque_1402a7bc0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a7bc0_p;

// Opaque_1402a8120_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a8120_dst;

// Opaque_1402a8e70_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402a8e70_a;
extern "C" ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm_ctor_a35b0(void*, void*, float, float, void*);  // 1402a35b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* DAT_1432303b8;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
__forceinline void* mmAlloc(unsigned long long sz) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
}
struct Obj {
    void** vtbl;  // set by sub_1402a35b0 (retail vtable); slot +8 = release
    volatile long rc;
    __forceinline void Del() { ((void (*)(void*))(*(const NiRefObject_vtbl**)this)->DeleteThis)(this); }  // class: GUESS (confidence: medium) (read, not recorded)
    static void* operator new(unsigned long long) { return mmAlloc(0x50); }
    static void operator delete(void*) {}
    Obj(void* a1, float p, float a2, void* a3) { (void)ImageSpaceModifierInstanceForm_ctor_a35b0(this, a1, p, a2, a3); }
};
struct Node {
    Obj* obj;
    Node* next;
    static void* operator new(unsigned long long) { return mmAlloc(0x10); }
    static void operator delete(void*) {}
    Node(Obj* o) {
        obj = o;
        _InterlockedIncrement(&o->rc);
        obj = o;
        next = 0;
    }
};
}
extern "C" void TESForm_SetTemporary(char* self);  // 1401e6260
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* crt_memset(void* dest, int Val, size_t Size);  // 1415a97f8
extern "C" void RefCountedPtr_Release_a8b70(void* p);  // 1402a8b70
extern "C" void sub_1402a8a70(void* p);
extern "C" char DAT_14181fc78[];
extern "C" char DAT_1431a5840[];
namespace {
struct TagScope_1402a6bc0 {
    unsigned old;
    explicit TagScope_1402a6bc0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1402a6bc0() { core1_tlsAllocTag = old; }
};
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
namespace {
__forceinline void release_ref(NiRefObject* o) {
    if (o && _InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
}
extern "C" __m128 DAT_14181fe60;
extern "C" float DAT_14207b7d8[];
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESImageSpaceModifier_SwapEndianness(void* p);  // 1402a69b0
extern "C" NiFloatInterpolator* LoadChunk(TESFile* file, unsigned int* keyCount, bool dropConstant, float constValue);  // 1402a8460
extern "C" void* LoadChunkColor(TESFile* file, void* dst, unsigned char flag, void* vec);  // 1402a8740
extern "C" void** NiPointer_NiColorInterpolator_assign(void** self, NiColorInterpolator* rhs);  // 1402a8bc0
extern "C" void* NiPointer_NiFloatInterpolator_assign(void** self, NiFloatInterpolator* p);  // 1402a8c00
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
namespace {

struct RefObj {
    void** vftable;
    volatile long refCount;
};

__forceinline void AssignRef(RefObj** slot, RefObj* rhs) {
    RefObj* old = *slot;
    if (old != rhs) {
        if (rhs)
            _InterlockedIncrement(&rhs->refCount);
        *slot = rhs;
        if (old) refs::Release((NiRefObject*)old);
    }
}

struct TagScope_1402a7bc0 {
    unsigned old;
    __forceinline TagScope_1402a7bc0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1402a7bc0() { core1_tlsAllocTag = old; }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned size, unsigned align) { MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align); }
    __forceinline ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(&ptr); }
};

}
extern "C" void TESForm_ClearData();  // 1401e36b0
namespace {
struct RefObject {
    void (**vtbl)(RefObject*);  // src: GUESS (medium)
    volatile long refCount;  // src: GUESS (medium)
};

__forceinline void ReleaseRef(RefObject*& ptr /* src: GUESS (medium) */) {
    RefObject* obj = ptr;  // src: GUESS (medium)
    if (obj) {
        ptr = nullptr;
        refs::Release((NiRefObject*)obj);
    }
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSString_Set_0d710(void* self, void* a, unsigned int zero);  // 14010d710
extern "C" void NiFloatData_SetAnim(void* p, int a, int b, int c);  // 140f60d90
extern "C" __int64 NiColorData_SetAnim(void* p, int a, int b, int c);  // 140f61ff0
extern "C" char DAT_1431a5b20[];
extern "C" char DAT_1431cc630[];
namespace {
// Struct_1402a78a0_alloc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a78a0_alloc {
    unsigned long long keyCount;           // 00  src: GUESS (medium)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a78a0_alloc) == 0x10, "Struct_1402a78a0_alloc layout");
}
namespace {
// Struct_1402a78a0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a78a0_newRef {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1402a78a0_newRef) == 0xC, "Struct_1402a78a0_newRef layout");
}
namespace {
// Struct_1402a78a0_ownerHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402a78a0_ownerHolder {
    unsigned char _pad_0[0x28];
    void* ref;                        // 28  src: GUESS (low)
    unsigned int lastKeyIndex;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1402a78a0_ownerHolder) == 0x38, "Struct_1402a78a0_ownerHolder layout");
}
namespace {
// Struct_1402a78a0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402a78a0_owner {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* keys;                        // 18  src: GUESS (low) (field of NiColorData)
    unsigned int capacity;                 // 20  src: GUESS (low)
    unsigned char keySize;                // 24  src: GUESS (low) (field of NiColorData)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_1402a78a0_owner) == 0x28, "Struct_1402a78a0_owner layout");
}
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" void __cdecl NiLinColorKey_ctor(void* p);  // 1402a8ae0
extern "C" void __cdecl EmptyFunction_a8ba0(void* p);  // 1402a8ba0
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" unsigned char NiAnimationKey_OkayToInsert(float step, char* data, int count, unsigned int* outIdx, unsigned char flag);  // 140f60810
extern "C" float DAT_1431a5810;
extern "C" char DAT_14181fb48[];
namespace {
// Struct_1402a83e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a83e0_self {
    unsigned char _pad_0[0x28];
    unsigned long long keyCounts;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a83e0_self) == 0x30, "Struct_1402a83e0_self layout");
}
struct ImageSpaceManager;
extern "C" void ImageSpaceManager_ApplyModDataLimited(ImageSpaceManager* self, void* firstArg, void* sharedArg, void* secondArg, float f);  // 1414eeca0
extern "C" __int64 ImageSpaceManager_GetRadialBlurCenterFromWorldBound(__int64 a1, __int64 a2);  // 1414eed20
extern "C" __int64 ImageSpaceManager_GetDepthOfFieldParamsFromPoint(__int64 a1, __int64 a2);  // 1414eed40
extern "C" char* ImageSpaceBaseData_ctor(char* s);  // 141536a40
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be14;
extern "C" float DAT_14181fe50;
extern "C" ImageSpaceManager* DAT_1433d40a0;
namespace {
struct ImageSpaceBaseData {
    float f[20];
};

struct ImageSpaceModData {
    float f[20];
};
}

// sub_1402a6bc0  name: TESImageSpaceModifier::TESImageSpaceModifier  // src: LE_MAP (??0TESImageSpaceModifier@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESImageSpaceModifier ctor: base init, vtable, array ctor, field defaults under TLS tag scope.
long long* TESImageSpaceModifier::Construct() {
    SKD_FN(1402a6bc0);
    TESImageSpaceModifier* base = this;  // src: GUESS (medium)
    TESImageSpaceModifier* ims = base;  // src: GUESS (medium)
    try {
        this->TESForm::Construct();
    } catch (...) { throw; }
    *(char**)base = TESImageSpaceModifier_vftable;  // vtable store
    try {
        EHVectorConstructorIterator(&base->hdr, 8, 0x2A, sub_1402a8a70, RefCountedPtr_Release_a8b70);
    } catch (...) { throw; }
    // NiPointer members of the modifier
    ims->blurRadius = 0;
    ims->doubleVisionStrength = 0;
    ims->tintColor = 0;
    ims->fadeColor = 0;
    base->radialBlur.strength = 0;
    base->radialBlur.rampUp = 0;
    base->radialBlur.start = 0;
    base->radialBlur.rampDown = 0;
    base->radialBlur.downStart = 0;
    base->dof.strength = 0;
    base->dof.distance = 0;
    base->dof.range = 0;
    ims->motionBlurStrength = 0;
    base->formEditorID.data = 0;
    *(unsigned int*)&base->formEditorID.size = 0;
    TagScope_1402a6bc0 tag(0x21);  // tag allocations made during construction
    ims->formType = 0x5a;
    crt_memset(&base->data, 0, 0xf4);  // zero the data block
    *((char*)&base->data) = 0;
    (base->data).duration = 1.0f;
    *((char*)&(base->data).useTargetForRadialBlur) = 0;
    (base->data).radialBlurCenter.x = 0.5f;
    (base->data).radialBlurCenter.y = 0.5f;
    *(unsigned short*)&(base->data).dof.useTarget = 0;
    if ((char*)base == g_TESImageSpaceModifier)
        TESForm_SetTemporary((char*)base);
    return ((long long*)this);
}

// sub_1402a6d30  name: TESImageSpaceModifier::~TESImageSpaceModifier  // src: FO4_PDB (order: between 1402a6bc0 and 1402a6fb0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 532, here 505)
// Teardown: resets vtable, releases 13 refcounted members at 0x268..0x2c8, frees array at 0x118, tail-calls base dtor.
void TESImageSpaceModifier::Destruct() {
    SKD_FN(1402a6d30);
    // reset vtable to the base form vtable before releasing members
    (*(void**)this) = TESImageSpaceModifier_vftable;
    this->TESImageSpaceModifier::ClearData();
    FreeBlockAndNull((void**)&this->formEditorID);
    release_ref(this->motionBlurStrength);
    // 0x2b0..0x2c0 fall inside the dof block, which has no typed members; raw offsets kept
    release_ref((NiRefObject*)this->dof.range);
    release_ref((NiRefObject*)this->dof.distance);
    release_ref((NiRefObject*)this->dof.strength);
    release_ref((NiRefObject*)this->radialBlur.downStart);
    release_ref((NiRefObject*)this->radialBlur.rampDown);
    release_ref((NiRefObject*)this->radialBlur.start);
    release_ref((NiRefObject*)this->radialBlur.rampUp);
    release_ref((NiRefObject*)this->radialBlur.strength);
    release_ref(this->fadeColor);
    release_ref(this->tintColor);
    release_ref(this->doubleVisionStrength);
    release_ref(this->blurRadius);
    CRT_EHVectorDestructorIterator(&this->hdr, 8, 0x2a, (void (*)(void*))RefCountedPtr_Release_a8b70);
    this->TESForm::Destruct();
}

// sub_1402a7bc0  name: TESImageSpaceModifier::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1402a7bc0: TESObjectWEAP::Load
bool TESImageSpaceModifier::Load(TESFile* mod) {
    SKD_FN(1402a7bc0);
    if ((unsigned char)mod->GetTESForm() != 0x5A)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);
    TESForm_SetInitialized((char*)this, nullptr);

    for (unsigned tag = mod->GetCurrentSubRecordType(); tag != 0; tag = mod->GetCurrentSubRecordType()) {
        switch (tag) {
        case 0x44494445: {  // 'EDID'
            TagScope_1402a7bc0 ts(0x65);
            ScrapBuf buf(mod->actualChunkSize, 8);
            Opaque_1402a7bc0_p* p = (Opaque_1402a7bc0_p*)buf.ptr;
            mod->ReadData(p, 0x200);
            this->SetFormEditorID((const char*)p);
            break;
        }
        case 0x44414D56:  // 'VMAD'
            this->LoadVMData(mod);
            break;
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x4D414E44:  // 'DNAM'
            mod->ReadData(&this->data, 0xF4);
            if (*(unsigned char*)&mod->isBigEndian)
                TESImageSpaceModifier_SwapEndianness(&this->data);
            break;
        case 0x4D414E54: {  // 'TNAM'
            __m128 tmp = kVec4_1_1_1_0;
            NiColorInterpolator* res = (NiColorInterpolator*)LoadChunkColor(mod, &(this->data).tintColor, (this->data).animatable, &tmp);
            NiPointer_NiColorInterpolator_assign((void**)&this->tintColor, res);
            break;
        }
        case 0x334D414E: {  // 'NAM3'
            __m128 tmp = kVec4_1_1_1_0;
            NiColorInterpolator* res = (NiColorInterpolator*)LoadChunkColor(mod, &(this->data).fadeColor, (this->data).animatable, &tmp);
            NiPointer_NiColorInterpolator_assign((void**)&this->fadeColor, res);
            break;
        }
        case 0x4D414E42: {  // 'BNAM'
            RefObj* res = (RefObj*)LoadChunk(mod, &(this->data).blurRadius, (this->data).animatable, 0.0f);
            AssignRef((RefObj**)&this->blurRadius, res);
            break;
        }
        case 0x4D414E56: {  // 'VNAM'
            NiFloatInterpolator* res = LoadChunk(mod, &(this->data).doubleVisionStrength, (this->data).animatable, 0.0f);
            NiPointer_NiFloatInterpolator_assign((void**)&this->doubleVisionStrength, res);
            break;
        }
        case 0x4D414E52: {  // 'RNAM'
            NiFloatInterpolator* res = LoadChunk(mod, &(this->data).radialBlurStrength, (this->data).animatable, 0.0f);
            NiPointer_NiFloatInterpolator_assign((void**)&this->radialBlur, res);
            break;
        }
        case 0x4D414E53: {  // 'SNAM'
            NiFloatInterpolator* res = LoadChunk(mod, &(this->data).radialBlurRampUp, (this->data).animatable, 0.0f);
            NiPointer_NiFloatInterpolator_assign(&this->radialBlur.rampUp, res);
            break;
        }
        case 0x4D414E55: {  // 'UNAM'
            NiFloatInterpolator* res = LoadChunk(mod, &(this->data).radialBlurStart, (this->data).animatable, 0.0f);
            NiPointer_NiFloatInterpolator_assign(&this->radialBlur.start, res);
            break;
        }
        case 0x314D414E: {  // 'NAM1'
            RefObj* res = (RefObj*)LoadChunk(mod, &(this->data).radialBlurRampDown, (this->data).animatable, 0.0f);
            AssignRef((RefObj**)&this->radialBlur.rampDown, res);
            break;
        }
        case 0x324D414E: {  // 'NAM2'
            NiFloatInterpolator* res = LoadChunk(mod, &(this->data).radialBlurDownStart, (this->data).animatable, 0.0f);
            NiPointer_NiFloatInterpolator_assign(&this->radialBlur.downStart, res);
            break;
        }
        case 0x344D414E: {  // 'NAM4'
            RefObj* res = (RefObj*)LoadChunk(mod, &(this->data).motionBlurStrength, (this->data).animatable, 0.0f);
            AssignRef((RefObj**)&this->motionBlurStrength, res);
            break;
        }
        case 0x4D414E57: {  // 'WNAM'
            NiFloatInterpolator* res = LoadChunk(mod, (unsigned int*)&(this->data).dof, (this->data).animatable, 0.0f);
            NiPointer_NiFloatInterpolator_assign((void**)&this->dof, res);
            break;
        }
        case 0x4D414E58: {  // 'XNAM'
            NiFloatInterpolator* res = LoadChunk(mod, &(this->data).dof.distance, (this->data).animatable, 0.0f);
            NiPointer_NiFloatInterpolator_assign(&this->dof.distance, res);
            break;
        }
        case 0x4D414E59: {  // 'YNAM'
            NiFloatInterpolator* res = LoadChunk(mod, &(this->data).dof.range, (this->data).animatable, 0.0f);
            NiPointer_NiFloatInterpolator_assign(&this->dof.range, res);
            break;
        }
        default:
            if (tag - 0x44414900u <= 0xFFu) {
                int subIdx = ((int)tag >> 6) & 3;
                s64 idx = subIdx + 2LL * (tag & 0x3F);
                RefObj* res = (RefObj*)LoadChunk(mod, &((unsigned int*)(((Struct_1402a7bc0_this*)this)->keyCounts))[idx], (this->data).animatable, TESImageSpaceModifier_fOpDefault[subIdx]);
                AssignRef(&((RefObj**)(&this->hdr))[idx], res);
            }
            break;
        }

        if (!mod->NextChunk())
            break;
    }

    TESForm_SetInitialized((char*)this, (char*)1);
    return true;
}

// sub_1402a8120  name: TESImageSpaceModifier::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
void* TESImageSpaceModifier::InitializeData_1402a8120() {
    SKD_FN(1402a8120);
    Opaque_1402a8120_dst* dst = (Opaque_1402a8120_dst*)crt_memset(&this->data, 0, 0xF4u);  // src: GUESS (medium) memset return, same pointer
    *(unsigned int*)&(this->data).duration = 0x3F800000u;
    *(unsigned int*)&(this->data).radialBlurCenter.x = 0x3F000000u;
    *(unsigned int*)&(this->data).radialBlurCenter.y = 0x3F000000u;
    *(unsigned short*)&(this->data).dof.useTarget = 0;
    return dst;  // src: GUESS (low)
}

// sub_1402a8170  name: TESImageSpaceModifier::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_1402a8170: releases smart pointer array and member smart pointers, then tail-calls base cleanup
void TESImageSpaceModifier::ClearData() {
    SKD_FN(1402a8170);
    // Byte view of the object; the 0x118..0x268 range is a run of smart pointers (hdr/bloom/cinematic).
    TESImageSpaceModifier* base = this;  // src: GUESS (low)
    RefObject** slot = reinterpret_cast<RefObject**>((char*)&base->hdr);  // src: GUESS (medium)
    u64 group = 0x15;  // src: GUESS (medium) 21 groups of 2 pointers
    do {
        u64 pair = 2;  // src: GUESS (medium)
        do {
            ReleaseRef(*slot);
            ++slot;
            --pair;
        } while (pair);
        --group;
    } while (group);

    // Member smart pointers (blurRadius..fadeColor, then radialBlur/dof/motionBlur slots).
    ReleaseRef(*(RefObject**)&base->tintColor);
    ReleaseRef(*(RefObject**)&base->fadeColor);
    ReleaseRef(*(RefObject**)&base->blurRadius);
    ReleaseRef(*(RefObject**)&base->doubleVisionStrength);
    ReleaseRef(*(RefObject**)&base->radialBlur.strength);
    ReleaseRef(*(RefObject**)&base->radialBlur.rampUp);
    ReleaseRef(*(RefObject**)&base->radialBlur.start);
    ReleaseRef(*(RefObject**)&base->radialBlur.rampDown);
    ReleaseRef(*(RefObject**)&base->radialBlur.downStart);
    ReleaseRef(*(RefObject**)&base->dof.strength);
    ReleaseRef(*(RefObject**)&base->dof.distance);
    ReleaseRef(*(RefObject**)&base->dof.range);
    ReleaseRef(*(RefObject**)&base->motionBlurStrength);

    TESForm_ClearData();
}

// sub_1402a8440  name: TESImageSpaceModifier::MakeDefaultGetHit  // src: FO4_PDB (TESImageSpaceModifier::MakeDefaultGetHit, Diaphora partial match (Local affinity, ratio 0.891), agrees with candidate rank 1)
// sub_1402a8440 -- vcall vtbl slot 4 on the object, then set byte +0x20 = 1.
void TESImageSpaceModifier::MakeDefaultGetHit() {
    SKD_FN(1402a8440);
    this->InitializeData();
    (*(unsigned char*)&(this->data).animatable) = 1;
}

// sub_1402a8df0  name: TESImageSpaceModifier::`scalar deleting destructor'  // src: FO4_PDB (order: between 1402a8db0 and 1402a8e70; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 85, here 52)
// sub_1402a8df0: init base object at this, if (flags & 1) sized-free(this, 0x2e0); return this
TESImageSpaceModifier* TESImageSpaceModifier::DeletingDtor(unsigned int flags) {
    SKD_FN(1402a8df0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x2e0);
    return this;
}

// sub_1402a8e70  name: TESImageSpaceModifier::SetFormEditorID  // src: COMMONLIB (vtable slot 0x33: bool SetFormEditorID(const char* a_str) override)
// sub_1402a8e70 -- sub_14010d710(p + 0x2d0, a, 0); return true.
bool TESImageSpaceModifier::SetFormEditorID(const char* a__p) {
    SKD_FN(1402a8e70);
    Opaque_1402a8e70_a* a = (Opaque_1402a8e70_a*)a__p;
    BSString_Set_0d710(&this->formEditorID, a, 0);
    return true;
}

// sub_1402a6f30  name: TESImageSpaceModifier::InitGlobalTables  // src: GUESS (confidence: low) (startup loop over two 0x28-stride global tables calling init routines, returns last result)
// Walks two 0x28-stride data tables, calling an init routine on each entry; returns last result.
// static
__int64 TESImageSpaceModifier::InitGlobalTables() {
    SKD_FN(1402a6f30);
    char* entry = g_NiFloatData;  // src: GUESS (medium) first table cursor
    s64 entryCount = 0xF7A;  // src: GUESS (medium) entries in first table
    do {
        NiFloatData_SetAnim(entry, 0, 0, 0);
        entry += 0x28;
        --entryCount;
    } while (entryCount);
    char* secondEntry = g_NiColorData;  // src: GUESS (medium) second table cursor
    s64 secondCount = 0x111;  // src: GUESS (medium) entries in second table
    __int64 lastResult;  // src: GUESS (high) returned value of last call
    do {
        lastResult = NiColorData_SetAnim(secondEntry, 0, 0, 0);  // src: GUESS (low)
        secondEntry += 0x28;
        --secondCount;
    } while (secondCount);
    return lastResult;  // src: GUESS (low)
}

// sub_1402a78a0  name: TESImageSpaceModifier::RemoveKeyAtStep  // src: GUESS (confidence: low) (scales a time step by a ratio, finds an index, then rebuilds the 0x14-byte element array without tha)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402a78a0: float-ratio gated resize of a 0x14-byte element array held at a2+0x28 (refcounted NiColorData-style owner).
char TESImageSpaceModifier::RemoveKeyAtStep(void* ownerHolder__p) {
    SKD_FN(1402a78a0);
    Struct_1402a78a0_ownerHolder* ownerHolder /* src: GUESS (low) */ = (Struct_1402a78a0_ownerHolder*)ownerHolder__p;
    float ratio = g_Main_OnIdle_float / (this->data).duration;  // src: GUESS (medium)
    if (ratio == 0.0f || ratio == 1.0f)
        return 0;
    Struct_1402a78a0_owner* owner = (Struct_1402a78a0_owner*)ownerHolder->ref;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    unsigned int capacity;  // src: GUESS (medium)
    char* data;  // src: GUESS (medium)
    unsigned char flag;  // src: GUESS (low)
    if (owner) {
        count = owner->count;
        capacity = owner->capacity;
        flag = owner->keySize;
        data = (char*)owner->keys;
    } else {
        count = 0;
        capacity = 0;
        flag = 0;
        data = 0;
    }
    unsigned int outIdx;  // src: GUESS (medium)
    if (NiAnimationKey_OkayToInsert(ratio, data, count, &outIdx, flag))
        return 1;
    unsigned int lastIdx = count - 1;  // src: GUESS (medium)
    u64 n = lastIdx;  // src: GUESS (medium)
    u64 hi;  // src: GUESS (low)
    unsigned long long lo = _umul128(20, n, &hi);
    u64 sz = hi ? ~0ULL : lo;  // src: GUESS (low)
    unsigned long long allocSize = sz + 8;  // src: GUESS (low)
    if (allocSize < sz) allocSize = ~0ULL;
    char* elems;  // src: GUESS (medium)
    Struct_1402a78a0_alloc* alloc = (Struct_1402a78a0_alloc*)MemoryManager_Allocate_0ba30(allocSize);  // src: GUESS (medium)
    if (alloc) {
        alloc->keyCount = n;
        elems = (char*)&alloc->keys;
        EHVectorConstructorIterator(elems, 0x14, n, NiLinColorKey_ctor, EmptyFunction_a8ba0);
    } else {
        elems = 0;
    }
    crt_memcpy(elems, data, 0x14ULL * outIdx);
    if (outIdx < lastIdx)
        crt_memcpy(elems + 0x14ULL * outIdx, data + 0x14ULL * outIdx + 0x14, (unsigned int)(20u * (lastIdx - outIdx)));
    if (lastIdx == 0) {
        NiColorData* obj = (NiColorData*)ownerHolder->ref;  // src: GUESS (low)
        if (obj)
            obj->ReplaceAnim(0, 0, 0);
        return 1;
    }
    if (ownerHolder->ref == nullptr) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        NiColorData* newOwner = (NiColorData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        NiColorData* newRef = newOwner;  // src: GUESS (medium)
        if (newOwner) {
            NiObject_ctor(newOwner);
            *(void**)newOwner = NiColorData_vftable;
            newOwner->numKeys = 0;
            newOwner->keys = 0;
            newOwner->type = 0;
            newOwner->keySize = 0;
        } else {
            newRef = 0;
        }
        NiRefObject* old = (NiRefObject*)ownerHolder->ref;  // src: GUESS (medium)
        if (((char*)old) != (char*)newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&*(int*)&newRef->_refCount);
            ownerHolder->ref = newRef;
            if (old) {
                if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                    old->DeleteThis();
            }
        }
    }
    ((NiColorData*)ownerHolder->ref)->ReplaceAnim(elems, lastIdx, capacity);
    ownerHolder->lastKeyIndex = 0;
    return 1;
}

// sub_1402a83e0  name: TESImageSpaceModifier::SetupDefaultInterpolators  // src: FO4_PDB (TESImageSpaceModifier::SetupDefaultInterpolators, Diaphora partial match (Local affinity, ratio 0.784), agrees with candidate rank 1)
// sub_1402a83e0 -- default-form block init used by sub_1401b72e0: zeroes 21 qwords at +0x28..+0xd0 and the fields
// +0xd0/+0xd8/+0xe0/+0xf4/+0xfc/+0x104/+0x108/+0x110. Retail leaves the loop cursor (self + 0xd0) in rax.
// Offsets fall inside the header's unsigned char data[] block (0x20..0x114), so they stay as raw byte offsets.
// body: MUDCRAB (unmapped/support/TESImageSpaceModifier_2a83e0.cpp)
void TESImageSpaceModifier::SetupDefaultInterpolators() {
    SKD_FN(1402a83e0);
    unsigned int (*keyCounts)[2] = (unsigned int (*)[2])&((Struct_1402a83e0_self*)this)->keyCounts;
    for (unsigned int k = 0; k < 21; ++k) {
        for (unsigned int n = 0; n < 2; ++n)
            keyCounts[k][n] = 0;
    }
    *(unsigned long long*)&this->data.tintColor = 0;
    *(unsigned long long*)&this->data.radialBlurDownStart = 0;
    *(unsigned long long*)&this->data.doubleVisionStrength = 0;
    *(unsigned long long*)&this->data.radialBlurRampUp = 0;
    this->data.radialBlurRampDown = 0;
    *(unsigned long long*)&this->data.dof.strength = 0;
    this->data.dof.range = 0;
    this->data.motionBlurStrength = 0;
}

// sub_1402a6fb0  name: TESImageSpaceModifier::Apply  // src: FO4_PDB (order: between 1402a6650 and 1402a7bc0; bytes alike, no other candidate close, callees or strings agree; FO4 size 1920, here 1648)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402a6fb0: sample TESImageSpaceModifier interpolators and apply to ImageSpaceManager
void TESImageSpaceModifier::Apply(float startTime /* src: GUESS (medium) */, float intensity /* src: GUESS (medium) */, NiAVObject* targetNode /* src: GUESS (medium) */) {
    SKD_FN(1402a6fb0);
    TESImageSpaceModifier* const self_ = this;
    float time;
    if (this->data.animatable != 0) {
        time = (g_Main_OnIdle_float - startTime) / this->data.duration;
    } else {
        time = 0.0f;
    }

    float zero = 0.0f;
    float one = kFloat_1_copy10;
    if (time < zero) {
        time = zero;
    }
    if (time > one) {
        time = one;
    }

    ImageSpaceBaseData baseData[2];
    for (int i = 0; i < 2; ++i) {
        ImageSpaceBaseData_ctor((char*)&baseData[i]);
    }

    void** interp1 = (void**)&this->hdr;
    for (int i = 0; i < 9; ++i) {
        for (int j = 0; j < 2; ++j) {
            void* p = *interp1;
            if (p) {
                ((NiInterpolator*)p)->Update5(time, nullptr, &baseData[j].f[i]);
            } else {
                baseData[j].f[i] = TESImageSpaceModifier_fOpDefault[j];
            }
            ++interp1;
        }
    }

    void** interp2 = (void**)&this->cinematic;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 2; ++j) {
            void* p = *interp2;
            if (p) {
                ((NiInterpolator*)p)->Update5(time, nullptr, &baseData[j].f[9 + i]);
            } else {
                baseData[j].f[9 + i] = TESImageSpaceModifier_fOpDefault[j];
            }
            ++interp2;
        }
    }

    float color[4];
    _mm_storeu_ps(color, _mm_setzero_ps());
    NiColorInterpolator* tintInterp = self_->tintColor;
    float tintRed, c1, c2;
    if (tintInterp) {
        ((void (*)(void*, float, uint32_t, float*))(*(NiColorInterpolator_vtbl**)(tintInterp))->Update2)(tintInterp, time, 0, color);
        c2 = color[2];
        c1 = color[1];
        tintRed = color[0];
    } else {
        tintRed = one;
        c1 = one;
        c2 = one;
        color[0] = one;
        color[1] = one;
        color[2] = one;
    }
    float tintAlpha = color[3] * intensity;
    color[3] = tintAlpha;
    if (tintAlpha > one) {
        tintAlpha = one;
        color[3] = one;
    } else if (tintAlpha < zero) {
        color[3] = zero;
        tintAlpha = zero;
    }

    baseData[0].f[12] = tintAlpha;
    baseData[0].f[13] = tintRed;
    baseData[0].f[14] = c1;
    baseData[0].f[15] = c2;

    NiColorInterpolator* fadeInterp = self_->fadeColor;
    if (fadeInterp) {
        ((void (*)(void*, float, uint32_t, float*))(*(NiColorInterpolator_vtbl**)(fadeInterp))->Update2)(fadeInterp, time, 0, color);
    } else {
        _mm_storeu_ps(color, kVec4_1_1_1_0);
    }
    float fadeAlpha = color[3] * intensity;
    color[3] = fadeAlpha;
    if (fadeAlpha > one) {
        fadeAlpha = one;
        color[3] = one;
    } else if (fadeAlpha < zero) {
        color[3] = zero;
        fadeAlpha = zero;
    }

    ImageSpaceModData modData;
    modData.f[0] = fadeAlpha;
    modData.f[1] = color[0];
    modData.f[2] = color[1];
    modData.f[3] = color[2];

    float blurAmount;
    NiFloatInterpolator* blurRadiusInterp = self_->blurRadius;
    if (blurRadiusInterp) {
        ((void (*)(void*, float, uint32_t, float*))(*(NiFloatInterpolator_vtbl**)(blurRadiusInterp))->Update5)(blurRadiusInterp, time, 0, &blurAmount);
    } else {
        blurAmount = 0.0f;
    }

    float doubleVision;
    NiFloatInterpolator* doubleVisionInterp = self_->doubleVisionStrength;
    if (doubleVisionInterp) {
        ((void (*)(void*, float, uint32_t, float*))(*(NiFloatInterpolator_vtbl**)(doubleVisionInterp))->Update5)(doubleVisionInterp, time, 0, &doubleVision);
    } else {
        doubleVision = 0.0f;
    }

    float radialBlurAmount;
    void* radialAmountInterp = this->radialBlur.strength;
    if (radialAmountInterp) {
        ((NiInterpolator*)radialAmountInterp)->Update5(time, nullptr, &radialBlurAmount);
    } else {
        radialBlurAmount = 0.0f;
    }

    float radialRampUp;
    void* radialRampUpInterp = this->radialBlur.rampUp;
    if (radialRampUpInterp) {
        ((NiInterpolator*)radialRampUpInterp)->Update5(time, nullptr, &radialRampUp);
    } else {
        radialRampUp = 0.0f;
    }

    float radialStart;
    void* radialStartInterp = this->radialBlur.start;
    if (radialStartInterp) {
        ((NiInterpolator*)radialStartInterp)->Update5(time, nullptr, &radialStart);
    } else {
        radialStart = 0.0f;
    }

    float v56_0;
    void* p2a0 = this->radialBlur.rampDown;
    if (p2a0) {
        ((NiInterpolator*)p2a0)->Update5(time, nullptr, &v56_0);
    } else {
        v56_0 = 0.0f;
    }

    float v56_1;
    void* p2a8 = this->radialBlur.downStart;
    if (p2a8) {
        ((NiInterpolator*)p2a8)->Update5(time, nullptr, &v56_1);
    } else {
        v56_1 = 0.0f;
    }

    float dofIntensity;
    void* p2b0 = this->dof.strength;
    if (p2b0) {
        ((NiInterpolator*)p2b0)->Update5(time, nullptr, &dofIntensity);
    } else {
        dofIntensity = 0.0f;
    }

    float v57_0;
    void* p2b8 = this->dof.distance;
    if (p2b8) {
        ((NiInterpolator*)p2b8)->Update5(time, nullptr, &v57_0);
    } else {
        v57_0 = 0.0f;
    }

    float v57_1;
    void* p2c0 = this->dof.range;
    if (p2c0) {
        ((NiInterpolator*)p2c0)->Update5(time, nullptr, &v57_1);
    } else {
        v57_1 = 0.0f;
    }

    float motionBlur;
    NiColorInterpolator* p2c8 = self_->motionBlurStrength;
    if (p2c8) {
        ((void (*)(void*, float, uint32_t, float*))(*(NiColorInterpolator_vtbl**)(p2c8))->Update5)(p2c8, time, 0, &motionBlur);
    } else {
        motionBlur = 0.0f;
    }

    float blur = blurAmount * intensity;
    blurAmount = blur;
    float maxBlur = kFloat_7;
    if (blur > maxBlur) {
        blurAmount = maxBlur;
        blur = maxBlur;
    } else if (blur < zero) {
        blurAmount = zero;
        blur = zero;
    }

    modData.f[4] = blur;
    modData.f[5] = doubleVision * intensity;

    float pair[2];
    *(uint64_t*)pair = *(uint64_t*)&this->data.radialBlurCenter.x;
    float radialCenterX, radialCenterY;
    if (this->data.useTargetForRadialBlur != 0) {
        if (targetNode) {
            targetNode->UpdateWorldBound();
            ImageSpaceManager_GetRadialBlurCenterFromWorldBound((__int64)(&targetNode->worldBound), (__int64)pair);
            radialCenterX = pair[0];
            radialCenterY = pair[1];
        } else {
            radialCenterY = kFloat_0p5_copy3;
            radialCenterX = radialCenterY;
        }
    } else {
        radialCenterX = pair[0];
        radialCenterY = pair[1];
    }

    modData.f[6] = radialBlurAmount * intensity;
    modData.f[7] = radialRampUp;
    modData.f[8] = radialStart;
    modData.f[9] = v56_0;
    modData.f[10] = v56_1;
    modData.f[11] = radialCenterX;
    modData.f[12] = radialCenterY;

    float dofDistance = v57_0;
    float dofRange = v57_1;
    pair[0] = dofDistance;
    pair[1] = dofRange;
    if (this->data.dof.useTarget != 0) {
        if (targetNode) {
            targetNode->UpdateWorldBound();
            ImageSpaceManager_GetDepthOfFieldParamsFromPoint((__int64)(&targetNode->worldBound), (__int64)pair);
            dofRange = pair[1];
            dofDistance = pair[0];
        } else {
            dofRange = one;
            pair[0] = zero;
            pair[1] = dofRange;
            dofDistance = zero;
        }
    }

    modData.f[13] = dofIntensity * intensity;
    modData.f[14] = dofDistance;
    modData.f[15] = dofRange;
    modData.f[16] = (float)(uint8_t)this->data.dof.flags;
    modData.f[17] = motionBlur;

    ImageSpaceManager_ApplyModDataLimited(ImageSpaceManager_pInstance, &baseData[0], &baseData[1], &modData, intensity);
}
