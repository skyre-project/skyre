// BSMultiTargetTreadTransfController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiTargetTreadTransfController.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiInterpController.h"
#include "types/BSMultiTargetTreadTransfController.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <new>
#include "types/BSBlendTreadTransfInterpolator.h"
#include <windows.h>
#include "types/NiObjectNET.h"
#include "types/NiAVObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // +0x768
namespace {
// Struct_140f5ed30_interpVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5ed30_interpVtbl {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f5ed30_interpVtbl) == 0x130, "Struct_140f5ed30_interpVtbl layout");
}

namespace {
// Struct_140f5ed30_pose: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5ed30_pose {
    unsigned char _pad_0[0xC];
    float rotationA;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5ed30_pose) == 0x10, "Struct_140f5ed30_pose layout");
}

namespace {
// Struct_140f5ed30_pose_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5ed30_pose_2 {
    unsigned char _pad_0[0x2C];
    float rotationB;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5ed30_pose_2) == 0x30, "Struct_140f5ed30_pose_2 layout");
}

namespace {
// Struct_140f5f520_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5f520_rtti {
    unsigned char _pad_0[0x8];
    Struct_140f5f520_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5f520_rtti) == 0x10, "Struct_140f5f520_rtti layout");
}

// Opaque_140f5e900_attachData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f5e900_attachData;

// Opaque_140f5eab0_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f5eab0_elem;

// Opaque_140f5ed30_interpElem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f5ed30_interpElem;

namespace {
// Struct_140f5ed30_linkNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5ed30_linkNode {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_140f5ed30_linkNode) == 0xF8, "Struct_140f5ed30_linkNode layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned) throw(...);  // 140cde250
extern "C" void NiInterpController_CopyMembers(BSMultiTargetTreadTransfController* self, BSMultiTargetTreadTransfController* clone, void* attachData) throw(...);  // 140f5f7e0
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a52f98[];
namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope(int* s) : slot(s), old(*s) { *s = 0x3F; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void BSMultiTargetTreadTransfController_AllocateStorage(char* self, unsigned short interpCount, unsigned short linkCount);  // 140f5f380
extern "C" void dtor_140f5faf0(void* self);
extern "C" char vtbl_141a52f98[];
namespace {
struct BasePart {
    __forceinline BasePart(char* s) { ((NiInterpController*)s)->Construct(); }
    __forceinline ~BasePart() { dtor_140f5faf0(this); }
};
struct ControllerObj : BasePart {
    __forceinline ControllerObj(char* s, unsigned short interpCount, unsigned short linkCount) : BasePart(s) {  // src: GUESS (medium)
        *(void**)s = vtbl_141a52f98;
        *(uint64_t*)(s + 0x48) = 0;
        *(uint16_t*)(s + 0x50) = 0;
        *(uint64_t*)(s + 0x58) = 0;
        *(uint16_t*)(s + 0x60) = 0;
        BSMultiTargetTreadTransfController_AllocateStorage(s, interpCount, linkCount);
    }
};
}
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" float DAT_141a53380;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be44;
extern "C" float DAT_1420cf250;
extern "C" float DAT_1420cf254;
extern "C" float DAT_1420cf258;
extern "C" char DAT_14331dde8[];
extern "C" void NiQuaternion_Slerp(__m128* self, float a2, float* qFrom, float* qTo);  // 140ef8b30
namespace {
struct UpdateData {
    float f0;
    float f1;
    float f2;
    char xmmData[16];
    float f7;
};

struct TargetEntry {
    uint16_t index;
    uint16_t pad[3];
    Struct_140f5ed30_linkNode* node;
    float* pose;
};
}
extern "C" char DAT_14331c4a8[];
namespace {
typedef void (*FnDel)(void*, int);
}
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140f5e830 {
    int* slot;
    int old;
    TagScope_140f5e830(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f5e830() { *slot = old; }
};
}
struct Opaque_140f5ebc0_a5;
namespace {
struct Entry {
    uint16_t f0;
    uint16_t pad[3];
    void* f8;
    void* f10;
};

struct Owner {
    char pad[0x58];
    Entry** entries;
};
}
#pragma intrinsic(strcmp)
extern "C" uint16_t DAT_141a5318c;
namespace {
struct NameObj {
    char pad[0x10];
    const char* str;
};

struct Elem {
    void* pad;
    NameObj* nameObj;
};

struct Container {
    char pad[0x58];
    Elem** elems;
    uint16_t count;
};
}
namespace {
// Struct_140f5f180_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5f180_entry {
    unsigned char _pad_0[0x8];
    unsigned long long target;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5f180_entry) == 0x10, "Struct_140f5f180_entry layout");
}
namespace {
// Struct_140f5f180_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5f180_inner {
    unsigned char _pad_0[0x10];
    unsigned long long name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5f180_inner) == 0x18, "Struct_140f5f180_inner layout");
}
namespace {
// Struct_140f5ec40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSMultiTargetTreadTransfController at the same offsets
struct Struct_140f5ec40_self {
    unsigned char _pad_0[0x58];
    void* linksA;                        // 58
    unsigned short numLinks;               // 60
    unsigned char _pad_62[0x6];
};
static_assert(sizeof(Struct_140f5ec40_self) == 0x68, "Struct_140f5ec40_self layout");
}

// sub_140f5e900  name: BSMultiTargetTreadTransfController::CreateClone  // src: FO4_PDB (BSMultiTargetTreadTransfController::CreateClone, vttail_end sim 0.70)
namespace {
// the memory tag held while the clone is made
struct CloneTag_140f5e900 {
    unsigned old;
    CloneTag_140f5e900(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~CloneTag_140f5e900() { core1_tlsAllocTag = old; }
};
// the clone as it is made: its memory block, then the base and the tables
struct CloneNode_140f5e900 {
    void* vtbl;           // 00
    char unk08[0x40];
    void* blendInterps;   // 48
    unsigned short numInterps;  // 50
    void* links;          // 58
    unsigned short numLinks;    // 60
    static void* operator new(size_t) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);
    }
    static void operator delete(void* block) { MemoryManager_Instance_cbuffer.Deallocate(block, false); }
    CloneNode_140f5e900() {
        ((BSMultiTargetTreadTransfController*)this)->Construct();
        vtbl = BSMultiTargetTreadTransfController_vftable;
        blendInterps = nullptr;
        numInterps = 0;
        links = nullptr;
        numLinks = 0;
    }
};
}

// sub_140f5e900: TLS-tagged allocation of BSMultiTargetTreadTransfController (0x68 bytes) + init + attach to a1.
// body: MUDCRAB (unmapped/support/BSMultiTargetTreadTransfController_f5e900.cpp)
BSMultiTargetTreadTransfController* BSMultiTargetTreadTransfController::CreateClone(Opaque_140f5e900_attachData* attachData /* src: GUESS (low) */) throw(...) {
    SKD_FN(140f5e900);
    // the clone's memory tag is held for the whole call and restored after the copy
    CloneTag_140f5e900 tag(0x3F);
    BSMultiTargetTreadTransfController* ctrl = (BSMultiTargetTreadTransfController*)new CloneNode_140f5e900();  // src: GUESS (medium)
    NiInterpController_CopyMembers(this, ctrl, attachData);
    return ctrl;  // src: GUESS (low)
}

// sub_140f5e9f0  name: BSMultiTargetTreadTransfController::BSMultiTargetTreadTransfController  // src: FO4_PDB (BSMultiTargetTreadTransfController::BSMultiTargetTreadTransfController, exact hash of the masked bytes, unique on both sides)
// sub_140f5e9f0: BSMultiTargetTreadTransfController ctor (base ctor call, vptr set, zero fields +0x48..+0x60)
BSMultiTargetTreadTransfController* BSMultiTargetTreadTransfController::Construct_140f5e9f0() {
    SKD_FN(140f5e9f0);
    this->Construct();
    (*(void**)this) = BSMultiTargetTreadTransfController_vftable;
    this->blendInterpsA = nullptr;      // +0x48
    this->numInterps = 0;               // +0x50
    this->linksA = nullptr;             // +0x58
    this->numLinks = 0;                 // +0x60
    return this;
}

// sub_140f5ea30  name: BSMultiTargetTreadTransfController::BSMultiTargetTreadTransfController  // src: FO4_PDB (order: between 140f5e9f0 and 140f5ebc0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 92, here 108)
BSMultiTargetTreadTransfController* BSMultiTargetTreadTransfController::Construct_140f5ea30(unsigned short interpCount /* src: GUESS (medium) */, unsigned short linkCount /* src: GUESS (medium) */) {
    SKD_FN(140f5ea30);
    __assume(this != nullptr);
    // placement-new: the object is built in place and its table fields are cleared before AllocateTables
    new ((char*)this) ControllerObj((char*)this, interpCount, linkCount);
    return this;
}

// sub_140f5eab0  name: BSMultiTargetTreadTransfController::~BSMultiTargetTreadTransfController  // src: FO4_PDB (order: between 140f5e9f0 and 140f5ebc0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 211, here 187)
// sub_140f5eab0: BSMultiTargetTreadTransfController dtor (vtable reset, release +0x48, loop over +0x58 array, base dtor tail-call)
void BSMultiTargetTreadTransfController::Destruct() {
    SKD_FN(140f5eab0);
    try {
        (*(void**)this) = BSMultiTargetTreadTransfController_vftable;
        // +0x48 holds a new[]-style array; the element count lives 8 bytes before the data
        BSBlendTreadTransfInterpolator* obj = this->blendInterpsA;  // src: GUESS (medium)
        if (obj) {
            char* hdr = (char*)obj - 8;  // src: GUESS (medium)
            if (*(void**)hdr) {
                ((void (*)(void*, int))(*(const BSBlendTreadTransfInterpolator_vtbl**)(obj))->__vecDelDtor)(obj, 3);
            } else {
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                MemoryManager_Instance_cbuffer.Deallocate(hdr, false);
            }
        }
        // +0x58 is an array of 8-byte element pointers, count at +0x60
        for (unsigned short i = 0; i < this->numLinks; ++i) {  // src: GUESS (high)
            Opaque_140f5eab0_elem* elem = (Opaque_140f5eab0_elem*)((char**)this->linksA)[i];  // src: GUESS (medium)
            operator_delete_sized(elem, 0x18);
        }
        crt_NiFree((char*)this->linksA);
        return this->dtor();
    } catch (...) {
        throw;
    }
}

// sub_140f5ed30  name: BSMultiTargetTreadTransfController::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of BSMultiTargetTreadTransfController, by order between named slots)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140f5ed30: updates interpolated node transforms (translation + quaternion slerp to 3x3 matrix)
void BSMultiTargetTreadTransfController::Update(void* time__p /* src: GUESS (medium) */) {
    SKD_FN(140f5ed30);
    const float* time = (const float*)time__p;
    if (((*(uint8_t*)&this->flags >> 3) & 1) == 0) {
        return;
    }

    UpdateData updData;  // src: GUESS (medium)
    updData.f0 = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
    updData.f1 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
    updData.f2 = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
    _mm_storeu_ps((float*)updData.xmmData, _mm_loadu_ps((const float*)g_NiQuaternion));
    updData.f7 = kFloat_NegMax_copy4;

    int interpIndex = 0;  // src: GUESS (high)
    if (this->numInterps != 0) {
        int64_t interpOffset = 0;  // src: GUESS (medium)
        const float one = kFloat_1_copy10;  // src: GUESS (low)
        const float two = kFloat_2_copy2;  // src: GUESS (low)
        do {
            char* interpBase = (char*)this->blendInterpsA;  // src: GUESS (medium)
            Opaque_140f5ed30_interpElem* interpElem = (Opaque_140f5ed30_interpElem*)(interpBase + 0x50LL * interpIndex);  // src: GUESS (medium)
            Struct_140f5ed30_interpVtbl* interpVtbl = (Struct_140f5ed30_interpVtbl*)*(void**)(interpBase + interpOffset);  // src: GUESS (medium)
            typedef uint8_t(__fastcall * VFunc)(void*, float, void*, UpdateData*);
            if ((*(VFunc*)interpVtbl->unk128)(interpElem, *time, nullptr, &updData)) {
                uint16_t linkIndex = 0;  // src: GUESS (high)
                float blendWeight = *(float*)(interpBase + interpOffset + 0x48);  // src: GUESS (medium)
                for (; linkIndex < this->numLinks; ++linkIndex) {
                    TargetEntry** linkEntries = (TargetEntry**)this->linksA;  // src: GUESS (medium)
                    TargetEntry* link = linkEntries[linkIndex];  // src: GUESS (medium)
                    if (interpIndex == link->index) {
                        Struct_140f5ed30_linkNode* linkNode = link->node;  // src: GUESS (medium)
                        if (linkNode && ((linkNode->flags >> 1) & 1) != 0) {
                            float* pose = link->pose;
                            __m128 quatA = _mm_loadu_ps(&((Struct_140f5ed30_pose*)pose)->rotationA);  // src: GUESS (low)
                            __m128 quatB = _mm_loadu_ps(&((Struct_140f5ed30_pose_2*)link->pose)->rotationB);  // src: GUESS (low)
                            float invWeight = one - blendWeight;  // src: GUESS (medium)
                            float tx = invWeight * pose[0] + blendWeight * pose[8];
                            float ty = invWeight * pose[1] + blendWeight * pose[9];
                            float tz = invWeight * pose[2] + blendWeight * pose[10];

                            __m128 slerpQuat;  // src: GUESS (medium)
                            NiQuaternion_Slerp(&slerpQuat, invWeight, (float*)&quatB, (float*)&quatA);

                            float* transDst = (float*)(((TargetEntry**)this->linksA)[linkIndex]->node);  // src: GUESS (medium)
                            transDst[0x1B] = tx;
                            transDst[0x1C] = ty;
                            transDst[0x1D] = tz;

                            float qw = slerpQuat.m128_f32[0];
                            float qx = slerpQuat.m128_f32[1];
                            float qy = slerpQuat.m128_f32[2];
                            float qz = slerpQuat.m128_f32[3];

                            float doubleX = qx * two;
                            float doubleY = qy * two;
                            float doubleZ = qz * two;

                            float* rotDst = (float*)(((TargetEntry**)this->linksA)[linkIndex]->node);  // src: GUESS (medium)

                            float xyProduct = qx * doubleY;
                            float wyProduct = qw * doubleY;
                            float wxProduct = qw * doubleX;
                            float xxProduct = qx * doubleX;
                            float yyProduct = qy * doubleY;
                            float zzProduct = qz * doubleZ;
                            float xzProduct = qx * doubleZ;
                            float wzProduct = qw * doubleZ;
                            float yzProduct = qy * doubleZ;

                            rotDst[0x12] = one - (zzProduct + yyProduct);
                            rotDst[0x15] = xyProduct + wzProduct;
                            rotDst[0x13] = xyProduct - wzProduct;
                            rotDst[0x18] = xzProduct - wyProduct;
                            rotDst[0x19] = yzProduct + wxProduct;
                            rotDst[0x16] = one - (zzProduct + xxProduct);
                            rotDst[0x14] = xzProduct + wyProduct;
                            rotDst[0x17] = yzProduct - wxProduct;
                            rotDst[0x1A] = one - (yyProduct + xxProduct);
                        }
                    }
                }
            }
            ++interpIndex;
            interpOffset += 0x50;
        } while (interpIndex < this->numInterps);
    }
}

// sub_140f5f200  name: BSMultiTargetTreadTransfController::GuaranteeTimeRange  // src: FNV_XBOX_PDB (vtable slot 0x3a of BSMultiTargetTreadTransfController, by order between named slots)
// sub_140f5f200: for each 0x50-byte element in this->array(+0x48, count word +0x50), call vslot 0x198 with (x, y).
__int64 BSMultiTargetTreadTransfController::GuaranteeTimeRange_140f5f200(float x /* src: GUESS (low) */, float y /* src: GUESS (low) */) {
    SKD_FN(140f5f200);
    uint16_t index;  // src: GUESS (high)
    __int64 element;  // src: GUESS (medium)
    __int64 callResult;  // src: GUESS (medium)
    // Element stride is 0x50 bytes; slot 0x198 is past the named vtable range, so it is called raw.
    for (index = 0; index < this->numInterps; ++index) {
        element = (long long)this->blendInterpsA + 0x50LL * index;
        callResult = (*(__int64 (**)(void*, float, float))(*(char**)element + 0x198))((void*)element, x, y);
    }
    return callResult;  // src: GUESS (low)
}

// sub_140f5f520  name: BSMultiTargetTreadTransfController::TargetIsRequiredType  // src: FNV_XBOX_PDB (vtable slot 0x2e of BSMultiTargetTreadTransfController, by order between named slots)
bool BSMultiTargetTreadTransfController::TargetIsRequiredType() {
    SKD_FN(140f5f520);
    NiObjectNET* target = this->target;
    if (!target)
        return 0;
    Struct_140f5f520_rtti* rtti = (Struct_140f5f520_rtti*)target->GetRTTI();  // src: GUESS (high)
    if (!rtti)
        return 0;
    while ((char*)rtti != NiAVObject_ms_RTTI) {
        rtti = rtti->next;  // parent RTTI pointer
        if (!rtti)
            return 0;
    }
    return 1;
}

// sub_140f5f6f0  name: BSMultiTargetTreadTransfController::`scalar deleting destructor'  // src: LE_MAP (??_GBSMultiTargetTreadTransfController@@UAEPAXI@Z, matched by vtable slot 0x0 of BSMultiTargetTreadTransfController; was: BSMultiTargetTreadTransfController::~BSMultiTargetTreadTransfController (src: FNV_XBOX_PDB))
// BSMultiTargetTreadTransfController teardown: reset vtable, release +0x48 and +0x58 arrays, optional free(this).
BSMultiTargetTreadTransfController* BSMultiTargetTreadTransfController::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140f5f6f0);
    (*(void**)this) = BSMultiTargetTreadTransfController_vftable;
    BSBlendTreadTransfInterpolator* blendArr = this->blendInterpsA;  // array with element count stored one slot before (src: GUESS (low))
    if (blendArr) {
        void** allocBase = (void**)blendArr - 1;  // src: GUESS (medium)
        if (allocBase[0]) {
            blendArr->__vecDelDtor(3);
        } else {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(allocBase, false);
        }
    }
    unsigned short i = 0;  // src: GUESS (medium)
    for (; i < this->numLinks; ++i)
        ((FnDel)operator_delete_sized)(((void**)this->linksA)[i], 0x18);
    crt_NiFree((char*)this->linksA);
    this->dtor();
    if (freeMemory & 1)
        ((FnDel)operator_delete_sized)(this, 0x68);
    return this;
}

// sub_140f5e830  name: BSMultiTargetTreadTransfController::CreateObject  // src: FO4_PDB (order: between 140f5e740 and 140f5e900; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 183, here 189)
// Factory: TLS-tag-guarded alloc (0x68) + base ctor + vtable/field init for BSMultiTargetTreadTransfController.
// static
BSMultiTargetTreadTransfController* BSMultiTargetTreadTransfController::CreateObject() {
    SKD_FN(140f5e830);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(*(unsigned*)&g_tls_index) * 8);  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsBlock->memContext;  // src: GUESS (medium)
    // Temporarily set the allocation tag for this thread; restored on scope exit.
    TagScope_140f5e830 tag(tagSlot, 0x3F);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSMultiTargetTreadTransfController* obj = (BSMultiTargetTreadTransfController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium)
    BSMultiTargetTreadTransfController* result;  // src: GUESS (medium)
    if (obj) {
        obj->Construct();
        *(void**)obj = BSMultiTargetTreadTransfController_vftable;
        obj->blendInterpsA = 0;
        obj->numInterps = 0;
        obj->linksA = 0;
        obj->numLinks = 0;
        result = obj;
    } else {
        result = nullptr;
    }
    return result;
}

// sub_140f5ebc0  name: BSMultiTargetTreadTransfController::SetInterpolatorTarget  // src: LE_MAP (?SetInterpolatorTarget@BSMultiTargetTreadTransfController@@QAEXGPAVNiAVObject@@GPAULinkInfo@BSTreadTransfInterpolator@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140f5ebc0: populate slot entry at *(this+0x58)[idx] and mark flag 0x80 on a3+0xF4
void BSMultiTargetTreadTransfController::SetInterpolatorTarget(uint16_t index /* src: GUESS (low) */, NiAVObject* avObject, uint16_t interpolatorIndex /* src: GUESS (medium) */, void* a5__p) {
    SKD_FN(140f5ebc0);
    Owner* object /* src: GUESS (low) */ = (Owner*)this;
    Opaque_140f5ebc0_a5* linkInfo = (Opaque_140f5ebc0_a5*)a5__p;
    size_t idx = index;
    object->entries[idx]->f8 = avObject;
    _ReadWriteBarrier();
    object->entries[idx]->f10 = linkInfo;
    _ReadWriteBarrier();
    object->entries[idx]->f0 = interpolatorIndex;
    if (avObject) {
        avObject->flags |= 0x80u;
    }
}

// sub_140f5f0d0  name: BSMultiTargetTreadTransfController::GetInterpolatorCount  // src: COMMONLIB (vtable slot 0x2f)
unsigned short BSMultiTargetTreadTransfController::GetInterpolatorCount() {
    SKD_FN(140f5f0d0);
    return this->numInterps;
}

// sub_140f5f100  name: BSMultiTargetTreadTransfController::GetInterpolatorIndex  // src: LE_MAP (?GetInterpolatorIndex@BSMultiTargetTreadTransfController@@UBEGPBD@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f5f100: find node index by name string (inline strcmp), or DAT_141a5318c on failure
uint16_t BSMultiTargetTreadTransfController::GetInterpolatorIndex(const char* name) {
    SKD_FN(140f5f100);
    Container* self = (Container*)this;
    if (name) {
        uint16_t count = self->count;
        for (uint16_t i = 0; i < count; ++i) {
            NameObj* obj = self->elems[i]->nameObj;
            if (obj && strcmp(obj->str, name) == 0) {
                return i;
            }
        }
    }
    return kInt16_65535;
}

// sub_140f5f180  name: BSMultiTargetTreadTransfController::GetInterpolatorIndexFx  // src: FO4_PDB (BSMultiTargetTreadTransfController::GetInterpolatorIndexFx, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.801), agrees with candidate rank 1)
// Searches array at +0x58 (count at +0x50) for an item matching *key, returning its uint16_t index or DAT_141a5318c.
uint16_t BSMultiTargetTreadTransfController::GetInterpolatorIndexFx_140f5f180(const u64* key) {
    SKD_FN(140f5f180);
    uint16_t count = this->numInterps;
    uint16_t i = 0;
    if (count != 0) {
        void* const* data = (void* const*)this->linksA;
        do {
            const Struct_140f5f180_entry* entry = (Struct_140f5f180_entry*)data[i];
            const Struct_140f5f180_inner* inner = (Struct_140f5f180_inner*)entry->target;
            if (inner && (const uint64_t)inner->name == (const uint64_t)(*key))
                return i;
            ++i;
        } while (i < count);
    }
    return (*(const uint16_t*)&kInt16_65535);
}

// sub_140f5f590  name: BSMultiTargetTreadTransfController::CreateClone  // src: GUESS (confidence: medium) (allocates 0x68 bytes, runs NiTimeController ctor, sets controller vtable, zeroes derived fields, ret)
// sub_140f5f590: TLS-tagged allocation of a 0x68-byte BSMultiTargetTreadTransfController, ctor and field init; returns null on alloc failure.
// static
BSMultiTargetTreadTransfController* BSMultiTargetTreadTransfController::CreateClone_140f5f590() {
    SKD_FN(140f5f590);
    // per-thread storage block, indexed by a global TLS slot
    ModuleTlsBlock* tlsbase = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
    // tag the thread-local slot while the allocation runs, restored on scope exit
    TagScope tag((int*)&tlsbase->memContext);  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSMultiTargetTreadTransfController* controller = (BSMultiTargetTreadTransfController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium)
    if (!controller)
        return nullptr;
    controller->Construct();  // src: GUESS (low)
    *(void**)controller = BSMultiTargetTreadTransfController_vftable;
    controller->blendInterpsA = 0;
    controller->numInterps = 0;
    controller->linksA = 0;
    controller->numLinks = 0;
    return controller;  // src: GUESS (low)
}

// sub_140f5ec40  name: BSMultiTargetTreadTransfController::GetInterpolatorTargetIndex  // src: FO4_PDB (order: between 140f5ebc0 and 140f5ec90; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 49, here 62)
// sub_140f5ec40: index of the entry (+0x58, count +0x60) whose +8 is p, the invalid index DAT_141a5318c otherwise
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
unsigned short BSMultiTargetTreadTransfController::GetInterpolatorTargetIndex(NiAVObject* p) {
    SKD_FN(140f5ec40);
    Struct_140f5ec40_self* self = (Struct_140f5ec40_self*)this;
    unsigned short n = self->numLinks;
    char** arr = (char**)self->linksA;
    for (unsigned short i = 0; i < n; ++i) {
        if (*(void**)(arr[i] + 8) == p)
            return i;
    }
    return kInt16_65535;
}
