// BSFaceGenNiNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenNiNode.h
#include "array_element.h"
#include "types/NiSkinInstance.h"
#include "types/NiSkinData.h"
#include "types/BSGeometry.h"
#include "types/NiObject.h"
#include "types/Struct_140352f10.h"
#include "types/MemoryManager.h"
#include "types/BSFaceGenMorphDataHead.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/BSFaceGenNiNode.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSFaceGenAnimationData.h"
#include "types/NiAVObject.h"
#include "types/NiObjectNET.h"
#include "types/BSTriShape.h"
#include "types/NiUpdateData.h"
#include "global_names.h"  // global names
#include "types/NiExtraData.h"
#include "types/BSDynamicTriShape.h"
#include "skd_ints.h"
#include "types/TESObjectREFR.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140439270_oldAnimData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140439270_oldAnimData {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of BSFaceGenAnimationData)
};
static_assert(sizeof(Struct_140439270_oldAnimData) == 0xC, "Struct_140439270_oldAnimData layout");
}

namespace {
// Struct_140439270_clone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140439270_clone {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x120];
    unsigned char baseRotation[0x10];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSFaceGenNiNode)
    unsigned char baseRotationRest[0x10];         // 138  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int baseRotationEnd;                         // 148  src: GUESS (low)
    unsigned char _pad_14C[0x4];
    char* animData;                       // 150  src: GUESS (medium)
    unsigned int lastTime;                // 158  src: GUESS (low) (field of BSFaceGenNiNode)
    int refHandle;                         // 15C  src: GUESS (low) (field of BSFaceGenNiNode)
    unsigned short morphFlags;              // 160  src: GUESS (medium)
    unsigned char _pad_162[0x6];
};
static_assert(sizeof(Struct_140439270_clone) == 0x168, "Struct_140439270_clone layout");
}

namespace {
// Struct_1404396a0_extTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404396a0_extTable {
    unsigned char _pad_0[0x58];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1404396a0_extTable) == 0x60, "Struct_1404396a0_extTable layout");
}

namespace {
// Struct_1404396a0_refrObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404396a0_refrObj {
    unsigned char _pad_0[0x130];
    void* unk130;  // 130
};
static_assert(sizeof(Struct_1404396a0_refrObj) == 0x138, "Struct_1404396a0_refrObj layout");
}

namespace {
// Struct_1404396a0_ext: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404396a0_ext {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_1404396a0_ext) == 0x38, "Struct_1404396a0_ext layout");
}
struct Node;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
extern "C" char DAT_1418c0628[];
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" int DAT_1420cedb8;
extern "C" int DAT_14219e55c;
extern "C" char DAT_1420b07e8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    char* p;
    unsigned old;
    TagScope(char* base) : p(base), old(*(unsigned*)(base + 0x768)) {
        *(unsigned*)(base + 0x768) = 0x51;
    }
    ~TagScope() { *(unsigned*)(p + 0x768) = old; }
};
}
extern "C" void NiNode_dtor_e19d0(BSFaceGenNiNode* self);  // 140ee19d0
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
struct NiExtraData;
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" char DAT_1431e7650[];
// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) {
        _mm_storeu_ps(v, x);
        return *this;
    }
};
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct M128DU {
    float v[4];
    M128DU() = default;
    __forceinline M128DU(__m128d x) { _mm_storeu_pd((double*)v, x); }
    __forceinline operator __m128d() const { return _mm_loadu_pd((const double*)v); }
    __forceinline M128DU& operator=(__m128d x) {
        _mm_storeu_pd((double*)v, x);
        return *this;
    }
};
typedef long long i64;
extern "C" void BSFaceGenManager_RefreshMeshFromBaseMorphExtraData(void* a, long long* obj);  // 140432840
extern "C" float* BSFaceGenManager_GetCameraPosition(void* a);  // 140432b70
extern "C" void BSFaceGenMorphDataHead_ApplyMorph_38370(char* self, int kind, unsigned idx, void* p, float f);  // 140438370
extern "C" char* BSFaceGenUtils_GetFaceGenMorphDataHead(void* a1);  // 14043b2e0
extern "C" float DAT_1420b06d0;
extern "C" float DAT_1420b06e8;
extern "C" char* DAT_14219e5c0;
extern "C" void* DAT_14219e5e0;
extern "C" i64 DAT_1431e76a8;
namespace {
struct LocalCtx {
    void* obj;
    M128IU pad08;
    char flag18;
    char pad19[7];
    char* subObj;
    unsigned int val28;
    bool flag2C;
};
static_assert(sizeof(LocalCtx) == 0x30, "LocalCtx layout");
static_assert(offsetof(LocalCtx, flag18) == 0x18, "LocalCtx layout");
static_assert(offsetof(LocalCtx, val28) == 0x28, "LocalCtx layout");
static_assert(offsetof(LocalCtx, flag2C) == 0x2c, "LocalCtx layout");
}
// BSFaceGenNiNode scalar deleting dtor: reset vtable, release +0x150 ref, base teardown, optional free(0x168).
struct Node_14043aba0;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct RelGuard {
    volatile long* p;
    ~RelGuard() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
struct NiExtraData_140439830;
struct NiObjectNET;
namespace {
// Struct_140439830_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140439830_ctx {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140439830_ctx) == 0x8, "Struct_140439830_ctx layout");
}
extern "C" NiExtraData_140439830* NiObjectNET_GetExtraData(NiObjectNET* self, void* keyPtr);  // 140eeae90
struct BSFaceGenMorphDataHead;
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
// Opaque_14043a220_obj: an object the code only passes on; src: SHAPE (class not known)
struct BSDynamicTriShape;
struct Opaque_14043a220_obj;
namespace {
// Struct_14043a110_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043a110_args {
    void* triShape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* morphData;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043a110_args) == 0x28, "Struct_14043a110_args layout");
}
namespace {
// Struct_14043a110_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043a110_value {
    float weight;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_14043a110_value) == 0x8, "Struct_14043a110_value layout");
}
namespace {
// Struct_14043a3b0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043a3b0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14043a3b0_vtbl) == 0x10, "Struct_14043a3b0_vtbl layout");
}
// Opaque_14043a3b0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14043a3b0_ctx;
extern "C" unsigned int BSFaceGenNiNode_DecRef(BSFaceGenNiNode* obj);  // 14043a900
extern "C" void BSJobs_JobList_AddJob(char** self /* src: GUESS (medium) */, void* key /* src: GUESS (low) */, void* value /* src: GUESS (low) */);  // 140ebb070
// 140ebb070
namespace {
struct RefObj {
    Struct_14043a3b0_vtbl* vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr(RefObj* o) : p(o) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
extern "C" RefObj** DAT_1431e76b8;
extern "C" unsigned int DAT_1431e76c8;
namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20
    unsigned char unk28[0x8];           // 28
};
}
namespace {
// Struct_14043a950_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043a950_obj {
    unsigned char _pad_0[0x27C];
    unsigned int unk27C;  // 27C
};
static_assert(sizeof(Struct_14043a950_obj) == 0x280, "Struct_14043a950_obj layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
namespace {
// Drops the reference taken by sub_14018ff80 when the scope ends.
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p && (((unsigned)(_InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1) - 1)) & 0x3ff) == 0) {
            ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}

// sub_140439270  name: BSFaceGenNiNode::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140439270: allocate+init BSFaceGenNiNode (0x168), copy state from a1, bind shared ref at +0x150, call a1's vfunc 0xE8; TLS tag 0x768 guarded.
BSFaceGenNiNode* BSFaceGenNiNode::CreateClone(void* cloning /* src: GUESS (high) */) {
    SKD_FN(140439270);
    TagScope tag(((char**)__readgsqword(0x58))[g_tls_index]);  // src: GUESS (low) (RAII guard for TLS tag 0x768)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140439270_clone* clone = (Struct_140439270_clone*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x168, 0, 0);  // src: GUESS (medium)
    if (clone) {
        NiNode_Ctor((Node*)clone, 0);  // src: GUESS (low)
        clone->vtbl = BSFaceGenNiNode_vftable;
        _mm_storeu_ps((float*)&clone->baseRotation, _mm_loadu_ps((float*)NiMatrix3_IDENTITY));
        _mm_storeu_ps((float*)&clone->baseRotationRest, _mm_loadu_ps((float*)g_Sun_Update_float));
        clone->baseRotationEnd = g_Sun_Update_float_2;
        clone->animData = 0;
        clone->lastTime = 0xBF800000u;
        clone->refHandle = BSUntypedPointerHandle_16_10_hNull;
        unsigned short flags160Value = bFacegenDisableMorphs_General ? 0x8C : 0xC;  // src: GUESS (low)
        clone->morphFlags = flags160Value;
    } else {
        clone = 0;
    }
    if (clone) {
        this->CopyMembers((NiNode*)clone, (NiCloningProcess*)cloning);  // src: GUESS (low)
        Struct_140439270_oldAnimData* oldAnimData = (Struct_140439270_oldAnimData*)clone->animData;  // src: GUESS (low)
        BSFaceGenAnimationData* newAnimData = this->animationData;  // src: GUESS (low)
        if ((char*)oldAnimData != (char*)newAnimData) {
            if (newAnimData)
                _InterlockedIncrement((volatile long*)&newAnimData->_refCount);
            clone->animData = (char*)newAnimData;
            if (oldAnimData && _InterlockedExchangeAdd((volatile long*)&oldAnimData->_refCount, -1) == 1)
                ((NiRefObject*)oldAnimData)->DeleteThis();
        }
        _mm_storeu_ps((float*)&clone->baseRotation, _mm_loadu_ps((float*)(&this->baseRotation)));
        _mm_storeu_ps((float*)&clone->baseRotationRest, _mm_loadu_ps((float*)((char*)this + 0x138)));
        clone->baseRotationEnd = *(int*)((char*)this + 0x148);
        clone->morphFlags = this->flags_160;
        clone->lastTime = *(int*)&this->lastTime;
    }
    this->ProcessClone((__int64)(cloning));
    return (BSFaceGenNiNode*)clone;  // src: GUESS (low)
}

// sub_140439590  name: BSFaceGenNiNode::~BSFaceGenNiNode  // src: LE_MAP (??1BSFaceGenNiNode@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BSFaceGenNiNode::Destruct() {
    SKD_FN(140439590);
    (*(void**)this) = BSFaceGenNiNode_vftable;
    this->refHandle = BSUntypedPointerHandle_16_10_hNull;
    char out;  // src: GUESS (low) output buffer for base init
    this->RemoveFaceGenExtraData((BSFaceGenNiNode*)&out);
    BSFaceGenAnimationData* animData = this->animationData;  // src: GUESS (low)
    // drop our reference on the animation data; free it when the last ref goes
    if (animData && _InterlockedExchangeAdd((volatile long*)&animData->_refCount, -1) == 1)
        animData->DeleteThis();
    NiNode_dtor_e19d0(this);
}

// sub_140439650  name: BSFaceGenNiNode::UpdateDownwardPass  // src: COMMONLIB (vtable slot 0x2c: void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// Conditionally initializes this object (flag bit 0 at +0xF4) then tail-calls sub_140ee24d0.
void BSFaceGenNiNode::UpdateDownwardPass(NiUpdateData* ctx__p /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140439650);
    NiUpdateData* ctx = ctx__p;
    // flags byte is read as unsigned char at +0xF4 (not the uint32 member), so the offset form is kept
    if ((*(unsigned char*)&this->flags & 1) == 0)
        this->UpdateFaceGenAnimation((char*)ctx);
    this->NiNode::UpdateDownwardPass(ctx, flags);
}

// sub_1404396a0  name: BSFaceGenNiNode::FixSkinInstances  // src: COMMONLIB (vtable slot 0x3e: virtual void FixSkinInstances(NiNode* a_skeleton, bool a_arg2))
// sub_1404396a0: nested table walk filling per-slot pointer pairs (self = owner, skeleton = factory).
void BSFaceGenNiNode::FixSkinInstances(NiNode* skeleton /* src: COMMONLIB (vtable slot 0x3e, a_skeleton) */) {
    SKD_FN(1404396a0);
    if (skeleton) {
        long long byteOffset = 0;  // src: GUESS (low) running offset into per-slot 8-byte pairs
        BSFaceGenNiNode* selfBytes = this;  // src: GUESS (low)
        unsigned int slotIndex = 0;  // src: GUESS (medium) loop index over the child table
        unsigned int savedSlot = 0;  // src: GUESS (low) copy of slotIndex kept across the inner loop
        for (savedSlot = 0; slotIndex < selfBytes->children.freeIdx; savedSlot = ++slotIndex) {
            NiObject* slotObj = ((NiObject**)selfBytes->children.data)[slotIndex];  // src: GUESS (medium)
            if (slotObj) {
                BSTriShape* refrObj = slotObj->AsTriShape();  // src: GUESS (low) virtual slot 9 result
                if (refrObj) {
                    NiSkinInstance* ext = refrObj->skinInstance;  // src: GUESS (low) extra holder
                    if (ext) {
                        NiSkinData* extTable = ext->skinData;  // src: GUESS (low)
                        if (extTable) {
                            if (ext->bones) {
                                unsigned int entryCount = extTable->bones;  // src: GUESS (medium)
                                if (entryCount) {
                                    unsigned int entryIndex = 0;  // src: GUESS (medium)
                                    long long nameKeyOffset = (long long)ext->bones;  // src: GUESS (low)
                                    do {
                                        char* entry = (char*)refrObj->GetExtraData((long long*)BSTScatterTableKernel_QTerminatorAddr_deadbeef_23);  // src: GUESS (low)
                                        char* slotPtr;  // src: GUESS (low) address of the name slot
                                        if (entry && entryIndex <= 8)
                                            slotPtr = (char*)&((Struct_Holder_cap_el*)entry)[(entryIndex + 4LL)];
                                        else
                                            slotPtr = (char*)InputEvent_QUserEvent_7eed0();
                                        long long nameArg;  // src: GUESS (low) name key or fallback string
                                        if ((unsigned int)BSFixedString_length((char* const*)slotPtr))
                                            nameArg = (long long)slotPtr;
                                        else
                                            nameArg = *(long long*)(byteOffset + nameKeyOffset) + 0x10LL;
                                        NiAVObject* found = skeleton->GetObjectByName((void*)(nameArg));  // src: GUESS (medium) skeleton lookup result
                                        if (found) {
                                            *(long long*)(byteOffset + (long long)ext->bones) = (long long)found;
                                            *(long long*)(byteOffset + (long long)ext->boneWorldTransforms) = (unsigned long long)&found->world.rotate.entry[0][0];  // 0x7C = NiAVObject::world
                                        }
                                        ++entryIndex;
                                        byteOffset += 8;
                                    } while (entryIndex < entryCount);
                                    selfBytes = this;
                                    byteOffset = 0;
                                    slotIndex = savedSlot;
                                    ext->rootParent = this;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

// sub_140439970  name: BSFaceGenNiNode::UpdateAllChildrenMorphData  // src: LE_MAP (?UpdateAllChildrenMorphData@BSFaceGenNiNode@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140439970: iterates actor morph/tint entries and updates facegen geometry/textures by distance.
void BSFaceGenNiNode::UpdateAllChildrenMorphData(bool forceRefresh /* src: GUESS (medium) */) {
    SKD_FN(140439970);
    unsigned short count = this->children.freeIdx;
    LocalCtx ctx;
    ctx.flag18 = 0;
    ctx.pad08 = _mm_setzero_si128();

    if (count != 0) {
        size_t offset = 0;
        size_t remaining = count;
        do {
            char* arr = (char*)this->children.data;
            bool didUpdate = false;
            ctx.flag2C = false;
            NiObject* entry = *(NiObject**)(arr + offset);
            if (entry) {
                BSTriShape* obj = entry->AsTriShape();
                ctx.obj = obj;
                if (obj) {
                    BSFaceGenMorphDataHead* subObj = (BSFaceGenMorphDataHead*)BSFaceGenUtils_GetFaceGenMorphDataHead(obj);
                    ctx.subObj = (char*)subObj;
                    if (subObj) {
                        if (obj->GetExtraData(&BSFaceGenBaseMorphExtraData_sTag)) {
                            ctx.val28 = obj->vertexCount;
                            // caller-forced refresh, or flag bit0 of 0x160 set
                            if (forceRefresh || (*(unsigned char*)&this->flags_160 & 1) != 0) {
                                BSFaceGenManager_RefreshMeshFromBaseMorphExtraData(BSFaceGenManager_pInstance, (long long*)obj);
                                this->flags_160 &= 0xfffeu;
                                didUpdate = true;
                                ctx.flag2C = true;
                            }

                            float* pos = BSFaceGenManager_GetCameraPosition(BSFaceGenManager_pInstance);
                            unsigned short flags = this->flags_160;
                            Struct_140352f10* mgr = (Struct_140352f10*)UI_pInstance;
                            bool inRange1 = false;
                            bool inRange2 = false;

                            float dx = pos[0] - this->world.translate.x;
                            float dy = pos[1] - this->world.translate.y;
                            float dz = pos[2] - this->world.translate.z;
                            bool bit6 = (((unsigned char)flags >> 6) & 1) != 0;

                            float distSq = dy * dy + dx * dx + dz * dz;
                            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));

                            if (dist <= (fTalkingDistance_LOD + 10.0f) || bit6 || mgr->menuModeCount > 0) {
                                inRange1 = true;
                                if (dist <= (fLodDistance_LOD + 10.0f) || bit6 || mgr->menuModeCount > 0) {
                                    inRange2 = true;
                                }
                            }

                            if (((flags >> 8) & 1) != 0 && !didUpdate) {
                                BSFaceGenManager_RefreshMeshFromBaseMorphExtraData(BSFaceGenManager_pInstance, (long long*)obj);
                                flags = this->flags_160;
                                ctx.flag2C = true;
                            }

                            bool bit7 = (((unsigned char)flags >> 7) & 1) != 0;
                            bool bit8 = ((flags >> 8) & 1) != 0;

                            bool updated1 = false;
                            if ((inRange1 && !bit7) || bit8) {
                                for (int i = 0; i < 0x10; ++i) {
                                    BSFaceGenAnimationData* data = this->animationData;
                                    if ((unsigned int)i < data->phoneme3.count) {
                                        float* vals = ((float*)data->phoneme3.values);
                                        float v = vals[i];
                                        if (v > 0.0f && v <= 1.0f) {
                                            BSFaceGenMorphDataHead_ApplyMorph_38370((char*)subObj, 0, i, obj, v);
                                        }
                                    }
                                }
                                updated1 = true;
                            }

                            bool updated2 = false;
                            if ((inRange2 && !bit7) || bit8) {
                                for (int i = 0; i < 0x11; ++i) {
                                    BSFaceGenAnimationData* data = this->animationData;
                                    if ((unsigned int)i < data->expression3.count) {
                                        float* vals = ((float*)data->expression3.values);
                                        float v = vals[i];
                                        if (v > 0.0f && v <= 1.0f) {
                                            BSFaceGenMorphDataHead_ApplyMorph_38370((char*)subObj, 1, i, obj, v);
                                        }
                                    }
                                }
                                this->UpdateMorphWeights(&ctx.obj);
                                BSFaceGenAnimationData* data = this->animationData;
                                if (data->custom3.count > 0) {
                                    float* vals = ((float*)data->custom3.values);
                                    float v = vals[0];
                                    if (v > 0.0f && v <= 1.0f) {
                                        BSFaceGenMorphDataHead_ApplyMorph_38370((char*)subObj, 3, 0, obj, v);
                                    }
                                }
                                updated2 = true;
                            }

                            BSFaceGenAnimationData* data = this->animationData;
                            if (data->dead != 0) {
                                if (!updated2 && data->modifier3.count > 0) {
                                    float* vals = ((float*)data->modifier3.values);
                                    if (vals[0] > 0.0f) {
                                        NiNode* parentNode = this->parent;
                                        if (parentNode->AsFadeNode()) {
                                            this->UpdateMorphWeights(&ctx.obj);
                                        }
                                    }
                                }
                            } else {
                                // distant and not already updated: reset animation data
                                if (!updated1 && dist > (fLodDistance_LOD - 10.0f)) {
                                    data->Reset(0.0f, 1, 1, 0, 0);
                                }
                            }
                        }
                    }
                }
            }
            offset += 8;
            --remaining;
        } while (remaining != 0);
    }

    this->flags_160 &= 0xfeffu;
}

// sub_14043aba0  name: BSFaceGenNiNode::~BSFaceGenNiNode  // src: COMMONLIB (vtable slot 0x0: ~BSFaceGenNiNode() override)
BSFaceGenNiNode* BSFaceGenNiNode::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14043aba0);
    (*(void**)this) = BSFaceGenNiNode_vftable;
    this->refHandle = BSUntypedPointerHandle_16_10_hNull;
    char scratch;  // src: GUESS (low) out-param for base teardown
    this->RemoveFaceGenExtraData((BSFaceGenNiNode*)&scratch);
    {
        RelGuard g;
        // animationData is the ref-counted NiPointer released here
        g.p = (volatile long*)this->animationData;
    }
    NiNode_dtor_e19d0(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x168);
    return this;
}

// sub_140439830  name: BSFaceGenNiNode::FixSkinInstances  // src: LE_MAP (?FixSkinInstances@BSFaceGenNiNode@@QAEXPAVNiNode@@PAVNiTriBasedGeom@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140439830: fill per-object slot table via vfunc 0x150 lookups; store a1 at +0x20
void BSFaceGenNiNode::FixSkinInstances_140439830(void* ctx__p, BSDynamicTriShape* self /* src: GUESS (medium) */) {
    SKD_FN(140439830);
    long long owner /* src: GUESS (low) */ = (long long)this;
    Struct_140439830_ctx* ctx /* src: GUESS (low) */ = (Struct_140439830_ctx*)ctx__p;
    if (!self) return;
    NiSkinInstance* slots = self->skinInstance;  // src: GUESS (medium) sub-object at +0x130
    if (!slots) return;
    NiSkinData* entries = slots->skinData;  // src: GUESS (medium) table of slot entries
    if (!entries) return;
    long long handles = (long long)slots->bones;  // src: GUESS (medium) output pointer array
    if (!handles) return;
    unsigned count = entries->bones;  // src: GUESS (medium) number of entries
    if (!count) return;
    unsigned i = 0;  // src: GUESS (high) loop index
    long long byteOffset = 0;  // src: GUESS (high) i * 8
    do {
        NiExtraData_140439830* found = NiObjectNET_GetExtraData((NiObjectNET*)self, BSTScatterTableKernel_QTerminatorAddr_deadbeef_23);  // src: GUESS (low) lookup result
        char* slot;  // src: GUESS (medium) entry pointer for this index
        if (found && i <= 8)
            slot = (char*)ARRAY_ELEMENT(void*, found, (i + 4));
        else
            slot = (char*)InputEvent_QUserEvent_7eed0();
        long long result;  // src: GUESS (medium) value returned by vfunc 0x150
        if (((long long (*)(void* self))BSFixedString_length)(slot)) {
            char* vtbl = (char*)ctx->unk00;  // src: GUESS (low) vtable of ctx
            result = ((long long (*)(void*, void*))(*(const NiAVObject_vtbl**)ctx)->GetObjectByName)(ctx, slot);  // class: GUESS (confidence: medium) (read, not recorded)
        } else {
            char* vtbl = (char*)ctx->unk00;  // src: GUESS (low) vtable of ctx
            result = ((long long (*)(void*, long long))(*(const NiAVObject_vtbl**)ctx)->GetObjectByName)(ctx, *(long long*)(byteOffset + handles) + 0x10);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        if (result) {
            *(long long*)(byteOffset + (long long)slots->bones) = result;
            *(long long*)(byteOffset + (long long)slots->boneWorldTransforms) = result + 0x7c;
        }
        ++i;
        byteOffset += 8;
    } while (i < count);
    *(long long*)&slots->rootParent = owner;
}

// sub_14043a170  name: BSFaceGenNiNode::ApplyMorphToChildren  // src: LE_MAP (?ApplyMorphToChildren@BSFaceGenNiNode@@QAEXW4BS_FACEGEN_MORPH_TYPE@@IM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 6.1 above the next one)
// sub_14043a170 -- for each child (array +0x118, count ushort +0x122): get its owner via vfunc[9], map via sub_14043b2e0, apply sub_140438370
void BSFaceGenNiNode::ApplyMorphToChildren(unsigned mode /* src: GUESS (low) */, unsigned subMode /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SKD_FN(14043a170);
    NiNode* self = (NiNode*)this;
    long long byteOffset = 0;  // src: GUESS (medium) (8-byte stride walk over the child array)
    if (self->children.freeIdx != 0) {
        unsigned long long remaining = self->children.freeIdx;  // src: GUESS (medium)
        do {
            NiAVObject* child = *(NiAVObject**)(byteOffset + (long long)self->children.data);  // src: GUESS (medium)
            if (child != 0) {
                BSDynamicTriShape* owner = (BSDynamicTriShape*)(child->AsTriShape());  // src: GUESS (low) (vfunc[9] returns the owner)
                if (owner != 0) {
                    BSFaceGenMorphDataHead* mapped = ((BSFaceGenMorphDataHead * (*)(void*)) BSFaceGenUtils_GetFaceGenMorphDataHead)(owner);  // src: GUESS (medium)
                    if (mapped != 0) ((void (*)(BSFaceGenMorphDataHead*, int, unsigned int, void*, float))BSFaceGenMorphDataHead_ApplyMorph_38370)(mapped, mode, subMode, owner, scale);  // src: GUESS (low)
                }
            }
            byteOffset += 8;
            remaining -= 1;
        } while (remaining != 0);
    }
}

// sub_14043a4c0  name: BSFaceGenNiNode::ClearMorphingDataFromChildren  // src: FO4_PDB (?ClearMorphingDataFromChildren@BSFaceGenNiNode@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 5.7 above the next one)
// sub_14043a4c0: forwards a1 to sub_14043aac0 with the address of a local byte as the second argument.
int BSFaceGenNiNode::ClearMorphingDataFromChildren() {
    SKD_FN(14043a4c0);
    char outByte;  // src: GUESS (low) (local byte passed by address as out-parameter)
    return this->RemoveFaceGenExtraData((BSFaceGenNiNode*)&outByte);
}

// sub_1403cd870  name: BSFaceGenNiNode::SetAnimationData  // src: GUESS (confidence: medium) (swaps refcounted pointer at +0x150, increments new, releases old via atomic decrement and slot 1)
// sub_1403cd870: intrusive ref-counted pointer assignment into the field at +0x150 (refcount at +8, atomic);
// the old object's virtual slot 1 is called when its count drops to zero.
unsigned long long BSFaceGenNiNode::SetAnimationData(volatile long* newData /* src: GUESS (medium) */) {
    SKD_FN(1403cd870);
    unsigned long long returnValue = (unsigned long long)this;  // src: GUESS (low)
    volatile long* oldData = (volatile long*)this->animationData;  // src: GUESS (medium)
    if (oldData != newData) {
        if (newData)
            _InterlockedIncrement(newData + 2);  // refcount at +8
        this->animationData = (BSFaceGenAnimationData*)newData;
        if (oldData) {
            returnValue = (unsigned int)_InterlockedExchangeAdd(oldData + 2, -1);
            if ((int)returnValue == 1)
                return ((unsigned long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldData)->DeleteThis)(oldData);  // last ref: virtual slot 1
        }
    }
    return returnValue;  // src: GUESS (low)
}

// sub_14043a220  name: BSFaceGenNiNode::IsSlotAvailable  // src: GUESS (confidence: medium) (iterates child nodes, checks a mode-specific byte at slot offset for 0xFF, returns true if none matc)
// sub_14043a220: iterate this->table[0x118] (count u16 @0x122); per entry via vcall +0x48 and sub_14043b2e0, test byte at mode-specific offset == 0xFF.
char BSFaceGenNiNode::IsSlotAvailable(int mode /* src: GUESS (medium) */, int slot /* src: GUESS (low) */) {
    SKD_FN(14043a220);
    NiNode* self = (NiNode*)this;
    unsigned count = self->children.freeIdx;  // src: GUESS (medium)
    int iter = 0;  // src: GUESS (medium)
    long long slot64 = slot;  // src: GUESS (low)
    s64 entryOff = 0;  // src: GUESS (low)
    bool hit;  // src: GUESS (medium)
    if (!count)
        return 1;
    for (;;) {
        char* entry = *(char**)((char*)self->children.data + entryOff);  // src: GUESS (medium)
        if (!entry)
            goto next;
        Opaque_14043a220_obj* obj = (Opaque_14043a220_obj*)(*(char* (**)(char*))(*(char**)entry + 0x48))(entry);  // src: GUESS (low)
        if (!obj)
            goto next;
        char* data = (char*)((BSFaceGenMorphDataHead * (*)(void* self)) BSFaceGenUtils_GetFaceGenMorphDataHead)(obj);  // src: GUESS (low)
        if (!data)
            goto next;
        switch (mode) {
        case 0:
            if ((unsigned)slot64 > 0xF)
                return 0;
            hit = *(unsigned char*)(slot64 + data + 0x3A) == 0xFF;
            break;
        case 1:
            if ((unsigned)slot64 > 0x10)
                return 0;
            hit = *(unsigned char*)(slot64 + data + 0x18) == 0xFF;
            break;
        case 2:
            if ((unsigned)slot64 > 0x10)
                return 0;
            hit = *(unsigned char*)(slot64 + data + 0x29) == 0xFF;
            break;
        case 3:
            if ((int)slot64)
                return 0;
            hit = *(unsigned char*)(slot64 + data + 0x4A) == 0xFF;
            break;
        default:
            goto next;
        }
        if (hit)
            return 0;
    next:
        if ((unsigned)++iter >= count)
            return 1;
        entryOff += 8;
    }
}

// sub_14043a110  name: BSFaceGenNiNode::ApplyAnimationWeight  // src: GUESS (confidence: low) (reads a float from animationData, forwards it only if in 0,1] to DispatchSlotHandler)
// conditional forward of a clamped float (0,1] to sub_140438370
__int64 BSFaceGenNiNode::ApplyAnimationWeight(void* args__p) {
    SKD_FN(14043a110);
    Struct_14043a110_args* args /* src: GUESS (low) */ = (Struct_14043a110_args*)args__p;
    BSFaceGenAnimationData* anim = this->animationData;  // src: GUESS (medium) animation data, layout not in headers
    if (anim->custom3.count) {
        Struct_14043a110_value* value = (Struct_14043a110_value*)*(char**)&anim->custom3.values;  // src: GUESS (low) pointer to a float
        float f = value->weight;  // src: GUESS (medium) weight read from value
        if (f > 0.0f && f <= 1.0f) {
            ((void (*)(BSFaceGenMorphDataHead* self, int kind, unsigned int idx, void* p, float f))BSFaceGenMorphDataHead_ApplyMorph_38370)((BSFaceGenMorphDataHead*)args->morphData, 3, 0, args->triShape, f);
        }
        return (__int64)value;
    }
    return (__int64)anim;
}
