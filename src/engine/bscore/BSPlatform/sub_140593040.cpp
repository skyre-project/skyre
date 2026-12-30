// name: ReleaseNodeAndTestKind  // src: GUESS (confidence: low) (switches on node kind at +0x18 for a bool result, releases refcounted ptr at handle[1])
#include "types/NiRefObject.h"
#include <intrin.h>
struct MarketplaceContentRecord;

namespace {
// Struct_140593040_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140593040_node {
    unsigned char _pad_0[0x18];
    int kind;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1C];
    unsigned char contentRecord[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140593040_node) == 0x40, "Struct_140593040_node layout");
}

// Opaque_140593040_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140593040_ctx;

namespace {
// Struct_140593040_nodeHandle: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140593040_nodeHandle {
    void* node;                        // 00  src: GUESS (medium)
    void* keepAlive;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140593040_nodeHandle) == 0x10, "Struct_140593040_nodeHandle layout");
}
// sub_140593040: classify node kind at +0x18 (returns bool), optional call on kind 0, release refcounted ptr at nodeHandle[1].
extern "C" long long MarketplaceContent_AddOrUpdate(MarketplaceContentRecord* p);  // 140586cf0

extern "C" unsigned char sub_140593040(Opaque_140593040_ctx* ctx /* src: GUESS (low) */, Struct_140593040_nodeHandle* nodeHandle /* src: GUESS (low) */) {
    Struct_140593040_node* node = (Struct_140593040_node*)nodeHandle->node;  // src: GUESS (medium)
    int kind = node->kind;  // src: GUESS (medium)
    unsigned char result;  // src: GUESS (medium)
    switch (kind) {
    case 0:
    case 0x24:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x41:
    case 0x43:
    case 0x55:
    case 0x6F:
    case 0x70:
    case 0x87:
    case 0x91:
    case 0xAC:
        result = 1;
        break;
    default:
        result = 0;
        break;
    }
    if (kind == 0)
        MarketplaceContent_AddOrUpdate((MarketplaceContentRecord*)&node->contentRecord);
    {
        // refcounted release: free when the strong count hits zero, then the weak count
        NiRefObject* refPtr = (NiRefObject*)nodeHandle->keepAlive;  // src: GUESS (medium)
        if (refPtr) {
            if (_InterlockedDecrement((volatile long*)&refPtr->_refCount) == 0) {
                ((void (*)(void*))(*(const NiRefObject_vtbl**)refPtr)->__vecDelDtor)(refPtr);
                if (_InterlockedExchangeAdd((volatile long*)&refPtr->unk0C, -1) == 1)
                    refPtr->DeleteThis();
            }
        }
    }
    return result;
}
