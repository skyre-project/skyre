// name: BSScript::Internal::StackIndexMap::GetIndex  // src: LE_MAP (?GetIndex@StackIndexMap@Internal@BSScript@@QBE_NABVVDescTable@23@ABVBSFixedStringCI@@AAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414dd4f0 -- open-addressed hash lookup of the string pointer *a3 in the table a1 (slot ids at *a1, mask a1->+8):
// compares against the 16-byte entries of the array a2 (or the lazily-initialised default entry DAT_1433d38e8 for
// ids past a2->+0xA); returns whether the key was found and stores its entry id in *a4.
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414dd4f0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dd4f0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1414dd4f0_unk00_el) == 0x10, "Struct_1414dd4f0_unk00_el layout");
}

namespace {
// Struct_1414dd4f0_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dd4f0_key {
    void* keyPtr;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1414dd4f0_key) == 0x8, "Struct_1414dd4f0_key layout");
}

// Opaque_1414dd4f0_newDefault: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414dd4f0_newDefault;

namespace {
// Struct_1414dd4f0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dd4f0_entries {
    Struct_1414dd4f0_unk00_el* elements;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x2];
    unsigned short count;  // 0A  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414dd4f0_entries) == 0x10, "Struct_1414dd4f0_entries layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_1417c0650(void);

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1433d38f8;
extern "C" void* DAT_1433d38e8;
extern "C" void* DAT_1433d38f0;

extern "C" bool sub_1414dd4f0(clib::BSTArray<void>* table /* src: GUESS (medium) */, Struct_1414dd4f0_entries* entries /* src: GUESS (medium) */, Struct_1414dd4f0_key* key /* src: GUESS (medium) */, unsigned* outId /* src: GUESS (high) */) {
    try {
        *outId = 0;
        if (!table->data) return false;
        int mask = (int)table->capacity - 1;  // src: GUESS (high) -- slot count minus one
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_GenerateCRC_e2240(&hash, (char*)key->keyPtr, 2);
        u64 homeSlot = mask & hash;  // src: GUESS (medium)
        hash = homeSlot;
        unsigned probeSlot = homeSlot;  // src: GUESS (medium)
        unsigned id = ((unsigned*)table->data)[homeSlot];  // src: GUESS (medium)
        if (id == 0x1FFFF) return false;
        int* epoch = &_Init_thread_epoch;
        bool found;  // src: GUESS (high)
        do {
            void** entryPtr;  // src: GUESS (medium)
            if (id >= entries->count) {
                if (BSScript_Internal_StackIndexMap_GetIndex_guard > *epoch) {
                    crt_Init_thread_header(&BSScript_Internal_StackIndexMap_GetIndex_guard);
                    if (BSScript_Internal_StackIndexMap_GetIndex_guard == -1) {
                        Opaque_1414dd4f0_newDefault* newDefault = (Opaque_1414dd4f0_newDefault*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
                        BSFixedString_ctor_b1040(&BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString, newDefault);
                        BSScript_Internal_StackIndexMap_GetIndex_static_ptr = 0;
                        crt_atexit(dtor_1417c0650);
                        crt_Init_thread_footer(&BSScript_Internal_StackIndexMap_GetIndex_guard);
                    }
                }
                entryPtr = &BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString;
            } else {
                entryPtr = (void**)(entries->elements)[id].unk00;
            }
            char* entryKey = (char*)*entryPtr;  // src: GUESS (medium)
            char* keyPtr = (char*)key->keyPtr;  // src: GUESS (medium)
            found = entryKey == keyPtr;
            if (entryKey == keyPtr) {
                *outId = id;
            } else {
                probeSlot = mask & (probeSlot + 1);
                id = ((unsigned*)table->data)[probeSlot];
            }
            if (entryKey == keyPtr) break;
            if (id == 0x1FFFF) break;
        } while (probeSlot != (unsigned)homeSlot);
        return found;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
