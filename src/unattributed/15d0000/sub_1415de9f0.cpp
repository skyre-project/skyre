// name: ClearEntryArray  // src: GUESS (confidence: low) (loops over global pointer array, frees each 0x48 entry's shared ptrs and string, resets end pointer)
#include "polymorphic_object.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415de9f0_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415de9f0_ctrl {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1415de9f0_ctrl) == 0x10, "Struct_1415de9f0_ctrl layout");
}

namespace {
// Struct_1415de9f0_ctrl2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415de9f0_ctrl2 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1415de9f0_ctrl2) == 0x10, "Struct_1415de9f0_ctrl2 layout");
}

namespace {
// Struct_1415de9f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415de9f0_entry {
    char* ctrl;                        // 00  src: GUESS (low)
    void* unk08;                        // 08
    unsigned char _pad_10[0x10];
    char* buffer;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned long long length;           // 30  src: GUESS (medium)
    unsigned long long capacity;           // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1415de9f0_entry) == 0x40, "Struct_1415de9f0_entry layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" void** DAT_14369adc8;
extern "C" void** DAT_14369add0;

extern "C" unsigned __int64 sub_1415de9f0() {
    void** entries = g_StaticInit_FreeGlobalPtrVector_vector;  // src: GUESS (medium) array begin
    unsigned int index = 0;  // src: GUESS (medium) loop counter
    __int64 count = ((__int64)g_EraseElementShiftTail8_vector - (__int64)entries) >> 3;  // src: GUESS (medium) element count
    if (count) {
        size_t idx = 0;  // src: GUESS (medium) loop index mirrors index
        __int64 end;  // src: GUESS (medium) array end pointer
        do {
            Struct_1415de9f0_entry* entry = (Struct_1415de9f0_entry*)entries[idx];  // src: GUESS (medium) element pointer
            if (entry) {
                // release the refcounted control block held at entry+0
                Struct_1415de9f0_ctrl* ctrl = (Struct_1415de9f0_ctrl*)entry->ctrl;  // src: GUESS (medium) shared control block
                if (ctrl && _InterlockedExchangeAdd((volatile long*)&ctrl->refCount, -1) == 1 && ctrl)
                    ((PolymorphicObject*)ctrl)->DeletingDtor(1);
                entry->ctrl = 0;
                entry->unk08 = 0;
                unsigned __int64 capacity = entry->capacity;  // src: GUESS (medium) string capacity
                if (capacity >= 0x10) {
                    // heap buffer is used when capacity exceeds the inline size
                    char* buf = entry->buffer;  // src: GUESS (medium) heap buffer
                    if (capacity + 1 >= 0x1000) {
                        char* allocHdr = *(char**)(buf - 8);  // src: GUESS (low) allocation header
                        if ((unsigned __int64)(buf - allocHdr - 8) > 0x1F)
                            _invalid_parameter_noinfo_noreturn();
                        buf = allocHdr;
                    }
                    ((void (*)(void*))operator_delete_sized)(buf);
                }
                entry->length = 0;
                entry->capacity = 0xF;
                *((char*)&entry->buffer) = 0;
                Struct_1415de9f0_ctrl2* ctrl2 = (Struct_1415de9f0_ctrl2*)entry->ctrl;  // src: GUESS (medium) second control block
                if (ctrl2 && _InterlockedExchangeAdd((volatile long*)&ctrl2->refCount, -1) == 1 && ctrl2)
                    ((PolymorphicObject*)ctrl2)->DeletingDtor(1);
                operator_delete_sized(entry, 0x48);
                end = (__int64)g_EraseElementShiftTail8_vector;
                entries = g_StaticInit_FreeGlobalPtrVector_vector;
            } else {
                end = (__int64)g_EraseElementShiftTail8_vector;
            }
            idx = ++index;
            count = (end - (__int64)entries) >> 3;
        } while ((unsigned __int64)index < (unsigned __int64)count);
    }
    g_EraseElementShiftTail8_vector = entries;
    return count;
}
