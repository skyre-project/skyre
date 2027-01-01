// ExtraAttachedArrows3D__DataItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAttachedArrows3D__DataItem.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraAttachedArrows3D__DataItem.cpp.
#include "types/ExtraAttachedArrows3D__DataItem.h"
#include "types/NiRefObject.h"
#include "types/NiObject.h"
#include "types/NiNode.h"
#include "mem_tag_ref_assign_new_base.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_14018adb0_lookupRes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018adb0_lookupRes {
    unsigned char _pad_0[0x10];
    void* sceneObject;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14018adb0_lookupRes) == 0x18, "Struct_14018adb0_lookupRes layout");
}
namespace {
// Struct_14018adb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018adb0_self {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_14018adb0_self) == 0x18, "Struct_14018adb0_self layout");
}
namespace {
// Struct_14018adb0_form: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018adb0_form {
    long long unk00;  // 00
    unsigned char _pad_8[0x40];
    unsigned long long rotation;           // 48  src: GUESS (low)
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned int unk68;                 // 68
    float translateX;                        // 6C  src: GUESS (medium)
    float translateY;                        // 70  src: GUESS (medium)
    float translateZ;                        // 74  src: GUESS (medium)
    float range;                        // 78  src: GUESS (low)
    unsigned char _pad_7C[0x7C];
    unsigned long long packedKey;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_14018adb0_form) == 0x100, "Struct_14018adb0_form layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" void BSModelDB_Demand_c92c0(long long, void*, void*);  // 140fc92c0
extern "C" char TESObjectREFR_HasAddonFlags(long long);  // 1402e63b0
extern "C" void TESObjectREFR_DetachAddonNodes(long long);  // 1402e6190
extern "C" void bhkWorld_RemoveObjects(long long, int, int);  // 14104ca70
extern "C" void TESHavokUtilities_RemoveHavokFromSceneGraph(long long);  // 140404ff0
extern "C" long long GetCollisionObjectByIndexInSceneGraph(NiNode*, unsigned, int, int, int);  // 140223d90
extern "C" void ExtraAttachedArrows3D_DataItem_Release(ExtraAttachedArrows3D__DataItem*);  // 14018ff30
extern "C" void NiAVObject_Update(long long, void*);  // 140ee0930
namespace {
// Struct_14018a930_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018a930_target {
    unsigned char _pad_0[0x109];
    unsigned char fadeFlags;  // 109  src: GUESS (medium)
    unsigned char _pad_10A[0x26];
    float currentFade;  // 130  src: GUESS (medium)
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_14018a930_target) == 0x138, "Struct_14018a930_target layout");
}
extern "C" char DAT_141b5be28[];
extern "C" bool ExtraAttachedArrows3D_DataItem_IsFadingOut(s64* handle /* src: GUESS (medium) */);  // 14018a930

// sub_14018adb0  name: ExtraAttachedArrows3D::DataItem::FinishLoadGame  // src: FO4_PDB (order: between 140189870 and 14018c200; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 743, here 615)
// sub_14018adb0 -- age a projectile slot (dt += now); if live, snapshot its transform
// fields, re-resolve the model/node, ref-assign it back, re-apply the saved transform and
// re-home the projectile, then release the temp node reference.
void ExtraAttachedArrows3D__DataItem::FinishLoadGame(NiNode* manager /* src: GUESS (low) */) {
    SKD_FN(14018adb0);
    ExtraAttachedArrows3D__DataItem* self = (ExtraAttachedArrows3D__DataItem*)this;
    unsigned long nowTicks = GetTickCount();  // src: GUESS (high) (GetTickCount result)
    self->startTime = (unsigned long long)nowTicks - (long long)self->startTime;
    if (self->source == nullptr)
        return;

    Struct_14018adb0_form* form = (Struct_14018adb0_form*)self->arrow3D;
    if (form == 0)
        return;

    unsigned long long packedKey = form->packedKey;  // src: GUESS (low) (low 16 bits used as id)
    float savedX = form->translateX;  // src: GUESS (low) (saved transform float)
    float savedY = form->translateY;  // src: GUESS (low) (saved transform float)
    float savedZ = form->translateZ;  // src: GUESS (low) (saved transform float)
    float savedRange = form->range;  // src: GUESS (low) (saved transform float)
    unsigned long long saved48 = form->rotation;  // src: GUESS (low) (saved field)
    unsigned long long saved50 = form->unk50;  // src: GUESS (low) (saved field)
    unsigned long long saved58 = form->unk58;  // src: GUESS (low) (saved field)
    unsigned long long saved60 = form->unk60;  // src: GUESS (low) (saved field)
    unsigned saved68 = form->unk68;  // src: GUESS (low) (saved field)

    NiObject* modelRef = 0;  // src: GUESS (medium) (out-param of BSModelDB::Demand) [retyped modelRef -> NiObject: GUESS (confidence: low), read off the code]
    unsigned demandArgs[3] = {0, 3, 0x1010001};  // src: GUESS (low) (flags passed to Demand)
    long long owner = (long long)self->source + 0x40;  // src: GUESS (medium) (model sub-object of the slot's form; retail passes its address)
    long long handle = (*(long long (**)(long long))(*(long long*)owner + 0x20))(owner);  // src: GUESS (low) (handle from owner vtbl)
    BSModelDB_Demand_c92c0(handle, &modelRef, demandArgs);

    long long* newRef;
    long long regObj;  // src: GUESS (low) (clone result)
    if (modelRef == 0 || (regObj = (long long)modelRef->Clone()) == 0) {  // retail 0x14018ae84: rcx = modelRef
        newRef = 0;
    } else {
        newRef = (long long*)(long long)((NiObject*)regObj)->AsNode();
    }

    long long* oldRef = (long long*)self->arrow3D;  // src: GUESS (medium) (previous ref held in slot)
    if (oldRef != newRef) {
        if (newRef != 0)
            _InterlockedExchangeAdd((long*)(newRef + 1), 1);
        self->arrow3D = (NiAVObject*)newRef;
        if (oldRef != 0) {
            long prevCount = _InterlockedExchangeAdd((long*)(oldRef + 1), -1);  // src: GUESS (high) (refcount decrement)
            if ((int)prevCount == 1)
                ((NiRefObject*)oldRef)->DeleteThis();
        }
    }

    if (self->arrow3D != nullptr) {
        NiNode* node = (NiNode*)(*(long long (**)(long long))(*(long long*)self->arrow3D + 0x18))((long long)self->arrow3D);  // src: GUESS (medium) (node of slot) [retyped node -> NiNode: GUESS (confidence: low), read off the code]
        if (TESObjectREFR_HasAddonFlags((long long)node) != 0) {
            node = (NiNode*)(*(long long (**)(long long))(*(long long*)self->arrow3D + 0x18))((long long)self->arrow3D);
            TESObjectREFR_DetachAddonNodes((long long)node);
        }
        bhkWorld_RemoveObjects((long long)self->arrow3D, 1, 0);
        TESHavokUtilities_RemoveHavokFromSceneGraph((long long)self->arrow3D);
        Struct_14018adb0_lookupRes* lookupRes = (Struct_14018adb0_lookupRes*)GetCollisionObjectByIndexInSceneGraph(manager, packedKey & 0xffff, 1, 1, 1);  // src: GUESS (low) (lookup in manager)
        long long* target;  // src: GUESS (low) (object to re-home projectile into)
        if (lookupRes == 0 || lookupRes->sceneObject == nullptr ||
            (target = (long long*)(*(long long (**)(long long))(*(long long*)lookupRes->sceneObject + 0x18))(
                 (long long)lookupRes->sceneObject)) == 0) {
            ExtraAttachedArrows3D_DataItem_Release(self);
        } else {
            (*(void (**)(long long*, long long, int))(*target + 0x1a8))(target, (long long)self->arrow3D, 1);
            Struct_14018adb0_form* ref = (Struct_14018adb0_form*)self->arrow3D;  // src: GUESS (high) (reloaded slot ref)
            ref->translateX = savedX;
            ref->translateY = savedY;
            ref->translateZ = savedZ;
            ref = (Struct_14018adb0_form*)self->arrow3D;
            ref->rotation = saved48;
            ref->unk50 = saved50;
            ref->unk58 = saved58;
            ref->unk60 = saved60;
            ref->unk68 = saved68;
            *(float*)((long long)self->arrow3D + 0x78) = savedRange;
            unsigned zeroPair[2] = {0, 0};  // src: GUESS (low) (zeroed out-param)
            NiAVObject_Update((long long)self->arrow3D, zeroPair);
        }
    }

    if (modelRef != 0) {
        long prevCount = _InterlockedExchangeAdd((long*)&modelRef->_refCount, -1);  // src: GUESS (high) (refcount decrement)
        if ((int)prevCount == 1)
            modelRef->DeleteThis();
    }
}

// sub_14018a930  name: ExtraAttachedArrows3D::DataItem::IsFadingOut  // src: FO4_PDB (order: between 140189870 and 14018c200; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 92, here 71)
bool ExtraAttachedArrows3D__DataItem::IsFadingOut() {
    SKD_FN(14018a930);
    s64* handle /* src: GUESS (medium) */ = (s64*)this;
    long long owner = *handle;  // src: GUESS (medium)
    bool result = false;  // src: GUESS (high)
    if (owner) {
        Struct_14018a930_target* target = (Struct_14018a930_target*)(*(void* (**)(void*))(*(char**)owner + 0x28))((void*)owner);  // src: GUESS (medium)
        if (target) {
            // flag bit 0 at +0x109 short-circuits to true
            if ((target->fadeFlags & 1) != 0)
                return true;
            float value = target->currentFade;  // src: GUESS (low)
            if (value > 0.0f && value < *(float*)kFloat_1_copy10)
                return true;
        }
    }
    return result;
}
