// name: ResolveObjectHandle  // src: GUESS (confidence: low) (resolves handle key through global manager table at +0xd0, writes out-ptr, releases prior stored obj)
// sub_140bc5420 -- resolve a 64-bit handle key through the global manager's table and fetch/ack; clears out-ptr on failure paths.
#include "types/BSResourceCacheEntry.h"
#include "types/Struct_140bc6940.h"
#include "global_names.h"  // global names
struct BSResourceCacheEntry;

namespace {
// Struct_140bc5420_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc5420_manager {
    unsigned char _pad_0[0xD0];
    unsigned char entryCache[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc5420_manager) == 0xD8, "Struct_140bc5420_manager layout");
}

// Opaque_140bc5420_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc5420_ctx;

namespace {
// Struct_140bc5420_handleKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc5420_handleKey {
    long long keyLow;                    // 00  src: GUESS (low)
    long long keyHigh;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc5420_handleKey) == 0x10, "Struct_140bc5420_handleKey layout");
}
extern "C" char ReturnFalse_cdbb0();  // 140ecdbb0
extern "C" char BSResource_EntryCache_FindOrCreateEntry(void*, void*, void*, unsigned char);  // 140bc80a0
extern "C" unsigned int sub_140bc7980(void*, void*, BSResourceCacheEntry*, void*, void*);
extern "C" unsigned int BSResource_EntryDB_BShkbHkxDB_DBTraits_RequestEntry(void*, const char*, void*, void*, int, const void*);  // 140bc8d50
extern "C" int sub_140bc94a0(void*, void*, bool);
extern "C" void BSResource_DecRefAndRelease(void*);  // 140bc8780
extern "C" void* DAT_1432045f0;
extern "C" void (*DAT_142079500)();
extern "C" int sub_140bc5420(Struct_140bc5420_handleKey* handleKey /* src: GUESS (medium) */, Struct_140bc6940** outPtr /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (low) */, Opaque_140bc5420_ctx* ctx /* src: GUESS (low) */) {
    int rc = 1;  // src: GUESS (medium) result code, 1 = default success
    if (handleKey->keyLow != 0 || (int)handleKey->keyHigh != 0) {
        char isAltMode = ReturnFalse_cdbb0();  // src: GUESS (low)
        Struct_140bc5420_manager* manager = (Struct_140bc5420_manager*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium) global manager, table at +0xd0
        BSResourceCacheEntry* resolved = 0;  // src: GUESS (medium)
        if (isAltMode == 0) {
            if (BSResource_EntryCache_FindOrCreateEntry(&manager->entryCache, handleKey, &resolved, flags))
                rc = sub_140bc7980(&manager->entryCache, 0, resolved, outPtr, ctx);
        } else {
            if (BSResource_EntryCache_FindOrCreateEntry(&manager->entryCache, handleKey, &resolved, flags)) {
                rc = BSResource_EntryDB_BShkbHkxDB_DBTraits_RequestEntry(&manager->entryCache, 0, resolved, outPtr, 1, ctx);
                if (rc == 6) BSResource_IEntryDB_QRequestQueuedCB_instance();
            }
            if (rc == 6) rc = sub_140bc94a0(BSResource_EntryDB_BShkbHkxDB_pInstance, outPtr, 0);
        }
        if (rc != 0 && (*outPtr) != nullptr) {
            Struct_140bc6940* staleObj = *outPtr;  // src: GUESS (medium) object previously stored in out-ptr
            *outPtr = 0;
            BSResource_DecRefAndRelease(staleObj);
        }
    }
    return rc;
}
