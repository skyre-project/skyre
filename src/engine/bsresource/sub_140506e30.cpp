// name: BSResourceEntryArray::Clear  // src: GUESS (confidence: low) (loops over 0x18-stride entries freeing 0x38-byte objects, zeroes count fields, tail-calls a base res)
// sub_140506e30: clear per-entry pointers in self's 0x18-stride table, then tail-call sub_140506d40(self+8).
#include "types/_nested.h"

namespace {
// Struct_140506e30_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140506e30_entry {
    void* heldArray;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140506e30_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506e30_table {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140506e30_table) == 0x18, "Struct_140506e30_table layout");
}

namespace {
// Struct_140506e30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140506e30_self {
    unsigned char _pad_0[0x8];
    unsigned char entryArray[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140506e30_self) == 0x10, "Struct_140506e30_self layout");
}

// Opaque_140506e30_nullPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140506e30_nullPtr;

// Opaque_140506e30_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140506e30_obj;
extern "C" void BSResource_EntryArray_Clear_06ee0(void* p);  // 140506ee0
extern "C" long long BSResource_ClearEntries_06d40(void* p);  // 140506d40
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_140506e30(clib::BSTScatterTable* self) {
    try {
        Struct_140506e30_table* table = (Struct_140506e30_table*)*(char**)&self->entries;  // src: GUESS (medium)
        int count;  // src: GUESS (medium)
        if (table) {
            count = self->capacity;
            if (count) {
                char* entry = (char*)&table->next;  // src: GUESS (medium) entry pointer lives at +0x10 of each 0x18 stride
                Opaque_140506e30_nullPtr* nullPtr = 0;  // src: GUESS (high)
                do {
                    --count;
                    if (*(void**)entry) {
                        Opaque_140506e30_obj* obj = (Opaque_140506e30_obj*)((Struct_140506e30_entry*)entry)[-1].heldArray;  // src: GUESS (low)
                        if (obj) {
                            BSResource_EntryArray_Clear_06ee0(obj);
                            operator_delete_sized(obj, 0x38);
                        }
                        *(void**)entry = nullPtr;
                    }
                    entry += 0x18;
                } while (count);
                count = self->capacity;
            }
        } else {
            self->capacity = 0;
            count = 0;
        }
        self->free = count;
        self->good = count;
        return BSResource_ClearEntries_06d40(((Struct_140506e30_self*)self)->entryArray);
    } catch (...) {
        throw;
    }
}
