// name: TESObjectCELL::AttachReferenceModelInPass  // src: GUESS (confidence: medium) (AttachModels visitor: pass 0 takes room, bound and portal markers, pass 1 the rest; queues and attaches 3D)
#include "types/NiRefObject.h"
#include "types/Struct_14017bca0.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_1402d1fe0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d1fe0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402d1fe0_unk20) == 0x10, "Struct_1402d1fe0_unk20 layout");
}

namespace {
// Struct_1402d1fe0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402d1fe0_obj {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int flags;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    Struct_1402d1fe0_unk20* handleRefObject;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x18];
    long long formType;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d1fe0_obj) == 0x48, "Struct_1402d1fe0_obj layout");
}
// sub_1402d1fe0: type-checks *a2 against three globals, dispatches via vtable, then releases the refcount.
extern "C" long long DAT_1431df250;
extern "C" long long DAT_1431df240;
extern "C" long long DAT_1431df258;
extern "C" long long DAT_14219e5e8;
extern "C" long long NiPointer_TESObjectREFR_dtor(void* slot);  // 14017bca0
extern "C" void TESObjectCELL_AttachReference3D(long long self, long long* placedRef);  // 1402d77d0
extern "C" void ModelLoader_QueueReference(void* self, TESObjectREFR* ref, unsigned int lodLevel, char param_4);  // 140195c90
extern "C" bool TESObjectREFR_IsProceduralWater(TESObjectREFR* self);  // 1402e3f50

extern "C" long long sub_1402d1fe0(int** dispatch /* src: GUESS (low) */, Struct_14017bca0* formSlot /* src: GUESS (medium) */) {
    Struct_1402d1fe0_obj* obj = (Struct_1402d1fe0_obj*)formSlot->reference;  // src: GUESS (medium)
    if (obj) {
        long long formType = obj->formType;  // src: GUESS (medium)
        bool isMatchingType = formType && (formType == pRoomMarker || formType == pBoundMarker || formType == pPortalMarker);  // src: GUESS (medium)
        int mode = **dispatch;  // src: GUESS (low)
        if (mode) {
            if (mode == 1 && isMatchingType) {
                NiPointer_TESObjectREFR_dtor(formSlot);
                return 1;
            }
        } else if (!isMatchingType) {
            if (obj) {
                long newRefCount = _InterlockedExchangeAdd((volatile long*)((long long)obj + 0x28), -1) - 1;  // src: GUESS (medium)
                // release the ref block once every 1024 references
                if ((newRefCount & 0x3ff) == 0)
                    ((NiRefObject*)&obj->handleRefObject)->DeleteThis();
            }
            return 1;
        }
        unsigned flags = obj->flags;  // src: GUESS (medium)
        if ((flags & 0x800) == 0 && (flags & 0x20) == 0) {
            (*(void (**)(long long))(obj->unk00 + 0x488))((long long)obj);
            ModelLoader_QueueReference((void*)ModelLoader_pInstance, (TESObjectREFR*)formSlot->reference, *dispatch[1], 0);
            if (((TESObjectREFR*)formSlot->reference)->Get3D2()) {
                if (!(*(unsigned char (**)(long long))(*(long long*)formSlot->reference + 0x150))((long long)formSlot->reference) || !TESObjectREFR_IsProceduralWater((TESObjectREFR*)formSlot->reference))
                    TESObjectCELL_AttachReference3D((long long)dispatch[2], (long long*)formSlot->reference);
            }
        }
    }
    if (formSlot->reference) {
        long newRefCount = _InterlockedExchangeAdd((volatile long*)((long long)formSlot->reference + 0x28), -1) - 1;  // src: GUESS (medium)
        // release the ref block once every 1024 references
        if ((newRefCount & 0x3ff) == 0)
            ((NiRefObject*)((long long)formSlot->reference + 0x20))->DeleteThis();
    }
    return 1;
}
