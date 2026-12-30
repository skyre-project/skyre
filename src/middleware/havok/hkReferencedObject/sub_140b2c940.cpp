// name: hkbBehaviorLinkingUtils_RegisterBehaviorRecursive  // src: GUESS (confidence: medium) (loads a referenced behaviour by name once, puts it into the table and does the same for those it refers to)
// Reconstructs sub_140b2c940: recursive object registration and child traversal.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b2c940_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2c940_a1 {
    unsigned char _pad_0[0x80];
    void* subRoot;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_140b2c940_a1) == 0x88, "Struct_140b2c940_a1 layout");
}

namespace {
// Struct_140b2c940_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b2c940_item {
    unsigned char _pad_0[0x48];
    unsigned long long behaviorName;           // 48  src: GUESS (medium)
    void* childObj;                        // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140b2c940_item) == 0x58, "Struct_140b2c940_item layout");
}

namespace {
struct Tab140ab5b10;

struct hkArrayTemp {
    char** data;
    int size;
    int capacityAndFlags;
};
}  // namespace

extern "C" unsigned long long hkCachedHashMap_findKey_b5750(char** t, const char* key);  // 140ab5750
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" char* hkCachedHashMap_isValid(char* a, char* b, char* c);  // 140ab5ce0
extern "C" long long hkbUtils_collectNodesByClass(void* linker, void* a2, void* graph, unsigned flags, void* outNodes);  // 140aefb90

extern "C" void* DAT_1420bce08;
extern "C" char DAT_14325bc70[];
extern "C" char DAT_14325cbc0[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140b2c940(Struct_140b2c940_a1* val /* src: GUESS (medium) */, void* loadCtx /* src: GUESS (low) */, const char* key /* src: GUESS (medium) */, void* loader /* src: GUESS (low) */, char** cacheTbl /* src: GUESS (low) */) {
    hkArrayTemp arr;

    char** tbl = cacheTbl;
    unsigned long long idx = hkCachedHashMap_findKey_b5750(cacheTbl, key);
    hkCachedHashMap_isValid((char*)tbl, (char*)&cacheTbl, (char*)idx);
    if (!(char)(uintptr_t)cacheTbl) {
        (*(void (**)(void*, char*, void*, const char*, void*))(*(char**)loader + 0x18))(
            loader, (char*)val, loadCtx, key, hkbBehaviorGraphClass);
        hkCachedHashMap_insert_b5b10((Tab140ab5b10*)tbl, key, val);
        void* subRoot = val->subRoot;
        int i = 0;
        arr.capacityAndFlags = 0x80000000;
        arr.data = 0;
        arr.size = 0;
        hkbUtils_collectNodesByClass(hkbBehaviorReferenceGeneratorClass, subRoot, 0, 6, &arr);
        if (arr.size > 0) {
            uintptr_t offset = 0;
            do {
                Struct_140b2c940_item* item = (Struct_140b2c940_item*)*(char**)((char*)arr.data + offset);
                uintptr_t childKey = (uintptr_t)item->behaviorName & ~(uintptr_t)1;
                char* childObj = (char*)item->childObj;
                sub_140b2c940((Struct_140b2c940_a1*)childObj, loadCtx, (const char*)childKey, loader, tbl);
                ++i;
                offset += 8;
            } while (i < arr.size);
        }
        arr.size = 0;
        if (arr.capacityAndFlags >= 0) {
            (*(void (**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
                &hkContainerHeapAllocator_s_alloc,
                arr.data,
                (arr.capacityAndFlags & 0x3FFFFFFF) << 3);
        }
    }
}
