// name: BSMemoryPool::FreeAllBlocks  // src: GUESS (confidence: low) (frees a linked list, pointer entries and a vector block, then runs the base dtor)
// Teardown: frees linked-list nodes, pointer-vector entries and the vector block, then calls FreeBlockAndNull(self).
#include <stdint.h>

// Opaque_140583440_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140583440_entry;

namespace {
// Struct_140583440_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140583440_self {
    unsigned char _pad_0[0x18];
    void* entries;                        // 18  src: GUESS (medium)
    void* entriesEnd;                        // 20  src: GUESS (medium)
    void* capacityEnd;                        // 28  src: GUESS (medium)
    void* head;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140583440_self) == 0x38, "Struct_140583440_self layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTArray_dtor_85690(void* p);  // 140585690
extern "C" void DestroyElementsAndFreeArray(void* p);  // 140585880
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_140583440(Struct_140583440_self* self /* src: GUESS (medium) */) {
    // Free the linked list hanging off slot 6 first.
    void** node = (void**)self->head;  // src: GUESS (medium)
    void** next;  // src: GUESS (medium)
    if (node) {
        do {
            next = (void**)node[8];
            BSTArray_dtor_85690(node + 5);  // BSTArray::~BSTArray
            DestroyElementsAndFreeArray(node + 2);  // DestroyElementsAndFreeArray
            FreeBlockAndNull(node);  // FreeBlockAndNull
            operator_delete_sized(node, 0x48);
            node = next;
        } while (next);
    }
    self->head = 0;
    // Free each pointer entry in the range [slot 3, slot 4).
    void** cur = (void**)self->entries;  // src: GUESS (medium)
    for (; cur != (void**)self->entriesEnd; ++cur) {
        Opaque_140583440_entry* entry = (Opaque_140583440_entry*)*cur;  // src: GUESS (medium)
        if (entry) {
            FreeBlockAndNull(entry);  // FreeBlockAndNull
            operator_delete_sized(entry, 0x20);
        }
    }
    // Release the vector block; large blocks store their base pointer 8 bytes before the data.
    char* block = (char*)self->entries;  // src: GUESS (medium)
    if (block) {
        if ((((uintptr_t)self->capacityEnd - (uintptr_t)block) & ~(uintptr_t)7) >= 0x1000) {
            uintptr_t offset = (uintptr_t)block - *(uintptr_t*)(block - 8) - 8;  // src: GUESS (low)
            if (offset > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            block = (char*)*(uintptr_t*)(block - 8);
        }
        ((void (*)(void*))operator_delete_sized)(block);
        self->entries = 0;
        self->entriesEnd = 0;
        self->capacityEnd = 0;
    }
    FreeBlockAndNull(self);  // FreeBlockAndNull
}
