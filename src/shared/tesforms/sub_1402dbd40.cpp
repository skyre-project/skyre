// name: ScatterTable_FindRefByBaseFormType  // src: GUESS (confidence: low) (walks 16-byte scatter slots, refcounts matches, stores first ref whose base form type matches)
// sub_1402dbd40: scatter-table visitor finding a matching reference by form type
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1402dbd40_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dbd40_baseForm {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402dbd40_baseForm) == 0x1B, "Struct_1402dbd40_baseForm layout");
}

namespace {
// Struct_1402dbd40_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dbd40_refObj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x14];
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* baseForm;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1402dbd40_refObj) == 0x48, "Struct_1402dbd40_refObj layout");
}

namespace {
struct Struct_1402dbd40_oldRef;
}

namespace {
// Struct_1402dbd40_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dbd40_outPtr {
    Struct_1402dbd40_oldRef* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1402dbd40_outPtr) == 0x8, "Struct_1402dbd40_outPtr layout");
}

namespace {

struct HandleRef {
    void* vtbl;
    volatile long refCount;
};

__forceinline void ReleaseRef(char* p /* src: GUESS (low) */) {
    HandleRef* h = (HandleRef*)(p + 0x20);
    if ((_InterlockedDecrement(&h->refCount) & 0x3FF) == 0) {
        ((NiRefObject*)h)->DeleteThis();
    }
}

struct RefPtr {
    char* p;
    __forceinline RefPtr(char* a /* src: GUESS (low) */) : p(a) {
        if (a) _InterlockedIncrement((volatile long*)(a + 0x28));
    }
    __forceinline ~RefPtr() {
        if (p) ReleaseRef(p);
    }
};

struct Table {
    uint32_t pad0;
    uint32_t cap;
    uint64_t pad8[3];
    char** entries;
};

struct Visitor {
    char** outPtr;
    uint8_t* formType;
    uint8_t* checkFlag;
};

}  // namespace

extern "C" int sub_1402dbd40(Table* table /* src: GUESS (medium) */, Visitor** visitorSlot /* src: GUESS (medium) */) {
    char** cursor = nullptr;  // src: GUESS (medium) (walks table entries in 16-byte slots)
    uintptr_t scanEnd = 0;  // src: GUESS (medium) (end of entry array)
    char** base = table->entries;  // src: GUESS (medium) (start of entry array)
    bool keepGoing = true;  // src: GUESS (medium) (cleared once a match is stored)
    char** end;  // src: GUESS (medium) (one past last entry)

    // Skip empty slots: an entry is live when its second word is non-null.
    if (base) {
        scanEnd = (uintptr_t)base + 0x10ULL * table->cap;
        bool found = false;  // src: GUESS (medium) (first live slot found)
        cursor = base;
        do {
            if ((uintptr_t)cursor >= scanEnd)
                break;
            if (cursor[1])
                found = true;
            else
                cursor += 2;
        } while (!found);
        end = (char**)((uintptr_t)base + 0x10ULL * table->cap);
    } else {
        end = nullptr;
    }

    while (cursor != end && keepGoing) {
        {
            // Hold a reference to the current entry for the duration of the visit.
            RefPtr ref(*cursor);  // src: GUESS (medium) (strong ref to current entry)
            RefPtr* volatile holdRef = &ref;  // src: GUESS (low) (keeps ref alive across the visit)
            (void)holdRef;
            Visitor* visitor = *visitorSlot;  // src: GUESS (medium) (visitor state read from slot)
            Struct_1402dbd40_refObj* refObj = (Struct_1402dbd40_refObj*)ref.p;  // src: GUESS (medium) (object held by the ref)
            if (refObj) {
                Struct_1402dbd40_baseForm* baseForm = (Struct_1402dbd40_baseForm*)refObj->baseForm;  // src: GUESS (medium) (base form of the object)
                if (baseForm) {
                    if (!*visitor->checkFlag || ((refObj->formFlags >> 5) & 1) == 0) {
                        if (baseForm->formType == *visitor->formType) {
                            Struct_1402dbd40_outPtr* outPtr = (Struct_1402dbd40_outPtr*)visitor->outPtr;  // src: GUESS (medium) (destination slot)
                            char* oldRef = (char*)outPtr->ref;  // src: GUESS (medium) (previously stored ref)
                            if (oldRef != (char*)refObj) {
                                _InterlockedIncrement((volatile long*)&refObj->refCount);
                                *(char**)&outPtr->ref = (char*)refObj;
                                if (oldRef) {
                                    ReleaseRef(oldRef);
                                }
                            }
                        }
                    }
                }
            }
            keepGoing = (*visitor->outPtr == nullptr);
        }
        do {
            cursor += 2;
        } while ((uintptr_t)cursor < scanEnd && !cursor[1]);
    }
    return keepGoing;  // src: GUESS (low)
}
