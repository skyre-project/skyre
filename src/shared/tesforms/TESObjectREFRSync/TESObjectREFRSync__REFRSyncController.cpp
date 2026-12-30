// TESObjectREFRSync__REFRSyncController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFRSync__REFRSyncController.h
#include "types/bhkRigidBody.h"
#include "types/Struct_140305860.h"
#include "types/TESObjectREFR.h"
#include "types/NiNode.h"
#include "types/TESObjectREFRSync__REFRSyncController.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "types/NiTimeController.h"
#include "types/NiObjectNET.h"
#include <windows.h>
#include "types/NiRefObject.h"
#include <stdint.h>
#include "types/NiTransformController.h"
#include "types/bhkWorldObject.h"
#include "types/MemoryManager.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiAVObject.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_Release_a0_11: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Release_a0_11 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140305230_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140305230_dst_2 {
    unsigned char _pad_0[0x48];
    float rotationFirst;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0xC];
    float rotationSecond;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140305230_dst_2) == 0x5C, "Struct_140305230_dst_2 layout");
}

namespace {
// Struct_140305230_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140305230_dst {
    unsigned char _pad_0[0x68];
    float rotationLast;                        // 68  src: GUESS (medium)
    float posX;                        // 6C  src: GUESS (medium)
    float posY;                        // 70  src: GUESS (medium)
    float posZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140305230_dst) == 0x78, "Struct_140305230_dst layout");
}

namespace {
// Struct_140305860_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140305860_src {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140305860_src) == 0x18, "Struct_140305860_src layout");
}

// Opaque_140305230_ref2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140305230_ref2;

namespace {
// Struct_140305230_n50: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140305230_n50 {
    unsigned char _pad_0[0x7C];
    float worldRotationFirst;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0xC];
    float worldRotationSecond;  // 8C  src: GUESS (medium)
    unsigned char _pad_90[0xC];
    float worldRotationLast;                        // 9C  src: GUESS (medium)
    float worldPosX;                        // A0  src: GUESS (medium)
    float worldPosY;                        // A4  src: GUESS (medium)
    float worldPosZ;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_140305230_n50) == 0xB0, "Struct_140305230_n50 layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void TESObjectREFR_SetLocationOnReference(void* self, const float* pos);  // 1402f0ef0
extern "C" char NiMatrix3_ToEulerAnglesXYZ(float* m, float* a, float* b, float* c);  // 140eddc30
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
namespace {
struct Xf {  // 0x34 bytes: rot3x3, translation, scale
    float m[9];
    float pos[3];
    float scale;
};
inline void Release(char* p) {  // src: GUESS (medium)
    // Drop one reference; the low 10 bits of the count are checked before calling the object's release slot.
    if ((_InterlockedDecrement((volatile long*)&((Struct_Release_a0_11*)p)->unk28[0]) & 0x3ff) == 0) {
        char* h = (char*)&((Struct_Release_a0_11*)p)->unk20[0];  // src: GUESS (medium)
        ((NiRefObject*)h)->DeleteThis();
    }
}
}
extern "C" char DAT_14182a770[];
namespace {
struct SyncRef {
    void* obj;
    __forceinline explicit SyncRef(void* o) : obj(o) {}
    __forceinline ~SyncRef() {
        if (obj && _InterlockedExchangeAdd((volatile long*)((char*)obj + 8), -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// Opaque_1403051d0_opts: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403051d0_opts;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    __forceinline TagScope(unsigned tag) {
        unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
        slot = tlsSlot;
        old = *tlsSlot;
        *tlsSlot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}
struct MemoryManager;
struct NiAVObject;
struct TESObjectREFRSync__REFRSyncController;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1431df440[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size /* src: GUESS (low) */);  // 14010b9f0
extern "C" char TESObjectREFRSync_REFRSyncController_Remove(NiAVObject* target /* src: GUESS (low) */);  // 140305760
extern "C" TESObjectREFRSync__REFRSyncController* TESObjectREFRSync_REFRSyncController_ctor(TESObjectREFRSync__REFRSyncController* self, void* a2 /* src: GUESS (low) */, void* a3 /* src: GUESS (low) */, void* a4 /* src: GUESS (low) */, void* a5 /* src: GUESS (low) */, void* a6 /* src: GUESS (low) */, void* a7 /* src: GUESS (low) */);  // 140305860
// 140305860
namespace {
struct TagScope_140305550 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140305550(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_140305550() {
        *slot = old;
    }
};

struct SyncObjA {
    char data[0x98];
    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline SyncObjA(int* a2 /* src: GUESS (low) */, char* a3 /* src: GUESS (low) */, char* a4 /* src: GUESS (low) */, int* a5 /* src: GUESS (low) */, void* a6 /* src: GUESS (low) */, char* a7 /* src: GUESS (low) */) {
        TESObjectREFRSync_REFRSyncController_ctor((TESObjectREFRSync__REFRSyncController*)this, a2, a3, a4, a5, a6, a7);
    }
};

struct SyncObjB {
    char data[0x98];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline SyncObjB(int* a2 /* src: GUESS (low) */, char* a3 /* src: GUESS (low) */, char* a4 /* src: GUESS (low) */, int* a5 /* src: GUESS (low) */, void* a6 /* src: GUESS (low) */, char* a7 /* src: GUESS (low) */) {
        TESObjectREFRSync_REFRSyncController_ctor((TESObjectREFRSync__REFRSyncController*)this, a2, a3, a4, a5, a6, a7);
    }
};
}

// sub_140305230  name: TESObjectREFRSync::REFRSyncController::Update  // src: LE_MAP (?Update@REFRSyncController@TESObjectREFRSync@@UAEXAAVNiUpdateData@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140305230 -- TESObjectREFRSync: apply a synced transform. Resolves the two handles at +0x48/+0x4c; when the
// first (the ref) passes its vfunc +0x230 check, composes a (rot3x3, pos, scale) transform from either the
// node at +0x58 (vfunc +0x1d0 fills a 4x4 basis) or the one at +0x50, with the offset at +0x60, writes it into
// the object at +0x38, repositions the ref and sets its angle. Both refs are released at the end.
void TESObjectREFRSync__REFRSyncController::ApplySyncedTransform() {
    SKD_FN(140305230);
    TESObjectREFR* ref = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->targetHandle, (char**)&ref);
    Opaque_140305230_ref2* ref2 = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&this->sourceHandle, (char**)&ref2);
    if (ref && ((char (*)(void*))(*(TESObjectREFR_vtbl**)ref)->QCanUpdateSync)(ref)) {
        Struct_140305230_dst* dst = (Struct_140305230_dst*)this->target;  // src: GUESS (medium)
        Xf T;  // src: GUESS (medium)
        T.pos[0] = 0.0f;
        *(unsigned long long*)&T.pos[1] = 0;
        Xf* src = 0;  // src: GUESS (medium)
        Xf in;  // src: GUESS (medium)
        Xf outA;  // src: GUESS (medium)
        Xf outB;  // src: GUESS (medium)
        char* bodyPtr = (char*)this->source;  // src: GUESS (medium)
        bool have = true;  // src: GUESS (medium)
        if (bodyPtr) {
            __declspec(align(16)) __m128 b[4];  // src: GUESS (medium)
            in.scale = 1.0f;
            ((bhkRigidBody*)bodyPtr)->GetTransform((char*)b);  // class: GUESS (confidence: medium) (read, not recorded)
            float sx = b[2].m128_f32[0], sy = b[2].m128_f32[1], sz = b[2].m128_f32[2];  // src: GUESS (low)
            in.m[0] = b[0].m128_f32[0];
            in.m[3] = b[0].m128_f32[1];
            in.m[6] = b[0].m128_f32[2];
            in.m[1] = b[1].m128_f32[0];
            in.m[4] = b[1].m128_f32[1];
            in.m[7] = b[1].m128_f32[2];
            in.m[2] = sx;
            in.m[5] = sy;
            in.m[8] = sz;
            float offsetX = b[3].m128_f32[0], offsetY = b[3].m128_f32[1], offsetZ = b[3].m128_f32[2];  // src: GUESS (low)
            // Translation is scaled by a fixed factor before being combined with the +0x60 offset.
            in.pos[0] = offsetX * 69.991249f;
            in.pos[1] = offsetY * 69.991249f;
            in.pos[2] = offsetZ * 69.991249f;
            src = (Xf*)NiTransform_times((float*)&in, (float*)&outA, (float*)&this->extraTrans);
        } else {
            Struct_140305230_n50* fallbackNode = (Struct_140305230_n50*)this->sourceObject;  // src: GUESS (medium)
            if (fallbackNode) {
                in.pos[0] = fallbackNode->worldPosX;
                in.pos[1] = fallbackNode->worldPosY;
                in.pos[2] = fallbackNode->worldPosZ;
                __m128 packedLow = _mm_loadu_ps(&fallbackNode->worldRotationFirst);  // src: GUESS (low)
                __m128 packedHigh = _mm_loadu_ps(&fallbackNode->worldRotationSecond);  // src: GUESS (low)
                _mm_storeu_ps(&in.m[0], packedLow);
                _mm_storeu_ps(&in.m[4], packedHigh);
                in.m[8] = fallbackNode->worldRotationLast;
                in.scale = 1.0f;
                src = (Xf*)NiTransform_times((float*)&in, (float*)&outB, (float*)&this->extraTrans);
            } else {
                have = false;
            }
        }
        if (have) {
            __m128 rowZero = _mm_loadu_ps((float*)src);  // src: GUESS (low)
            __m128 rowOne = _mm_loadu_ps((float*)src + 4);  // src: GUESS (low)
            _mm_storeu_ps(&T.m[0], rowZero);
            _mm_storeu_ps(&T.m[4], rowOne);
            T.m[8] = src->m[8];
            T.pos[0] = src->pos[0];
            T.pos[1] = src->pos[1];
            T.pos[2] = src->pos[2];
            T.scale = src->scale;
        }
        // Write the composed transform into the target object at +0x38 (pos at +0x6c, rot/scale at +0x48..+0x68).
        dst->posX = T.pos[0];
        dst->posY = T.pos[1];
        dst->posZ = T.pos[2];
        _mm_storeu_ps(&((Struct_140305230_dst_2*)dst)->rotationFirst, _mm_loadu_ps(&T.m[0]));
        _mm_storeu_ps(&((Struct_140305230_dst_2*)dst)->rotationSecond, _mm_loadu_ps(&T.m[4]));
        dst->rotationLast = T.m[8];
        TESObjectREFR_SetLocationOnReference(ref, T.pos);
        float q[3];  // src: GUESS (low)
        q[0] = 0.0f;
        q[1] = 0.0f;
        q[2] = 0.0f;
        NiMatrix3_ToEulerAnglesXYZ(T.m, &q[0], &q[1], &q[2]);
        ref->SetAngleOnReferenceZ(q[2]);
    }
    if (ref2) Release((char*)ref2);
    if (ref) Release((char*)ref);
}

// sub_140305860  name: TESObjectREFRSync::REFRSyncController::REFRSyncController  // src: FO4_PDB (order: between 1403057a0 and 140305cc0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 190, here 208)
// REFRSync controller ctor: base init, vtable, two refcounted ptrs, 0x30-byte copy, post-init.
TESObjectREFRSync__REFRSyncController* TESObjectREFRSync__REFRSyncController::REFRSyncController(int* flagsB /* src: GUESS (low) */, NiNode* ownerA__p /* src: GUESS (low) */, char* ownerB /* src: GUESS (low) */, int* keyA /* src: GUESS (low) */, NiObjectNET* target /* src: GUESS (low) */, Struct_140305860* src /* src: GUESS (low) */) {
    NiNode* ownerA = ownerA__p;
    SKD_FN(140305860);
    this->Construct();
    *(void**)this = TESObjectREFRSync_REFRSyncController_vftable;
    this->targetHandle = *keyA;
    this->sourceHandle = *flagsB;
    this->sourceObject = ownerA;
    if (ownerA)
        _InterlockedIncrement((volatile long*)&ownerA->_refCount);
    this->source = ownerB;
    if (ownerB)
        _InterlockedIncrement((volatile long*)(ownerB + 8));
    // copy 0x30-byte block from src in two 16-byte moves plus five dwords
    _mm_storeu_si128((__m128i*)&this->extraTrans, _mm_loadu_si128((const __m128i*)src));
    _mm_storeu_si128((__m128i*)&this->unk70, _mm_loadu_si128((const __m128i*)((Struct_140305860_src*)src)->unk10));
    this->unk80 = src->unk20;
    this->offsetTranslationX = src->unk24;
    this->offsetTranslationY = src->unk28;
    this->offsetTranslationZ = src->unk2C;
    this->offsetScale = src->unk30;
    this->NiTimeController::SetTarget(target);
    return this;
}

// sub_140305930  name: REFRSyncController::~REFRSyncController  // src: EXE (RTTI TESObjectREFRSync::REFRSyncController; destructor stores vtbl_14182a770)
void TESObjectREFRSync__REFRSyncController::Destruct_140305930() {
    SKD_FN(140305930);
    *((void**)this) = TESObjectREFRSync_REFRSyncController_vftable;
    {
        // slots 0x50 / 0x58 hold refcounted sub-objects released on destruction
        SyncRef syncA(((void**)this)[0xA]);  // src: GUESS (low)
        SyncRef syncB(((void**)this)[0xB]);  // src: GUESS (low)
    }
    return this->dtor();
}

// sub_140305cc0  name: TESObjectREFRSync::REFRSyncController::`scalar deleting destructor'  // src: LE_MAP (??_GREFRSyncController@TESObjectREFRSync@@UAEPAXI@Z, matched by vtable slot 0x0 of TESObjectREFRSync::REFRSyncController)
// REFRSyncController scalar deleting dtor: vtbl store, release +0x58/+0x50, base dtor, optional delete(0x98)
TESObjectREFRSync__REFRSyncController* TESObjectREFRSync__REFRSyncController::ScalarDeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140305cc0);
    (*(void**)this) = TESObjectREFRSync_REFRSyncController_vftable;
    // unk58/unk50 hold refcounted objects; release each, destroy at refcount 0
    NiRefObject* ref58 = (NiRefObject*)this->source;  // src: GUESS (low)
    if (ref58 && _InterlockedExchangeAdd((volatile long*)&ref58->_refCount, -1) == 1)
        ref58->DeleteThis();
    NiRefObject* ref50 = (NiRefObject*)this->sourceObject;  // src: GUESS (low)
    if (ref50 && _InterlockedExchangeAdd((volatile long*)&ref50->_refCount, -1) == 1)
        ref50->DeleteThis();
    // base class dtor (NiTimeController::dtor)
    this->dtor();
    // bit 0 requests freeing the object itself (size 0x98)
    if (freeFlag & 1)
        operator_delete_sized(this, 0x98);
    return this;
}

// sub_1403051d0  name: TESObjectREFRSync::REFRSyncController::CopyMembers  // src: FO4_PDB (TESObjectREFRSync::REFRSyncController::CopyMembers, tufill sim 0.86)
// sub_1403051d0: wrapper around sub_140ef7cf0 under TLS alloc tag 0x3F
long long TESObjectREFRSync__REFRSyncController::CopyMembers(NiTimeController* pDest /* name src: FO4_PDB */, void* arCloneData__p) {
    SKD_FN(1403051d0);
    NiTimeController* dst /* src: GUESS (medium) */ = this;
    Opaque_1403051d0_opts* arCloneData /* name src: FO4_PDB */ = (Opaque_1403051d0_opts*)arCloneData__p;
    TagScope scope(0x3F);  // src: GUESS (medium)  // RAII: tag is restored on return
    return dst->CopyMembers(pDest, (clib::BSTScatterTable*)arCloneData);
}

// sub_140305550  name: TESObjectREFRSync::REFRSyncController::Add  // src: LE_MAP (?Add@REFRSyncController@TESObjectREFRSync@@SAPAV12@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PAVNiAVObject@@1@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_140305550: allocate and construct 0x98-byte sync object via sub_140305860
// static
void* TESObjectREFRSync__REFRSyncController::Add(int* srcA /* src: GUESS (low) */, NiObjectNET* target /* src: GUESS (medium) */, int* srcB /* src: GUESS (low) */, NiAVObject* niObject /* src: GUESS (medium) */, char* extraArg /* src: GUESS (low) */, bool useCollision /* src: GUESS (medium) */) {
    SKD_FN(140305550);
    void* syncObj = nullptr;  // src: GUESS (medium)
    if (niObject) {
        if (useCollision) {
            // collision path: resolve the owner object from the node's collision data
            bhkNiCollisionObject* collisionHandle = niObject->GetCollisionObject();  // src: GUESS (medium)
            if (collisionHandle) {
                bhkWorldObject* ownerObj = collisionHandle->body;  // src: GUESS (medium)
                bhkRigidBody* syncChild = ownerObj->AsBhkRigidBody();  // src: GUESS (medium)
                if (syncChild) {
                    TagScope_140305550 scope(0x3F);
                    TESObjectREFRSync_REFRSyncController_Remove((NiAVObject*)target);
                    int valueA = *srcA;  // src: GUESS (low)
                    int valueB = *srcB;  // src: GUESS (low)
                    syncObj = new SyncObjA(&valueB, (char*)niObject, (char*)syncChild, &valueA, (char*)target, extraArg);
                }
            }
        } else {
            TagScope_140305550 scope(0x3F);
            if (target) {
                NiTransformController* existingSlot = (NiTransformController*)target->GetController(TESObjectREFRSync_REFRSyncController_ms_RTTI);  // src: GUESS (medium)
                if (existingSlot)
                    target->RemoveController(existingSlot);
            }
            int valueA = *srcA;  // src: GUESS (low)
            int valueB = *srcB;  // src: GUESS (low)
            syncObj = new SyncObjB(&valueB, (char*)niObject, nullptr, &valueA, (char*)target, extraArg);
        }
    }
    return syncObj;  // src: GUESS (low)
}

// sub_140305760  name: TESObjectREFRSync::REFRSyncController::Remove  // src: FO4_PDB (TESObjectREFRSync::REFRSyncController::Remove, tufill sim 1.00)
// sub_140305760: null-check self, look up via sub_140eeb7a0 on DAT_1431df440, then sub_140eeb3a0; returns success bool.
// static
char TESObjectREFRSync__REFRSyncController::Remove(NiObjectNET* apTarget /* name src: FO4_PDB */) {
    SKD_FN(140305760);
    if (!apTarget)
        return 0;
    NiTransformController* controller = (NiTransformController*)apTarget->GetController(TESObjectREFRSync_REFRSyncController_ms_RTTI);  // src: GUESS (medium) (callee is FindControllerForInterpolator)
    if (!controller)
        return 0;
    apTarget->RemoveController(controller);  // RemoveController on the found controller
    return 1;
}
