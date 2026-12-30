// name: `anonymous namespace'::iStateTaggingFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the same class and base has the same number of slots (7) and this function there)
// sub_140c44d70: per-entry listener tagging loop over a3's entry array, appending records into a5's BST array.
#include "types/hkReferencedObject.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbStateMachine__StateInfo.h"
#include "types/_A0x3a66ea0e__iStateTaggingFunctor.h"
#include "types/hkbStateMachine.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "types/hkbGenerator.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c44d70_dataPtr: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c44d70_dataPtr {
    void* generator;                        // 00  src: GUESS (medium)
    void* baseTag;                        // 08  src: GUESS (medium)
    unsigned short flags;               // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140c44d70_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c44d70_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c44d70_unk00) == 0x10, "Struct_140c44d70_unk00 layout");
}

namespace {
// Struct_140c44d70_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c44d70_rec {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSizeAndRefCount;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    int listenerId;                          // 10  src: GUESS (low)
    int listenerFlags;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140c44d70_rec) == 0x18, "Struct_140c44d70_rec layout");
}

// Opaque_140c44d70_listenerType: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c44d70_listenerType;

// Opaque_140c44d70_transitionType: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c44d70_transitionType;

namespace {
// Struct_140c44d70_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c44d70_owner {
    unsigned char _pad_0[0x8];
    void* baseTag;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c44d70_owner) == 0x10, "Struct_140c44d70_owner layout");
}

namespace {
// Struct_140c44d70_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c44d70_record {
    unsigned char _pad_0[0xA];
    unsigned short recordFlags;  // 0A  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c44d70_record) == 0x10, "Struct_140c44d70_record layout");
}

namespace {
// Struct_140c44d70_listenerArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c44d70_listenerArray {
    unsigned char _pad_0[0x8];
    void* dataPtr;                        // 08  src: GUESS (low)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c44d70_listenerArray) == 0x20, "Struct_140c44d70_listenerArray layout");
}

namespace {
// Struct_140c44d70_listener: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c44d70_listener {
    Struct_140c44d70_unk00* unk00;  // 00
    unsigned char _pad_8[0x48];
    void* childGenerator;                        // 50  src: GUESS (medium)
    int listenerId;                          // 58  src: GUESS (low)
    int listenerFlags;                          // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c44d70_listener) == 0x60, "Struct_140c44d70_listener layout");
}

struct RefObj;
struct IAllocatorFunctor;

extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" void hkbStateMachine_StateInfo_addListener(hkbStateMachine__StateInfo* self, void* p);  // 140af3bd0
extern "C" void* GetGlobal_afcf0();  // 140bafcf0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void Scaleform_Render_RBGenericImpl_DepthStencilBuffer_initSurface(hkbStateMachine__StateInfo* self, void* p);  // 140af3b90
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141a12bc8[];
extern "C" unsigned int DAT_14325a844;

namespace {
struct AF {
    void** vt;
    void* p;
};
}

extern "C" char sub_140c44d70(_A0x3a66ea0e__iStateTaggingFunctor* unusedArg /* src: GUESS (high) */, Struct_140c44d70_owner* owner /* src: GUESS (low) */, hkbStateMachine* stateMachine /* src: GUESS (medium) */, Struct_140c44d70_record* record /* src: GUESS (low) */, Struct_140c44d70_listenerArray* listenerArray /* src: GUESS (medium) */) {
    (void)((void*)unusedArg);
    char* baseTag = (char*)owner->baseTag;  // src: GUESS (low)
    char* savedBaseTag = baseTag;  // src: GUESS (low)
    long long stateCount = stateMachine->states.size;  // src: GUESS (medium)
    AF af;
    af.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    af.p = listenerArray;
    BSTArrayBase_SetAllocSize(&listenerArray->count, &af, listenerArray->capacity, stateCount, 0x18);
    s64 stateCountL = stateCount;  // src: GUESS (low)
    if ((int)stateCount > 0) {
        long long stateIdx = 0;  // src: GUESS (high)
        do {
            hkbStateMachine__StateInfo* stateInfo = (hkbStateMachine__StateInfo*)((char**)stateMachine->states.data)[stateIdx];  // src: GUESS (medium)
            Struct_140c44d70_listener* listener = (Struct_140c44d70_listener*)stateInfo->generator;  // src: GUESS (medium)
            if (listener) {
                Opaque_140c44d70_listenerType* listenerType = (Opaque_140c44d70_listenerType*)((hkReferencedObject*)listener)->getClassType();  // src: GUESS (medium)
                if (listenerType == GetGlobal_afcf0()) {
                    bool keepSearching = true;  // src: GUESS (medium)
                    int k = 0;  // src: GUESS (low)
                    if (stateInfo->listeners.size <= 0)
                        goto LABEL_13;
                    while (keepSearching) {
                        char* transition = ((char**)stateInfo->listeners.data)[stateIdx];  // src: GUESS (low)
                        keepSearching = true;
                        if (transition) {
                            Opaque_140c44d70_transitionType* transitionType = (Opaque_140c44d70_transitionType*)((hkReferencedObject*)transition)->getClassType();  // src: GUESS (low)
                            if (transitionType == GetGlobal_afcf0())
                                keepSearching = false;
                        }
                        if (++k >= stateInfo->listeners.size) {
                            if (!keepSearching)
                                break;
                            goto LABEL_13;
                        }
                    }
                    goto LABEL_after;
                LABEL_13: {
                    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    hkbGenerator* obj = (hkbGenerator*)tls->heap;
                    Struct_140c44d70_rec* rec = (Struct_140c44d70_rec*)((void* (*)(void*, long long))(*(hkbGenerator_vtbl**)obj)->getClassType)(obj, 0x18);  // src: GUESS (medium)
                    rec->memSizeAndRefCount = 0x18;
                    int listenerFlags = listener->listenerFlags;  // src: GUESS (low)
                    int listenerId = listener->listenerId;  // src: GUESS (low)
                    *(unsigned*)&rec->memSizeAndRefCount = 0x1FFFF;
                    rec->vtbl = BSiStateTaggingUtils_BSiStateTaggingStateListener_vftable;
                    rec->listenerId = listenerId;
                    rec->listenerFlags = listenerFlags;
                    hkbStateMachine_StateInfo_addListener(stateInfo, rec);
                    hkReferencedObject_RemoveReference((hkReferencedObject*)rec);
                }
                LABEL_after:
                    Scaleform_Render_RBGenericImpl_DepthStencilBuffer_initSurface(stateInfo, listener->childGenerator);
                    listener = (Struct_140c44d70_listener*)listener->childGenerator;
                    baseTag = savedBaseTag;
                }
                unsigned short recordFlags = record->recordFlags;  // src: GUESS (low)
                af.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                af.p = listenerArray;
                unsigned slotIdx = BSTArrayBase_AddUninitialized(&listenerArray->count, &af, listenerArray->capacity, 0x18);  // src: GUESS (low)
                af.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
                if (slotIdx != 0xFFFFFFFFu) {
                    long long slotOff = 3LL * slotIdx;  // src: GUESS (low)
                    char* dataPtr = (char*)listenerArray->dataPtr;  // src: GUESS (low)
                    ((Struct_140c44d70_dataPtr*)(&((unsigned long long*)dataPtr)[slotOff]))->generator = listener;
                    ((Struct_140c44d70_dataPtr*)(&((unsigned long long*)dataPtr)[slotOff]))->baseTag = baseTag;
                    ((Struct_140c44d70_dataPtr*)(&((unsigned long long*)dataPtr)[slotOff]))->flags = recordFlags;
                }
            }
            ++stateIdx;
        } while (stateIdx < stateCountL);
    }
    return 1;
}
