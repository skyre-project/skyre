// name: MultiBoundMarkerData::CreateRoomForRef  // src: LE_MAP (?CreateRoomForRef@MultiBoundMarkerData@@SAPAVBSMultiBoundRoom@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140190fa0 -- sibling of sub_140190d30: resolve a ref handle (TLS alloc-tag 0x6b),
// build the large/small impact-effect object, allocate a 0x198 container (sub_140fcdb70) and
// a 0x20 holder (sub_140fcd890), ref-assign the effect into holder[3] and the holder into
// container[0x25], release the ref, and return the container.
#include "types/NiRefObject.h"
#include "types/BSMultiBoundShape.h"
#include "types/BSMultiBoundOBB.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BSMultiBound.h"
#include "types/BSMultiBoundAABB.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_ref_assign_new_base.h"
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140190fa0_xform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140190fa0_xform {
    unsigned char _pad_0[0x24];
    unsigned char translateXY[0x8];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int translateZ;                 // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140190fa0_xform) == 0x30, "Struct_140190fa0_xform layout");
}

namespace {
// Struct_140190fa0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140190fa0_obj {
    unsigned char _pad_0[0x2C];
    unsigned int halfExtentX;                 // 2C  src: GUESS (low)
    unsigned int halfExtentY;                 // 30  src: GUESS (low)
    unsigned int halfExtentZ;                 // 34  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned int rotationXX;                 // 40  src: GUESS (medium)
    unsigned int rotationXY;                 // 44  src: GUESS (medium)
    unsigned int rotationXZ;                 // 48  src: GUESS (medium)
    unsigned int rotationYX;                 // 4C  src: GUESS (medium)
    unsigned int rotationYY;                 // 50  src: GUESS (medium)
    unsigned int rotationYZ;                 // 54  src: GUESS (medium)
    unsigned int rotationZX;                 // 58  src: GUESS (medium)
    unsigned int rotationZY;                 // 5C  src: GUESS (medium)
    unsigned int rotationZZ;                 // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140190fa0_obj) == 0x64, "Struct_140190fa0_obj layout");
}

// Opaque_140190fa0_resolveArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140190fa0_resolveArg3;

// Opaque_140190fa0_resolveArg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140190fa0_resolveArg4;

// Opaque_140190fa0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140190fa0_unusedArg2;

extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(long long, void*, void*, void*);  // 14017ebe0
extern "C" BSMultiBoundAABB* BSMultiBoundAABB_ctor_cea20(long long);  // 140fcea20
extern "C" long long MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" unsigned DAT_1420ced98, DAT_1420ced9c, DAT_1420ceda0, DAT_1420ceda4,
    DAT_1420ceda8, DAT_1420cedac, DAT_1420cedb0, DAT_1420cedb4, DAT_1420cedb8;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long* sub_140190fa0(long long handleIn /* src: GUESS (low) */,
                                    Opaque_140190fa0_unusedArg2* unusedArg2 /* src: GUESS (low) */,
                                    Opaque_140190fa0_resolveArg3* resolveArg3 /* src: GUESS (low) */,
                                    Opaque_140190fa0_resolveArg4* resolveArg4 /* src: GUESS (low) */) {
    AutoMemContext ts(MC_GAME_WORLD);
    BSMultiBoundRoom* container = 0;
    TESObjectREFR* hv = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(handleIn, &hv, resolveArg3, resolveArg4);
    TESObjectREFR* ref = hv;

    if (ref != nullptr) {
        Struct_140190fa0_obj* obj = 0;
        if (0.01f <= fabsf(ref->data.angle.x) ||
            0.01f <= fabsf(ref->data.angle.y) ||
            0.01f <= fabsf(ref->data.angle.z)) {
            BSMultiBoundOBB* effectMem = (BSMultiBoundOBB*)MMAlloc(0x68);  // src: GUESS (confidence: low) (read off the code: effectMem -> BSMultiBoundOBB)
            if (effectMem != 0) obj = (Struct_140190fa0_obj*)effectMem->Construct();
            unsigned* src = (unsigned*)ref->GetMultiBoundHalfExtent();
            obj->halfExtentX = src[0];
            obj->halfExtentY = src[1];
            obj->halfExtentZ = src[2];
            unsigned packedW = g_MovementTweenerArbiter_Update_float_3, u7 = g_MovementTweenerArbiter_Update_float_2, u6 = g_MovementTweenerArbiter_Update_float;
            obj->rotationXX = NiMatrix3_IDENTITY;
            obj->rotationXY = u6;
            obj->rotationXZ = u7;
            obj->rotationYX = packedW;
            packedW = g_MovementTweenerArbiter_Update_float_6;
            u7 = g_MovementTweenerArbiter_Update_float_5;
            u6 = g_MovementTweenerArbiter_Update_float_4;
            obj->rotationYY = g_Sun_Update_float;
            obj->rotationYZ = u6;
            obj->rotationZX = u7;
            obj->rotationZY = packedW;
            obj->rotationZZ = g_Sun_Update_float_2;
            char xform[0x38];  // out NiTransform: sub_1402eee20 writes the scale at +0x30 (src: GUESS (low))
            *(unsigned long long*)((Struct_140190fa0_xform*)xform)->translateXY = 0;
            ((Struct_140190fa0_xform*)xform)->translateZ = 0;
            ref->GetTransform(xform);  // src: GUESS (low)
            ((BSMultiBoundShape*)obj)->MoveToWorld(xform);
        } else {
            long long effectMem = MemoryManager_Allocate_0b9f0(0x40);
            if (effectMem != 0) obj = (Struct_140190fa0_obj*)BSMultiBoundAABB_ctor_cea20(effectMem);
            unsigned* src = (unsigned*)ref->GetMultiBoundHalfExtent();
            obj->halfExtentX = src[0];
            obj->halfExtentY = src[1];
            obj->halfExtentZ = src[2];
            ((BSMultiBoundShape*)obj)->SetCenter((void*)((long long)ref + 0x54));
        }

        BSMultiBoundRoom* containerMem = (BSMultiBoundRoom*)MMAlloc(0x198);
        if (containerMem != nullptr) container = containerMem->Construct();

        BSMultiBound* holderMem = (BSMultiBound*)MMAlloc(0x20);
        BSMultiBound* holder = 0;
        if (holderMem != nullptr) holder = holderMem->Construct();

        // holder[3] owns a ref on the effect; swap it in and release the old one
        BSMultiBoundShape* oldEffect = holder->data;
        if ((long long*)oldEffect != (long long*)obj) {
            _InterlockedExchangeAdd((long*)((long long*)obj + 1), 1);
            *(long long*)&holder->data = (long long)obj;
            if (oldEffect != 0) {
                long prev /* src: GUESS (medium) */ = _InterlockedExchangeAdd((long*)&oldEffect->_refCount, -1);
                if ((int)prev == 1)
                    oldEffect->DeleteThis();
            }
        }

        // container[0x25] owns a ref on the holder; swap it in and release the old one
        BSMultiBound* oldHolder = container->multiBound;
        if ((long long*)oldHolder != (long long*)holder) {
            if (holder != 0)
                _InterlockedExchangeAdd((long*)&holder->_refCount, 1);
            container->multiBound = holder;
            if (oldHolder != 0) {
                long prev /* src: GUESS (medium) */ = _InterlockedExchangeAdd((long*)&oldHolder->_refCount, -1);
                if ((int)prev == 1)
                    oldHolder->DeleteThis();
            }
        }
    }

    // release the ref handle; the ref's handle object is at +0x20
    if (ref != nullptr) {
        long prevRefCount /* src: GUESS (medium) */ = _InterlockedExchangeAdd((long*)((long long)ref + 0x28), -1);
        if (((prevRefCount - 1) & 0x3ff) == 0) {
            long long handleObj /* src: GUESS (high) */ = (long long)ref + 0x20;
            ((NiRefObject*)handleObj)->DeleteThis();
        }
    }

    return (long long*)container;
}
