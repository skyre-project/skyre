// name: RefMatchDispatch  // src: GUESS (confidence: low) (type/name key check, then gated vfunc call on held ref)
#include "types/NiRefObject.h"
#include "types/TESBoundObject.h"
#include "types/InventoryEntryData.h"
#include <intrin.h>
// Matches ref against key's type/name key, runs the gated vfunc dispatch on a held ref, releases it.
#include <windows.h>

namespace {
// Struct_1402974b0_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402974b0_key {
    unsigned int formType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* keyRef;                        // 08  src: GUESS (low)
    void* filterContext;                        // 10  src: GUESS (medium)
    unsigned refHandle;                     // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* filter;                        // 20  src: GUESS (medium)
    int matchCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1402974b0_key) == 0x30, "Struct_1402974b0_key layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" unsigned int InventoryEntryData_GetCountDelta(void* a);  // 140228e80

namespace {
struct RefHold {
    char* p;
    explicit RefHold(char* q) : p(q) {}
    ~RefHold() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

extern "C" bool sub_1402974b0(InventoryEntryData* ref /* src: GUESS (medium) */, Struct_1402974b0_key* key /* src: GUESS (medium) */) {
    char* keyRef = (char*)key->keyRef;  // src: GUESS (medium) (cached ref in key record)
    if (keyRef) {
        if ((char*)ref->object != keyRef)
            return 0;
    } else if ((unsigned)ref->object->formType != key->formType) {
        return 0;
    }
    if (!InventoryEntryData_GetCountDelta(ref))
        return 0;
    ++key->matchCount;
    char* heldRef = 0;  // src: GUESS (medium) (out-param of sub_14017ebe0)
    BSPointerHandleManagerInterface_GetSmartPointer(&key->refHandle, &heldRef);
    RefHold h(heldRef);
    bool matched = (((bool (*)(char*, char*, char*))key->filter))(heldRef, (char*)ref, (char*)key->filterContext);  // src: GUESS (low) (gated dispatch result)
    return matched;  // src: GUESS (low)
}
