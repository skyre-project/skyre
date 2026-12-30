// name: hkpAabbPhantom::removeOverlappingCollidable  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xa of hkpPhantom; Havok's name for it; CommonLib: RemoveOverlappingCollidable)
// locals: src: GUESS (confidence: medium) (named from their use)
// Remove pointer from array at +0x110 (count +0x118), notify listeners at +0xD0 via vslot 1, set flag +0x120.
#include "types/hkpCollidable.h"
#include "types/hkpAabbPhantom.h"
extern "C" void sub_140b4ec60(hkpAabbPhantom* self, hkpCollidable* val /* src: LE_MAP */) {
    hkpAabbPhantom* p = self;
    int foundIndex = 0;
    if (self->overlappingCollidables.size <= 0) {
    LABEL_5:
        foundIndex = -1;
    } else {
        long long cnt = self->overlappingCollidables.size;
        long long probe = 0;
        void** cursorPtr = (void**)self->overlappingCollidables.data;
        while (*cursorPtr != val) {
            ++foundIndex;
            ++probe;
            ++cursorPtr;
            if (probe >= cnt)
                goto LABEL_5;
        }
    }
    // splitlocal_fix: retail stack record rsp+0x20..0x31 {eventRecord +0x0, hasIndex +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x20];
    using slf_v12_t0 = void* [2];
    slf_v12_t0& eventRecord = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x10, "splitlocal_fix: eventRecord overruns its retail slot");
    using slf_v12_t1 = bool;
    slf_v12_t1& hasIndex = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x10);
    static_assert(sizeof(slf_v12_t1) <= 0x1, "splitlocal_fix: hasIndex overruns its retail slot");
    eventRecord[1] = val;
    eventRecord[0] = (void*)self;
    hasIndex = foundIndex >= 0;
    long long i = (long long)(self->overlapListeners.size - 1);
    for (; i >= 0; --i) {
        void** arr = (void**)self->overlapListeners.data;
        void* listenerObj = arr[i];
        if (listenerObj)
            (*(void (**)(void*, void*))(*(char**)listenerObj + 8))(listenerObj, eventRecord);
    }
    if (foundIndex >= 0) {
        int n = --self->overlappingCollidables.size;
        if (n != foundIndex) {
            void** arr = (void**)self->overlappingCollidables.data;
            arr[foundIndex] = arr[n];
        }
        p->orderDirty = 1;
    }
}
