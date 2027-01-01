// name: ReleaseMenuEntryTable  // src: GUESS (confidence: low) (walks a stride-16 table freeing each payload via sub_14010bd30, then runs teardown helpers)
// Releases the table at DAT_14369ae00 (per-entry sub_14010bd30 calls, which decref the payload), then runs sub_140ce0ca0/sub_140ce0f30 teardown.
#include "global_names.h"  // global names

namespace {
// Struct_14173be60_DAT_14369ae00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14173be60_DAT_14369ae00 {
    unsigned char _pad_0[0x8];
    unsigned char controlBlock[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14173be60_DAT_14369ae00) == 0x10, "Struct_14173be60_DAT_14369ae00 layout");
}

// Opaque_14173be60_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14173be60_payload;
extern "C" void* DAT_14369ae00;
extern "C" unsigned int DAT_14369ae10;
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// body: MUDCRAB (bscore/PairArray_173b9d0.cpp)
extern "C" void sub_14173be60() throw(...) {
    try {
        if (g_ReleaseMenuEntryTable_BSTArrayHeapAllocator) {
            if (g_ShutdownMenuGlobals_BSTArrayBase) {
                char* entry = (char*)((Struct_14173be60_DAT_14369ae00*)g_ReleaseMenuEntryTable_BSTArrayHeapAllocator)->controlBlock;  // src: GUESS (medium) stride-16 entry cursor
                unsigned long long remaining = g_ShutdownMenuGlobals_BSTArrayBase;  // src: GUESS (medium) loop counter
                do {
                    Opaque_14173be60_payload* payload = (Opaque_14173be60_payload*)*(void**)entry;  // src: GUESS (medium) pointer stored in each entry
                    if (payload)
                        SharedPtrControlBlock_Decref(payload);
                    entry += 0x10;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&g_ReleaseMenuEntryTable_BSTArrayHeapAllocator);
            g_ShutdownMenuGlobals_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0(&g_ShutdownMenuGlobals_BSTArrayBase);
        BSTArrayHeapAllocator_dtor(&g_ReleaseMenuEntryTable_BSTArrayHeapAllocator);
    } catch (...) {
        throw;
    }
}
