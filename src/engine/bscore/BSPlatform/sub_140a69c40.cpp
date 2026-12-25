// name: TESDataHandler::CompareActivePluginsToSaved  // src: GUESS (confidence: medium) (gathers plugin names from TESDataHandler lists, skips Skyrim.esm, then compares against a saved name)
// sub_140a69c40: compares active non-Skyrim.esm plugin list from TESDataHandler against a saved BSFixedString array
#include "types/TESDataHandler.h"
#include <stdint.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool BSGameDataSystemUtility_IsPluginNameFiltered(const char* str);  // 14159a260

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" TESDataHandler* DAT_14219ded8;

namespace {

struct ArrayAlloc {
    char* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline ArrayAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrayAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct LocalArray : ArrayAlloc, ArrayBase {
    __forceinline ~LocalArray() {
        char** p = (char**)this->data;
        if (p) {
            unsigned int n = this->size;
            if (n) {
                uintptr_t count = n;
                do {
                    BSFixedString_Release(p);
                    ++p;
                    --count;
                } while (count);
            }
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

struct HeapAllocFunctor : IAllocatorFunctor {
    __forceinline HeapAllocFunctor(void* a) {
        this->vtbl = vtbl_1417e16e8;
        this->alloc = a;
    }
    __forceinline ~HeapAllocFunctor() {
        this->vtbl = vtbl_1417e1408;
    }
};

struct SavedArray {
    uint64_t* data;
    uint64_t unk08;
    uint32_t size;
};

}  // namespace

extern "C" unsigned char sub_140a69c40(void* ctx /* src: GUESS (low) */, SavedArray* saved /* src: GUESS (medium) */) {
    (void)ctx;
    LocalArray arr;

    TESDataHandler* dataHandler = g_pTESDataHandler;  // src: GUESS (medium) TESDataHandler global
    unsigned int idx = 0;  // src: GUESS (high) loop index
    unsigned int count1 = *(unsigned char*)&dataHandler->compiledFileCollection.files.size;  // src: GUESS (medium) first plugin list count
    if (count1) {
        uintptr_t off = 0;  // src: GUESS (high) byte offset into pointer array
        do {
            if (idx < dataHandler->compiledFileCollection.files.size) {
                char* file = *(char**)((char*)dataHandler->compiledFileCollection.files.data + off);  // src: GUESS (medium) plugin entry
                if (file) {
                    const char* name = file + 0x58;  // src: GUESS (medium) plugin filename
                    if (strcmp(name, "Skyrim.esm") != 0 && !BSGameDataSystemUtility_IsPluginNameFiltered(name)) {
                        unsigned int slot;  // src: GUESS (medium) index returned by allocator
                        {
                            HeapAllocFunctor func(&arr.data);
                            slot = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 8);
                        }
                        if (slot != 0xFFFFFFFFu) {
                            BSFixedString_ctor_b0f90(arr.data + 8ULL * slot, name);
                        }
                    }
                }
            }
            ++idx;
            off += 8;
        } while (idx < count1);
    }

    unsigned int idx2 = 0;  // src: GUESS (high) loop index
    unsigned int count2 = *(unsigned short*)&dataHandler->compiledFileCollection.smallFiles.size;  // src: GUESS (medium) second plugin list count
    if (count2) {
        uintptr_t off = 0;  // src: GUESS (high) byte offset into pointer array
        do {
            if (idx2 < dataHandler->compiledFileCollection.smallFiles.size) {
                char* file = *(char**)((char*)dataHandler->compiledFileCollection.smallFiles.data + off);  // src: GUESS (medium) plugin entry
                if (file) {
                    const char* name = file + 0x58;  // src: GUESS (medium) plugin filename
                    if (strcmp(name, "Skyrim.esm") != 0 && !BSGameDataSystemUtility_IsPluginNameFiltered(name)) {
                        unsigned int slot;  // src: GUESS (medium) index returned by allocator
                        {
                            HeapAllocFunctor func(&arr.data);
                            slot = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 8);
                        }
                        if (slot != 0xFFFFFFFFu) {
                            BSFixedString_ctor_b0f90(arr.data + 8ULL * slot, name);
                        }
                    }
                }
            }
            ++idx2;
            off += 8;
        } while (idx2 < count2);
    }

    uint64_t* localData = (uint64_t*)arr.data;  // src: GUESS (medium) collected plugin names
    unsigned int localSize = arr.size;  // src: GUESS (medium) number of collected names
    unsigned char result;  // src: GUESS (high) return value

    if (!localSize) {
        result = 1;
    } else {
        unsigned int otherSize = saved->size;  // src: GUESS (medium) saved array count
        if (localSize == otherSize) {
            unsigned int i = 0;  // src: GUESS (high) loop index
            uint64_t* otherData = saved->data;  // src: GUESS (medium) saved array data
            while (localData[i] == otherData[i]) {
                if (++i >= localSize) {
                    result = 1;
                    goto done;
                }
            }
            result = 0;
        } else if (localSize > otherSize) {
            unsigned int i = 0;  // src: GUESS (high) loop index
            if (otherSize) {
                uint64_t* otherData = saved->data;  // src: GUESS (medium) saved array data
                while (localData[i] == otherData[i]) {
                    if (++i >= otherSize) {
                        result = 1;
                        goto done;
                    }
                }
                result = 0;
            } else {
                result = 1;
            }
        } else {
            unsigned int i = 0;  // src: GUESS (high) loop index
            unsigned int limit = localSize - 1;  // src: GUESS (low) loop bound
            if (limit) {
                uint64_t* otherData = saved->data;  // src: GUESS (medium) saved array data
                while (true) {
                    uint64_t val = localData[i];  // src: GUESS (low) current entry
                    if (val != otherData[i] && val != otherData[i + 1]) {
                        result = 0;
                        goto done;
                    }
                    if (++i >= limit) {
                        break;
                    }
                }
            }
            result = 1;
        }
    }

done:
    return result;
}
