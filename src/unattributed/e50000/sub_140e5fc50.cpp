// name: BSTArrayBase::Resize  // src: GUESS (confidence: medium) (shrinks by releasing tail pointer slots, grows with n+n/4 headroom, calls a realloc helper, and sets)
// Vector-like resize: shrink destroys tail slots and maybe reallocs; grow reserves n+n/4 when at capacity.

namespace {
// Struct_140e5fc50_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5fc50_vec {
    long long entries;                    // 00  src: GUESS (medium)
    long long size;                    // 08  src: GUESS (medium)
    long long capacity;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5fc50_vec) == 0x18, "Struct_140e5fc50_vec layout");
}
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GArrayDataBase_Reserve_8_5f660(void*, __int64, unsigned long long);  // 140e5f660

extern "C" void sub_140e5fc50(Struct_140e5fc50_vec* vec /* src: GUESS (medium) */, __int64 item /* src: GUESS (low) */, unsigned __int64 newSize /* src: GUESS (medium) */) {
    unsigned __int64 oldSize = vec->size;  // src: GUESS (medium)
    if (newSize < oldSize) {
        __int64* slot = (__int64*)(vec->entries + 8 * (oldSize - 1));  // src: GUESS (medium)
        size_t remaining = oldSize - newSize;  // src: GUESS (medium)
        if (remaining) {
            do {
                if (*slot)
                    RefCountImpl_Release((void*)*slot);
                slot--;
                --remaining;
            } while (remaining);
        }
        // Shrunk well below capacity: let the helper reallocate down.
        if (newSize < ((unsigned __int64)vec->capacity >> 1))
            GArrayDataBase_Reserve_8_5f660(vec, item, newSize);
    } else {
        // Growing into full capacity: reserve with 25% headroom.
        if (newSize >= (unsigned __int64)vec->capacity)
            GArrayDataBase_Reserve_8_5f660(vec, item, newSize + (newSize >> 2));
    }
    vec->size = newSize;
}
