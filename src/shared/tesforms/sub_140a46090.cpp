// name: Papyrus_ObjectReference_IsFurnitureInUse  // src: EXE (Papyrus native registration "ObjectReference"."IsFurnitureInUse")
#include "types/NiRefObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
struct BSExtraData;
struct ExtraReservedMarkers;
struct TESFurniture;
struct TESObjectREFR;

namespace {
// Struct_140a46090_refHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a46090_refHandle {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a46090_refHandle) == 0x2C, "Struct_140a46090_refHandle layout");
}
// sub_140a46090: scan 0x19 slots of a3's bitset under lock a3+0x88; returns true if any slot is set and handled.
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(TESObjectREFR* a);  // 1402ffa40
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned long long typeId);  // 14017e840
extern "C" bool TESFurniture_GetMarkerEnabled(TESFurniture* p, unsigned int a);  // 14026e720
extern "C" unsigned char TESObjectREFR_GetMarkerUsed(TESObjectREFR* self, unsigned int a, unsigned char flag);  // 1402ff030
extern "C" unsigned int* sub_1401824d0(ExtraReservedMarkers* self, void* out, int key);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0

namespace {
struct LockGuard {
    unsigned* p;
    ~LockGuard() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}

extern "C" bool sub_140a46090(BSScript__Internal__VirtualMachine* unusedArg1 /* src: GUESS (low) */, void* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (high) */, unsigned char skipLookup /* src: GUESS (low) */) {
    long long objRef;  // src: GUESS (low)
    long long* scanData;  // src: GUESS (low)
    bool anyHandled;  // src: GUESS (medium)
    int keepScanning;  // src: GUESS (medium)
    unsigned slot;  // src: GUESS (high)
    Struct_140a46090_refHandle* refHandle = 0;  // src: GUESS (medium)
    unsigned resultBuf[2];  // src: GUESS (low)
    (void)unusedArg1;
    (void)unusedArg2;
    if (!TESObjectREFR_IsFurniture_ffa40(self))
        return false;
    objRef = (long long)self->data.objectReference;
    {
        unsigned* lock = (unsigned*)&self->extraList._lock;  // src: GUESS (medium)
        BSReadWriteLock_LockForRead(lock);
        LockGuard g{lock};
        if (skipLookup)
            scanData = nullptr;
        else
            scanData = (long long*)BaseExtraList_GetExtraByType(&self->extraList, 0x7E);
        anyHandled = false;
        keepScanning = 1;
        slot = 0;
        do {
            if (slot >= 0x19)
                break;
            if (TESFurniture_GetMarkerEnabled((TESFurniture*)objRef, slot)) {
                if (anyHandled || TESObjectREFR_GetMarkerUsed(self, slot, 1)) {
                    anyHandled = true;
                } else if (scanData) {
                    unsigned* handleOut = sub_1401824d0((ExtraReservedMarkers*)scanData, resultBuf, slot);  // src: GUESS (medium)
                    refHandle = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(handleOut, &refHandle);
                    anyHandled = refHandle != 0;
                    if (refHandle) {
                        char* holder = (char*)&refHandle->handleRefObject;  // src: GUESS (low)
                        if ((_InterlockedDecrement((volatile long*)&refHandle->refCount) & 0x3FF) == 0)
                            ((NiRefObject*)holder)->DeleteThis();
                    }
                }
                keepScanning = !anyHandled;
            }
            ++slot;
        } while (keepScanning == 1);
        return anyHandled;  // src: GUESS (low)
    }
}
