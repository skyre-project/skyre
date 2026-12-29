// name: MultiBoundMarkerData::CreateMultiBoundForRef  // src: LE_MAP (?CreateMultiBoundForRef@MultiBoundMarkerData@@SAPAVBSMultiBound@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140190d30 -- resolve a ref handle, then (under a TLS alloc-tag scope of 0x6b) build an
// impact/decal effect object: the "large" variant (MM 0x68 + sub_140fcf800) with a default
// transform and vfunc[0x170] init when any of three fields exceeds 0.01, else the "small"
// variant (0x40 + sub_140fcea20) with vfunc[0x168]; ref-assign it into a freshly made 0x20
// holder's slot[3], then release the resolved ref.
#include "types/BSMultiBoundShape.h"
#include "types/BSMultiBoundOBB.h"
#include "types/BSMultiBound.h"
#include "types/BSMultiBoundAABB.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_ref_assign_new_base.h"
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140190d30_outTransform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140190d30_outTransform {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x8];           // 24  src: SHAPE (embedded object: address only)
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_140190d30_outTransform) == 0x30, "Struct_140190d30_outTransform layout");
}

namespace {
// Struct_140190d30_effectObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140190d30_effectObj {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned char _pad_38[0x8];
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
};
static_assert(sizeof(Struct_140190d30_effectObj) == 0x64, "Struct_140190d30_effectObj layout");
}

// Opaque_140190d30_param_3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140190d30_param_3;

// Opaque_140190d30_param_4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140190d30_param_4;

// Opaque_140190d30_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140190d30_unusedArg2;

extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(long long, void*, void*, void*);  // 14017ebe0
extern "C" BSMultiBoundAABB* BSMultiBoundAABB_ctor_cea20(long long);  // 140fcea20
extern "C" long long MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" unsigned DAT_1420ced98, DAT_1420ced9c, DAT_1420ceda0, DAT_1420ceda4,
    DAT_1420ceda8, DAT_1420cedac, DAT_1420cedb0, DAT_1420cedb4, DAT_1420cedb8;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long* sub_140190d30(long long handle /* src: GUESS (medium) */,
                                    Opaque_140190d30_unusedArg2* unusedArg2 /* src: GUESS (low) */,
                                    Opaque_140190d30_param_3* resolveA /* src: GUESS (low) */, Opaque_140190d30_param_4* resolveB /* src: GUESS (low) */) {
    TagScope ts(0x6b);  // src: GUESS (low) (alloc-tag scope object)
    BSMultiBound* effect = 0;  // src: GUESS (medium)
    TESObjectREFR* refHandle = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &refHandle, resolveA, resolveB);
    TESObjectREFR* ref = refHandle;

    if (ref != nullptr) {
        Struct_140190d30_effectObj* effectObj = 0;  // src: GUESS (medium)
        if (0.01f <= fabsf(ref->data.angle.x) ||
            0.01f <= fabsf(ref->data.angle.y) ||
            0.01f <= fabsf(ref->data.angle.z)) {
            BSMultiBoundOBB* p = (BSMultiBoundOBB*)MMAlloc(0x68);  // src: GUESS (medium) (raw allocation for large variant) [retyped p -> BSMultiBoundOBB: GUESS (confidence: low), read off the code]
            if (p != 0) effectObj = (Struct_140190d30_effectObj*)p->Construct();
            unsigned* srcPos = (unsigned*)ref->GetMultiBoundHalfExtent();  // src: GUESS (medium) (position words from GetPositionPtr)
            effectObj->unk2C = srcPos[0];
            effectObj->unk30 = srcPos[1];
            effectObj->unk34 = srcPos[2];
            unsigned packedW = g_MovementTweenerArbiter_Update_float_3, u7 = g_MovementTweenerArbiter_Update_float_2, u6 = g_MovementTweenerArbiter_Update_float;
            effectObj->unk40 = NiMatrix3_IDENTITY;
            effectObj->unk44 = u6;
            effectObj->unk48 = u7;
            effectObj->unk4C = packedW;
            packedW = g_MovementTweenerArbiter_Update_float_6;
            u7 = g_MovementTweenerArbiter_Update_float_5;
            u6 = g_MovementTweenerArbiter_Update_float_4;
            effectObj->unk50 = g_Sun_Update_float;
            effectObj->unk54 = u6;
            effectObj->unk58 = u7;
            effectObj->unk5C = packedW;
            effectObj->unk60 = g_Sun_Update_float_2;
            char outTransform[0x38];  // src: GUESS (medium) (NiTransform out-param; sub_1402eee20 writes scale at +0x30)
            *(unsigned long long*)((Struct_140190d30_outTransform*)outTransform)->unk24 = 0;
            ((Struct_140190d30_outTransform*)outTransform)->unk2C = 0;
            ref->GetTransform(outTransform);
            ((BSMultiBoundShape*)effectObj)->MoveToWorld(outTransform);
        } else {
            long long p = MemoryManager_Allocate_0b9f0(0x40);  // src: GUESS (medium) (raw allocation for small variant)
            if (p != 0) effectObj = (Struct_140190d30_effectObj*)BSMultiBoundAABB_ctor_cea20(p);
            unsigned* srcPos = (unsigned*)ref->GetMultiBoundHalfExtent();  // src: GUESS (medium) (position words from GetPositionPtr)
            effectObj->unk2C = srcPos[0];
            effectObj->unk30 = srcPos[1];
            effectObj->unk34 = srcPos[2];
            ((BSMultiBoundShape*)effectObj)->SetCenter((void*)((long long)ref + 0x54));
        }

        BSMultiBound* boundPtr = (BSMultiBound*)MMAlloc(0x20);  // src: GUESS (medium) (holder allocation)
        if (boundPtr != nullptr) effect = boundPtr->Construct();  // src: GUESS (low)

        BSMultiBoundShape* oldv = effect->data;  // src: GUESS (medium)
        if ((long long*)oldv != (long long*)effectObj) {
            _InterlockedExchangeAdd((long*)((long long*)effectObj + 1), 1);
            *(long long*)&effect->data = (long long)effectObj;
            if (oldv != 0) {
                long prev = _InterlockedExchangeAdd((long*)&oldv->_refCount, -1);  // src: GUESS (medium)
                if ((int)prev == 1)
                    oldv->DeleteThis();
            }
        }
    }

    if (ref != nullptr) {
        long old = _InterlockedExchangeAdd((long*)&ref->_refCount, -1);  // src: GUESS (medium) (ref refcount at +0x28)
        if (((old - 1) & 0x3ff) == 0) {
            long long base = (long long)ref + 0x20;  // src: GUESS (medium) (BSHandleRefObject sub-object)
            (*(void (**)(long long))(*(long long*)base + 8))(base);
        }
    }

    return (long long*)effect;  // src: GUESS (low)
}
