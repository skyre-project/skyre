// name: hkpConstraintInstance::addConstraintListener  // src: HAVOK_SDK (declared in hkpConstraintInstance.h; takes a free place in the listener array or adds one)
// locals: src: GUESS (confidence: medium) (named from their use)
// Find first null slot in pointer array at self+0x40 (count at +0x48), store val; grow and append if full.
#include "types/hkpWorldObject.h"
#include "types/hkpConstraintInstance.h"
extern "C" void hkSmallArrayUtil_reserveMore(hkpWorldObject* arr, int elemSize);  // 140c02080
extern "C" void* sub_140b63b30(hkpConstraintInstance* self, void* listener) {
    int size = self->listeners.size;
    hkpWorldObject* listeners = (hkpWorldObject*)&self->listeners;
    int r = 0;
    void** data0;
    if (size <= 0)
        goto L5;
    data0 = (void**)(*(void**)listeners);
    {
        unsigned long long* cursor = (unsigned long long*)data0;
        while (*cursor) {
            r++;
            cursor++;
            if (r >= size)
                goto L5;
        }
    }
    if (r >= 0) {
        data0[r] = listener;
        return (void*)(long long)r;
    }
L5:
    if ((unsigned short)size == ((unsigned short)listeners->referenceCount & 0x3FFF))
        hkSmallArrayUtil_reserveMore(listeners, 8);
    {
        unsigned short c = listeners->memSizeAndFlags;
        void** d = (void**)(*(void**)listeners);
        d[c] = listener;
        (listeners->memSizeAndFlags)++;
        return d;
    }
}
