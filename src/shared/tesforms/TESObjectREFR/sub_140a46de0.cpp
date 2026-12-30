// name: Papyrus_ObjectReference_PlaceAtMe  // src: EXE (Papyrus native registration "ObjectReference"."PlaceAtMe")
// sub_140a46de0 -- place `count` (a5) copies of base form a4 at ref a3 via sub_1401bc1c0 (TESDataHandler place-at-me), or
// expand a leveled list (types 0x2c / 0x35) into a scrap array first and place each entry. Returns the last placed ref
// (vfunc 0x448 / sub_1409cf6e0 notified when a7), or 0. The scrap array is ONE 0x20 stack object {heap, buf, cap, pad,
// size[2]} (retail rbp-0x41); sub_140ce0970 zeroes size[0].
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a46de0_entries: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a46de0_entries {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140a46de0_buf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a46de0_buf {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140a46de0_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a46de0_unk40 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a46de0_unk40) == 0x1B, "Struct_140a46de0_unk40 layout");
}

namespace {
// Struct_140a46de0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a46de0_form {
    unsigned char _pad_0[0x30];
    long long leveledList;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a46de0_form) == 0x38, "Struct_140a46de0_form layout");
}

namespace {
// Struct_140a46de0_placedRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a46de0_placedRef {
    unsigned char _pad_0[0x40];
    char* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a46de0_placedRef) == 0x48, "Struct_140a46de0_placedRef layout");
}

extern "C" char DAT_1419ab4c0[];
extern "C" char DAT_1419ab4e0[];
extern "C" char DAT_1419ab4f8[];
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" long long DAT_14219ded8;

extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(void* a, unsigned* out);  // 140164c80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned* TESDataHandler_CreateReferenceAtLocation(long long param_1, unsigned* outRef, char* form, float* pos, unsigned* rot, void* cell, void* world, long long reuseRef, long long primitive, long long linkedRoom, char isPersistent, char clearsFlag);  // 1401bc1c0
extern "C" void TESLeveledList_CalculateCurrentFormList(long long* list, unsigned short level, unsigned short count, long long accum, int mode,
                                                        unsigned char flag);
extern "C" void SkyrimScript_LogFormError(TESForm* item, void* a2, BSScript__Internal__VirtualMachine* obj, int a4, unsigned a5);  // 1409cf6e0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

namespace {
struct ScrapAnchor {
    long long heap;
    char* buf;
    unsigned cap;
    unsigned pad;
    unsigned sz[2];
};
// Drops one reference on a refcounted object at p+0x28; frees via vfunc 8 at the control block when it hits zero.
inline void release(TESObjectREFR* obj /* src: GUESS (medium) */) {
    if (obj && (_InterlockedDecrement((volatile long*)&obj->_refCount) & 0x3ff) == 0)
        ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*obj)))->DeleteThis();
}
}

extern "C" TESObjectREFR* /* src: LE_MAP */ sub_140a46de0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned notifyArg /* src: GUESS (low) */, TESObjectREFR* anchorRef /* src: GUESS (medium) */, TESForm* form /* src: GUESS (high) */, unsigned copyCount /* src: GUESS (medium) */, unsigned char jitterFlag /* src: GUESS (low) */, char wantNotify /* src: GUESS (medium) */) {
    char* placed = 0;  // src: GUESS (medium)
    if (!form) {
        self->PostErrorToLogger_2((const char*)str_CannotPlaceANoneObject, notifyArg, 2);
        return (TESObjectREFR*)placed;  // src: GUESS (low)
    }
    unsigned long long remaining = copyCount;  // src: GUESS (medium)
    if (!copyCount) return (TESObjectREFR*)placed;
    unsigned handleTmp;  // src: GUESS (low)
    unsigned* handleBuf = ExtraDataList_GetContainerReferenceHandle(&anchorRef->extraList, &handleTmp);  // src: GUESS (medium)
    TESObjectREFR* placeAt = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleBuf, (char**)&placeAt);
    if (!placeAt && anchorRef) {
        _InterlockedIncrement((volatile long*)&anchorRef->_refCount);
        placeAt = anchorRef;
    }
    unsigned lastHandle = 0;  // src: GUESS (medium)
    unsigned char formTypeByte = form->formType;  // src: GUESS (high)
    if (formTypeByte == 0x2c || formTypeByte == 0x35) {
        unsigned short listLevel = anchorRef->GetCalcLevel(false);  // src: GUESS (medium)
        ScrapAnchor scrap;  // src: GUESS (medium)
        scrap.heap = 0;
        scrap.buf = 0;
        scrap.cap = 0;
        BSTArrayBase_ctor((char*)scrap.sz);
        void* scrapFunctor[2];  // src: GUESS (medium)
        scrapFunctor[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        scrapFunctor[1] = &scrap;
        BSTArrayBase_InitialReserve(scrap.sz, (void***)scrapFunctor, 0x10, 0x28);
        scrapFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        TESLeveledList_CalculateCurrentFormList(&((Struct_140a46de0_form*)form)->leveledList, listLevel, remaining, (long long)&scrap, 0, 1);
        unsigned entryIdx = 0;  // src: GUESS (medium)
        char* entries = scrap.buf;  // src: GUESS (medium)
        if (scrap.sz[0]) {
            do {
                unsigned long long entryOff = 0x28ull * entryIdx;  // src: GUESS (medium)
                if (*(long long*)(entryOff + entries) && ((Struct_140a46de0_entries*)((char*)entries + entryOff))->count > 0) {
                    do {
                        char* cellPtr = (char*)placeAt->parentCell;  // src: GUESS (medium)
                        long long dataHandler = g_pTESDataHandler;  // src: GUESS (medium)
                        TESWorldSpace* worldPtr = placeAt->GetWorldSpace();  // src: GUESS (medium) [retyped worldPtr -> TESWorldSpace: GUESS (confidence: medium), read off the code]
                        unsigned placeTmp;  // src: GUESS (low)
                        lastHandle = *TESDataHandler_CreateReferenceAtLocation(dataHandler, &placeTmp, *(char**)(entryOff + entries), &placeAt->data.location.x,
                                                                               (unsigned*)&placeAt->data.angle.x, cellPtr, worldPtr, 0, 0, 0, jitterFlag, 1);  // src: GUESS (confidence: medium) (read off the code: member none)
                        --((Struct_140a46de0_buf*)((char*)scrap.buf + entryOff))->count;
                        entries = scrap.buf;
                    } while (((Struct_140a46de0_entries*)((char*)entries + entryOff))->count > 0);
                }
                ++entryIdx;
            } while (entryIdx < scrap.sz[0]);
        }
        if (entries) {
            BSScrapArrayAllocator_Deallocate(&scrap);
            scrap.sz[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0(scrap.sz);
    } else if (form->IsBoundObject()) {
        do {
            char* cellPtr = (char*)placeAt->parentCell;  // src: GUESS (medium)
            long long dataHandler = g_pTESDataHandler;  // src: GUESS (medium)
            TESWorldSpace* worldPtr = placeAt->GetWorldSpace();  // src: GUESS (medium)
            unsigned placeTmp;  // src: GUESS (low)
            lastHandle = *TESDataHandler_CreateReferenceAtLocation(dataHandler, &placeTmp, (char*)form, &placeAt->data.location.x,
                                                                   (unsigned*)&placeAt->data.angle.x, cellPtr, worldPtr, 0, 0, 0, jitterFlag, 1);
            --remaining;
        } while (remaining);
    } else {
        SkyrimScript_LogFormError(form, str_CannotBePlaced, self, notifyArg, 2);
        release(placeAt);
        return (TESObjectREFR*)placed;  // src: GUESS (low)
    }
    if (lastHandle) {
        Struct_140a46de0_placedRef* placedRef = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&lastHandle, (char**)&placedRef);
        placed = (char*)placedRef;
        if (placedRef && wantNotify) {
            if (((Struct_140a46de0_unk40*)placedRef->baseObject)->formType == 0x57)
                SkyrimScript_LogFormError((TESForm*)placedRef, str_CannotBeInitiallyDisabledAsItIsAnExplosion, self, notifyArg, 1);
            else
                ((TESObjectREFR*)placedRef)->Disable();  // class: RECORDED (receiver seen in the original game)
        }
        release((TESObjectREFR*)placedRef);
    }
    release(placeAt);
    return (TESObjectREFR*)placed;  // src: GUESS (low)
}
