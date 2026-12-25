// name: GFxTextLineBuffer::ResetCache  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxTextLineBuffer::ResetCache(void))
// sub_140e33a40: clears a1->0x18 after optionally invoking sub_140e70130(a1->0x20, a1->0x18).
#include "skd_ints.h"
#include "types/GFxTextLineBuffer.h"
// Opaque_140e33a40_callbackObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e33a40_callbackObj;
extern "C" void GFxFontCacheManagerImpl_ReleaseBatchPackage(void* a, void* b);  // 140e70130
extern "C" long long sub_140e33a40(GFxTextLineBuffer* self) {
    s64 returnValue;  // src: GUESS (medium) (never written before return)
    Opaque_140e33a40_callbackObj* callbackObj = (Opaque_140e33a40_callbackObj*)((self->pCacheManager));  // src: GUESS (low)
    if (callbackObj)
        GFxFontCacheManagerImpl_ReleaseBatchPackage(callbackObj, (self->pBatchPackage));
    (self->pBatchPackage) = 0;
    return returnValue;  // src: GUESS (low)
}
