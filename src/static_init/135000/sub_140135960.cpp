// name: TeardownSubObjectsAndFreeBuffer  // src: GUESS (confidence: low) (resets sub-objects at +0xE0/+0xF0, frees buffer at +0x98 with aligned-free pattern, tail-calls base )
// Teardown of object at +0xE0/+0xF0/+0x98: resets sub-objects, frees buffer, tail-calls sub_1415e7980.
#include <stdint.h>

namespace {
// Struct_140135960_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140135960_self {
    unsigned char _pad_0[0x98];
    char* itemsBegin;                        // 98  src: GUESS (medium)
    void* itemsEnd;                        // A0  src: GUESS (medium)
    unsigned long long itemsCapacityEnd;           // A8  src: GUESS (medium)
    unsigned char _pad_B0[0x30];
    long long entries;                    // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned int entryCount;                 // F0  src: GUESS (low)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_140135960_self) == 0xF8, "Struct_140135960_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void UI_element_dtor(long long* self);  // 1415e7980
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_140135960(Struct_140135960_self* self) {
    try {
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate((void**)&self->entries);
            self->entryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)&self->entryCount);
        BSTArrayHeapAllocator_dtor((char*)&self->entries);
        char* v = self->itemsBegin;
        if (v) {
            if (((self->itemsCapacityEnd - (uint64_t)v) & ~(uint64_t)3) >= 0x1000) {
                if ((uint64_t)((uintptr_t)v - *(uintptr_t*)(v - 8) - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                v = *(char**)(v - 8);
            }
            ((void (*)(char*))operator_delete_sized)(v);
            self->itemsBegin = 0;
            self->itemsEnd = 0;
            *(void**)&self->itemsCapacityEnd = 0;
        }
        UI_element_dtor((long long*)self);
    } catch (...) {
        throw;
    }
}
