// name: RefreshActivePlugins  // src: GUESS (confidence: medium) (sets each entry's TESFile checked state, writes the plugins file, sorts the load order and refreshes the marketplace menu)
// sub_140a6a940: collect matching per-entry objects into a BSTArray, then release temporaries.
// The array is ONE BSTArray object at [rsp+0x38]: {data +0, capacity +8, size +0x10} (retail passes &arr to the
// allocator functor / sub_1401c0550 / sub_140ce0ed0 / sub_140ce0f30 and &arr.size = [rsp+0x48] to
// sub_140ce0970 / sub_140ce0a20 / sub_140ce0ca0). The old source declared {data, cap} and the size as separate
// locals, so sub_1401c0550(&arr) read the allocator functor's vtable pointer as the element count.
// sub_1401c0550 takes the array only.
#include "types/TESDataHandler.h"
#include "types/Struct_140a762e0.h"
#include "types/Struct_140a67fa0.h"
#include "types/TESFile.h"
#include "global_names.h"  // global names
struct TESFile;

namespace {
// Struct_140a6a940_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6a940_entry {
    void* unk00;  // 00
    unsigned char _pad_8[0xA1];
    unsigned char unkA9;                // A9
    unsigned char unkAA;                // AA
    unsigned char _pad_AB[0x5];
};
static_assert(sizeof(Struct_140a6a940_entry) == 0xB0, "Struct_140a6a940_entry layout");
}
struct IAllocatorFunctor;

namespace {
struct BArr {
    void* data;                         // +0x00
    unsigned cap;                       // +0x08
    unsigned pad0c;
    unsigned size;  // +0x10 (BSTArrayBase)
    unsigned pad14;
};
static_assert(sizeof(BArr) == 0x18, "BSTArray is 0x18 bytes");
}

extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
struct TESDataHandler;
extern "C" TESDataHandler* DAT_14219ded8;

extern "C" bool TESDataHandler_SortAndLoadPluginsFromPluginsFile(TESDataHandler* self, bool keepActive);  // 1401bfa80
extern "C" unsigned long long WritePluginsFile(void* arr);  // 1401c0550
extern "C" unsigned int TESFile_SetChecked(TESFile* a, void* b);  // 1401ce4e0
extern "C" char* BSTArrayBase_ctor(void* size);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" long long BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" char SetContentEntryEnabled(void* self, char flag);  // 140a77390
extern "C" void TESDataHandler_SortFilesByLoadOrder(void* a);  // 140a77130
extern "C" void sub_14057f8e0();

extern "C" long long sub_140a6a940(char* owner /* src: GUESS (high) */) {
    Struct_140a67fa0* const self_ = (Struct_140a67fa0*)owner;
    BArr arr;
    void* allocFunctor[2];  // src: GUESS (medium) allocator functor: vtable + &arr
    BSTArrayHeapAllocator_ctor(&arr);
    BSTArrayBase_ctor(&arr.size);
    for (unsigned i = 0; i < self_->entryCount; ++i) {
        Struct_140a762e0* entry = (Struct_140a762e0*)((char**)*(char**)&self_->entries)[i];  // src: GUESS (medium) per-entry object
        const char* name = str_Empty_19;  // src: GUESS (medium) lookup name, empty string fallback
        if (entry->fileName)
            name = (const char*)entry->fileName;
        TESFile* match = g_pTESDataHandler->GetListFile(name);  // src: GUESS (medium) matched object
        if (match) {
            char flag;  // src: GUESS (medium) derived from entry flags at +0xa9/+0xaa
            if (!entry->isEnabled || entry->unkAA)
                flag = 0;
            else
                flag = 1;
            SetContentEntryEnabled(entry, flag);
            TESFile_SetChecked(match, (void*)entry->isEnabled);
            allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocFunctor[1] = &arr;
            unsigned index = BSTArrayBase_AddUninitialized(&arr.size, allocFunctor, arr.cap, 8);  // src: GUESS (medium) slot index
            allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (index != 0xFFFFFFFF)
                ((void**)arr.data)[index] = match;
        }
    }
    WritePluginsFile(&arr);
    TESDataHandler_SortAndLoadPluginsFromPluginsFile(g_pTESDataHandler, 1);
    TESDataHandler_SortFilesByLoadOrder((char*)&((Struct_140a67fa0*)owner)->entries);
    sub_14057f8e0();
    if (arr.data) {
        BSTArrayHeapAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
    return BSTArrayHeapAllocator_dtor(&arr);
}
