// name: BSTArrayBase::Resize  // src: GUESS (confidence: medium) (size at +8, capacity at +0x10, releases tail elements, grows with 25% margin, shrinks below half cap)
// sub_140e5fbb0: vector-like resize; destroys tail elements via sub_140cf3250, shrinks/grows via sub_140e5f5c0, then stores new size at +8.

// Opaque_140e5fbb0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5fbb0_arg;

namespace {
// Struct_140e5fbb0_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5fbb0_vec {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned long long size;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5fbb0_vec) == 0x18, "Struct_140e5fbb0_vec layout");
}
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GArrayDataBase_Reserve_8_5f5c0(void*, void*, unsigned long long);  // 140e5f5c0
extern "C" void sub_140e5fbb0(Struct_140e5fbb0_vec* vec /* src: GUESS (medium) */, Opaque_140e5fbb0_arg* arg /* src: GUESS (low) */, unsigned long long newSize /* src: GUESS (medium) */) {
    unsigned long long size = vec->size;  // src: GUESS (medium) (+8 = element count)
    if (newSize < size) {
        void** tail = (void**)(&((unsigned long long*)vec->entries)[size - 1]);  // src: GUESS (medium) (last element slot)
        unsigned long long remaining = size - newSize;  // src: GUESS (medium)
        if (size != newSize) {
            do {
                // destroy trailing elements, last to first
                if (*tail)
                    RefCountImpl_Release(*tail);
                tail--;
                remaining--;
            } while (remaining);
        }
        // shrink storage when the new size is well under capacity (+0x10 = capacity)
        if (newSize < (vec->capacity) >> 1)
            GArrayDataBase_Reserve_8_5f5c0(vec, arg, newSize);
    } else if (newSize >= vec->capacity) {
        // grow storage with a 25% margin
        GArrayDataBase_Reserve_8_5f5c0(vec, arg, newSize + (newSize >> 2));
    }
    vec->size = newSize;
}
