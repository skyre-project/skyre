// name: BSPlatform::ModCategories::Refresh  // src: GUESS (confidence: medium) (Clears container and linked node list, then resets via BSPlatform::ModCategories::Request)
// Clears container and linked node list, then resets via sub_1412cc830
#include <stdint.h>

namespace {
// Struct_1412cc730_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be ModCategories (confidence: medium), field names from there)
struct Struct_1412cc730_a1 {
    unsigned char _pad_0[0x18];
    long long operation;  // 18
    unsigned char _pad_20[0x8];
    unsigned char names[0x8];           // 28  src: SHAPE (embedded object: address only)
    char* categories;                        // 30
};
static_assert(sizeof(Struct_1412cc730_a1) == 0x38, "Struct_1412cc730_a1 layout");
}

namespace {
// Struct_1412cc730_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cc730_node {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    char* next;                        // 20  src: GUESS (low)
    unsigned char begin[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char end[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char capacityEnd[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char texts[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412cc730_node) == 0x48, "Struct_1412cc730_node layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" long long BSPlatform_ModCategories_Request(unsigned int* self);  // 1412cc830
extern "C" void StringList_Clear(void*** head);  // 1412ce320
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412cc730(Struct_1412cc730_a1* self /* src: GUESS (medium) */) {
    void*** head = (void***)&self->names;
    if (*head)
        StringList_Clear(head);

    Struct_1412cc730_node* node = (Struct_1412cc730_node*)self->categories;
    if (node) {
        do {
            char* next = node->next;
            StringList_Clear((void***)&node->texts);
            uintptr_t buf = *(uintptr_t*)&node->begin;
            if (buf) {
                uintptr_t capBytes = (*(uintptr_t*)&node->capacityEnd - buf) & ~(uintptr_t)7;
                if (capBytes >= 0x1000) {
                    uintptr_t raw = *(uintptr_t*)(buf - 8);
                    if ((uintptr_t)(buf - raw - 8) > 0x1F)
                        _invalid_parameter_noinfo_noreturn();
                    buf = raw;
                }
                operator_delete_sized(buf);
                *(uintptr_t*)&node->begin = 0;
                *(uintptr_t*)&node->end = 0;
                *(uintptr_t*)&node->capacityEnd = 0;
            }
            FreeBlockAndNull((void**)&node->unk10);
            FreeBlockAndNull((void**)node);
            operator_delete_sized((__int64)node);
            node = (Struct_1412cc730_node*)next;
        } while (node);
        self->categories = nullptr;
    }
    self->operation = -1;
    return BSPlatform_ModCategories_Request((unsigned int*)self);
}
