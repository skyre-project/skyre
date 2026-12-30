// name: BSPointerHandleManagerInterface::GetSmartPointer  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14018ff80 -- handle -> smart-pointer resolve (LookupREFRByHandle-style).
//   handle layout: low 20 bits = slot index, bits 20..25 = generation.
//   table @DAT_1421a4280: 16-byte entries { u32 flags (bit26 = in-use, bits20..25 = gen); void* obj+0x20 }.
//   *out is a ref-counted smart pointer (refcount dword at obj+0x28, low 10 bits = count; the
//   refcounted sub-object lives at obj+0x20 and its vtable slot 1 deletes the object).
//   Returns true if *out is non-null afterwards; zeroes *handle if the handle is stale.
#include "types/TESObjectREFR.h"
#include "ref_release.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14018ff80_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018ff80_newObj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018ff80_newObj) == 0x2C, "Struct_14018ff80_newObj layout");
}

namespace {
// Struct_14018ff80_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018ff80_out {
    void* reference;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018ff80_out) == 0x8, "Struct_14018ff80_out layout");
}

extern "C" char DAT_1421a4280[];

namespace {
struct Entry {
    unsigned flags;
    unsigned pad;
    char* ptr;
};
struct RC {
    void** vtbl;
    unsigned rc;
};

__forceinline void Release(char* obj /* src: GUESS (medium) */) {
    RC* refc = (RC*)(obj + 0x20);  // refcounted sub-object at +0x20 (src: GUESS (low))
    // lock-free refcount release: xadd(-1); delete via vtable slot 1 when the low 10 bits hit 0
    refs::Release((BSHandleRefObject*)refc);
}
}

extern "C" bool sub_14018ff80(unsigned* handle /* src: GUESS (high) */, Struct_14018ff80_out* out /* src: GUESS (high) */) {
    unsigned handleValue = *handle;  // src: GUESS (low)
    if (handleValue != 0) {
        unsigned slotIndex = handleValue & 0xfffff;  // low 20 bits (src: GUESS (low))
        unsigned generation = handleValue & 0x3f00000;  // bits 20..25 (src: GUESS (low))
        Entry* entry = &((Entry*)BSPointerHandleManager_5_HandleEntries)[slotIndex];  // src: GUESS (low)
        char* prevObj = (char*)out->reference;  // currently held pointer (src: GUESS (low))
        char* entryPtr = entry->ptr;  // src: GUESS (low)
        Struct_14018ff80_newObj* newObj = (Struct_14018ff80_newObj*)(entryPtr - 0x20);  // object base is entry ptr minus sub-object offset (src: GUESS (low))
        if (entryPtr == 0) newObj = 0;
        if (prevObj != (char*)newObj) {
            if (newObj) _InterlockedIncrement((volatile long*)&newObj->refCount);
            out->reference = newObj;
            if (prevObj) Release(prevObj);
        }
        if (((entry->flags >> 0x1a) & 1) &&
            (entry->flags & 0x3f00000) == generation &&
            (((TESObjectREFR*)out->reference)->_refCount >> 0xb) == slotIndex)
            goto done;
        *handle = 0;  // stale handle
    }
    {
        char* prevObj = (char*)out->reference;  // src: GUESS (low)
        if (prevObj) {
            out->reference = 0;
            Release(prevObj);
        }
    }
done:
    return out->reference != nullptr;
}
