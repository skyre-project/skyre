// name: NiTPrimitiveArray::InsertPointer  // src: GUESS (confidence: low) (vtable at +0 and cap/len/grow fields suggest NiTPrimitiveArray; reuses first null slot, else grows a)
// sub_140854a60 -- insert a non-null pointer into a growable pointer table
// (first free slot in [0,len), else append/grow with cap = cap+grow+len).
#include <intrin.h>

namespace {
// Struct_140854a60_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140854a60_slot {
    void* newItem;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140854a60_slot) == 0x8, "Struct_140854a60_slot layout");
}

// Opaque_140854a60_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140854a60_old;

// Opaque_140854a60_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140854a60_value;

extern "C" long long crt_NiMalloc(long long size);  // 140eac790
extern "C" void crt_NiFree(const char* p);  // 140eaca30

namespace {
struct PtrTable {
    void* vtbl;                         // +0x00 (NiTPrimitiveArray vtable; was missing -> every field read 8 bytes early)
    void** arr;                         // +0x08
    unsigned short cap;                 // +0x10
    unsigned short len;                 // +0x12
    unsigned short count;               // +0x14
    unsigned short grow;                // +0x16
};
}

extern "C" unsigned int sub_140854a60(PtrTable* table /* src: GUESS (medium) */, Struct_140854a60_slot* slot /* src: GUESS (medium) */) {
    Opaque_140854a60_value* value = (Opaque_140854a60_value*)slot->newItem;  // src: GUESS (medium)
    if (value == nullptr) return 0xFFFFFFFFu;

    unsigned short len = table->len;
    unsigned short idx = 0;  // src: GUESS (medium)
    if (len != 0) {
        do {
            // reuse the first free slot below len
            if (table->arr[idx] == nullptr) {
                table->arr[idx] = value;
                table->count = table->count + 1;
                return idx;  // src: GUESS (low)
            }
            idx = idx + 1;
        } while (idx < len);
    }

    unsigned int oldLen = len;  // src: GUESS (medium)
    if (table->cap <= len) {
        unsigned int newCap = (unsigned int)table->grow + (unsigned int)len;
        if (newCap != table->cap) {
            unsigned short nu = newCap;
            if (newCap < oldLen) {
                // shrinking: clear entries beyond the new length
                for (unsigned short k = nu; k < table->len; ++k) {
                    if (table->arr[k] != nullptr) {
                        table->arr[k] = nullptr;
                        table->count = table->count - 1;
                    }
                }
                table->len = nu;
            }
            void** oldArr = table->arr;
            table->cap = nu;
            if (newCap == 0) {
                table->arr = nullptr;
            } else {
                table->arr = (void**)crt_NiMalloc((unsigned long long)(newCap & 0xFFFF) << 3);
                unsigned short k = 0;
                if (table->len != 0) {
                    do {
                        table->arr[k] = oldArr[k];
                        k = k + 1;
                    } while (k < table->len);
                }
                for (unsigned short z = table->len; z < table->cap; ++z) table->arr[z] = nullptr;
            }
            crt_NiFree((const char*)oldArr);
            value = (Opaque_140854a60_value*)slot->newItem;
        }
    }

    if (oldLen < table->len) {
        Opaque_140854a60_old* old = (Opaque_140854a60_old*)table->arr[len];
        if (value == nullptr) {
            if (old != nullptr) table->count = table->count - 1;
        } else if (old == nullptr) {
            table->count = table->count + 1;
        }
    } else {
        table->len = len + 1;
        if (slot->newItem != nullptr) table->count = table->count + 1;
    }
    table->arr[len] = slot->newItem;
    return oldLen;  // src: GUESS (low)
}
