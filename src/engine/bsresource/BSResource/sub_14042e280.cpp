// name: BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::OpenEntryStream  // src: GUESS (confidence: medium) (takes the stream cached in the entry, else the archive's by ID, else asks the location to open it)
#include "types/BSResource__StreamBase.h"
#include "polymorphic_object.h"
#include "placeholder_slots.h"
#include "types/Struct_14042d8f0.h"
#include "types/Struct_14042cd50.h"
#include <intrin.h>

namespace {
// Struct_14042e280_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042e280_outRef {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042e280_outRef) == 0x8, "Struct_14042e280_outRef layout");
}

extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* slot, void* newv, void* expected);  // 140151e20
extern "C" unsigned char BSResource_EntryDB_FindById(char* id, long long* out);  // 140ec8b10

namespace {
// Intrusive reference count in the high 20 bits of the dword at +0x10 (one reference = 0x1000).
inline void AddRef(char* pArg) {
    BSResource__StreamBase* p = (BSResource__StreamBase*)pArg;
    long cur = p->flags;
    long seen;
    do {
        seen = cur;
        cur = _InterlockedCompareExchange((volatile long*)&p->flags, seen + 0x1000, seen);
    } while (cur != seen);
}
// Returns true when the last reference was dropped.
inline bool ReleaseIsLast(char* pArg) {
    BSResource__StreamBase* p = (BSResource__StreamBase*)pArg;
    long cur = p->flags;
    long seen;
    long nv;
    do {
        seen = cur;
        nv = seen - 0x1000;
        cur = _InterlockedCompareExchange((volatile long*)&p->flags, nv, seen);
    } while (cur != seen);
    return ((unsigned)nv & 0xFFFFF000u) == 0;
}
// scalar-deleting destructor, vtable slot 0
inline void DeleteObj(char* p) {
    ((PolymorphicObject*)p)->DeletingDtor(1);
}
}  // namespace

// Finds/creates the refcounted object for the key and publishes it: first tries to install our cached
// reference (held) into the slot at key+0x20; when the slot already holds something else (slotValue) that one wins;
// otherwise asks sub_140ec8b10 for an existing one or, failing that, the factory's vtable slot 3 to make it.
// The winner is stored (with a reference) into *outRef and the previous *outRef reference is dropped. Returns 0 on
// success, 1 when there is no factory (factory == 0), 2 when createArg == 0, else the factory's error.
extern "C" unsigned sub_14042e280(Struct_14042cd50* ctx /* src: GUESS (low) */,
                                  Struct_14042d8f0* key /* src: GUESS (medium) */,
                                  char* createArg /* src: GUESS (medium) */,
                                  char* factory /* src: GUESS (medium) */,
                                  Struct_14042e280_outRef* outRef /* src: GUESS (medium) */) {
    unsigned result = 1;  // src: GUESS (medium)
    long long slotValue = 0;  // src: GUESS (medium)
    long long found = 0;  // src: GUESS (medium)
    long long factoryAux = 0;  // src: GUESS (low)
    char* held = 0;  // src: GUESS (medium)
    char* expectedSlot = 0;  // src: GUESS (medium)
    char* initial = (char*)key->stream;  // src: GUESS (medium)
    if (initial) {
        held = initial;
        AddRef(initial);
        expectedSlot = held;
    }
    while (!BSTSmartPointer_CompareExchange_51e20(&key->stream, &expectedSlot, &slotValue) || !held) {
        if (slotValue) {
            char* oldRef = (char*)outRef->entry;  // src: GUESS (medium)
            if ((char*)slotValue == oldRef) {
                result = 0;
                goto cleanup;
            }
            AddRef((char*)slotValue);
            *(long long*)&outRef->entry = slotValue;
            if (oldRef && ReleaseIsLast(oldRef))
                DeleteObj(oldRef);
            held = expectedSlot;
            result = 0;
            goto cleanup;
        }
        if (!found) {
            if (BSResource_EntryDB_FindById((char*)key, &found)) {
                char* candidate = (char*)found;  // src: GUESS (medium)
                if (candidate != held) {
                    char* previous = held;  // src: GUESS (medium)
                    held = candidate;
                    if (candidate)
                        AddRef(candidate);
                    expectedSlot = candidate;
                    if (previous) {
                        if (ReleaseIsLast(previous))
                            DeleteObj(previous);
                        held = expectedSlot;
                    }
                }
            } else {
                if (!factory)
                    goto cleanup;
                factoryAux = 0;
                if (!createArg) {
                    result = 2;
                    goto cleanup;
                }
                result = ((unsigned(__fastcall*)(char*, char*, long long*, long long*, int))(*(const ResourceLoader_vtbl**)factory)->Load)(factory, createArg, &found, &factoryAux, 0);  // class: GUESS (confidence: low) (placeholder: class not known)
                if (result)
                    goto cleanup;
                char* candidate = (char*)found;  // src: GUESS (medium)
                if (candidate != held) {
                    char* previous = held;  // src: GUESS (medium)
                    held = candidate;
                    if (candidate)
                        AddRef(candidate);
                    expectedSlot = candidate;
                    if (previous) {
                        if (ReleaseIsLast(previous))
                            DeleteObj(previous);
                        held = expectedSlot;
                    }
                }
            }
        }
    }
    {
        char* oldRef = (char*)outRef->entry;  // src: GUESS (medium)
        if (held != oldRef) {
            AddRef(held);
            held = expectedSlot;
            outRef->entry = held;
            if (oldRef && ReleaseIsLast(oldRef))
                DeleteObj(oldRef);
        }
        result = 0;
    }
cleanup:
    // drop the local references this call still holds
    if (held && ReleaseIsLast(held))
        DeleteObj(expectedSlot);
    if (found && ReleaseIsLast((char*)found))
        DeleteObj((char*)found);
    if (slotValue && ReleaseIsLast((char*)slotValue))
        DeleteObj((char*)slotValue);
    return result;
}
