// name: BSResource::GetOrLoadCachedEntry  // src: GUESS (confidence: low) (atomically swaps the entry at slot+0x20, falls back to FindById, then the loader vtable +0x18, publi)
// sub_1411768e0: intrusive-refcounted (count at +0x10, step 0x1000, vtable slot 0 = deleting dtor) cache lookup/publish:
// atomically swaps the cached entry at a2+0x20, loads it via sub_140ec8b10 or the a4 loader (vtable +0x18) when missing,
// stores the result into *a5 and returns 0 (ok), 1 (no loader) or 2 (no path) / the loader's error.
#include "types/BSResource__StreamBase.h"
#include "polymorphic_object.h"
#include "types/BSResource__Location.h"
#include "types/Struct_141176d30.h"
#include "types/BSResourceLoadContext.h"
#include <intrin.h>

namespace {
// Struct_1411768e0_outEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411768e0_outEntry {
    void* published;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1411768e0_outEntry) == 0x8, "Struct_1411768e0_outEntry layout");
}

// Opaque_1411768e0_loaded: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411768e0_loaded;

extern "C" bool BSResource_EntryDB_FindById(char* cacheSlot /* src: GUESS (medium) */, char** out /* src: GUESS (low) */);  // 140ec8b10

namespace {
__forceinline void AddRef(BSResource__StreamBase* obj /* src: GUESS (medium) */) {
    int count = obj->flags;  // src: GUESS (low)
    int expected;  // src: GUESS (low)
    do {
        expected = count;
        count = _InterlockedCompareExchange((volatile long*)&obj->flags, count + 0x1000, count);
    } while (count != expected);
}
__forceinline void Release(BSResource__StreamBase* obj /* src: GUESS (medium) */) {
    int count = obj->flags;  // src: GUESS (low)
    int expected, next;  // src: GUESS (low)
    do {
        expected = count;
        next = count - 0x1000;
        count = _InterlockedCompareExchange((volatile long*)&obj->flags, count - 0x1000, count);
    } while (count != expected);
    if ((next & 0xFFFFF000) == 0)
        ((void (*)(char*, long long))(*(const PolymorphicObject_vtbl**)(char*)obj)->DeletingDtor)((char*)obj, 1);
}
__forceinline void Assign(char*& slot /* src: GUESS (medium) */, char* value /* src: GUESS (medium) */) {
    if (value != slot) {
        char* prev = slot;  // src: GUESS (low)
        slot = value;
        if (value)
            AddRef((BSResource__StreamBase*)value);
        if (prev)
            Release((BSResource__StreamBase*)prev);
    }
}
}

extern "C" unsigned sub_1411768e0(BSResourceLoadContext* ctx /* src: GUESS (low) */, Struct_141176d30* cacheSlot /* src: GUESS (medium) */, long long path /* src: GUESS (medium) */, BSResource__Location* loader /* src: GUESS (medium) */, Struct_1411768e0_outEntry* outEntry /* src: GUESS (medium) */) {
    unsigned status = 1;  // 1 = no loader unless set below (src: GUESS (low))
    char* published = 0;  // entry we handed back to the caller (src: GUESS (low))
    Opaque_1411768e0_loaded* loaded = 0;  // result of the lookup or loader (src: GUESS (low))
    char* held = 0;  // reference we hold while trying to publish (src: GUESS (low))
    char* cur = (char*)cacheSlot->stream;  // src: GUESS (low)
    if (cur) {
        held = cur;
        AddRef((BSResource__StreamBase*)held);
    }
    for (;;) {
        char* observed = (char*)cacheSlot->stream;  // src: GUESS (low)
        char* prev = (char*)_InterlockedCompareExchange64((volatile long long*)&cacheSlot->stream, (long long)held, (long long)observed);  // src: GUESS (low)
        if (prev) {
            AddRef((BSResource__StreamBase*)prev);
            published = prev;
        }
        if (published == observed) {
            if (observed != held) {
                if (held)
                    AddRef((BSResource__StreamBase*)held);
                if (observed)
                    Release((BSResource__StreamBase*)observed);
            }
            if (held)
                break;
        }
        if (published) {
            char* prevOut = (char*)outEntry->published;  // src: GUESS (low)
            if (published != prevOut) {
                AddRef((BSResource__StreamBase*)published);
                outEntry->published = published;
                if (prevOut)
                    Release((BSResource__StreamBase*)prevOut);
            }
            status = 0;
            goto done;
        }
        if (!loaded) {
            if (BSResource_EntryDB_FindById((char*)cacheSlot, (char**)&loaded /* src: GUESS (low) */)) {
                Assign(held, (char*)loaded);
            } else {
                if (!loader)
                    goto done;
                long long loadExtra = 0;  // extra out-argument for the loader  // src: GUESS (low)
                if (!path) {
                    status = 2;
                    goto done;
                }
                status = ((unsigned int (*)(char*, long long, char**, long long*, int))(*(const BSResource__Location_vtbl**)loader)->DoCreateStream)((char*)loader, path, (char**)&loaded, &loadExtra, 0);
                if (status)
                    goto done;
                Assign(held, (char*)loaded);
            }
        }
    }
    {
        char* prevOut = (char*)outEntry->published;  // src: GUESS (low)
        if (held != prevOut) {
            AddRef((BSResource__StreamBase*)held);
            outEntry->published = held;
            if (prevOut)
                Release((BSResource__StreamBase*)prevOut);
        }
        status = 0;
    }
done:
    if (held)
        Release((BSResource__StreamBase*)held);
    if (loaded)
        Release((BSResource__StreamBase*)loaded);
    if (published)
        Release((BSResource__StreamBase*)published);
    return status;  // src: GUESS (low)
}
