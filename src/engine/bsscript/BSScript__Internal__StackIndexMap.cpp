// BSScript__Internal__StackIndexMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__StackIndexMap.h
#include "types/BSScript__Internal__StackIndexMap.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_1414dd270_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dd270_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1414dd270_unk00_el) == 0x10, "Struct_1414dd270_unk00_el layout");
}
namespace {
// Struct_1414dd270_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dd270_unk00 {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dd270_unk00) == 0x2A0C, "Struct_1414dd270_unk00 layout");
}
namespace {
// Struct_1414dd270_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dd270_tls {
    Struct_1414dd270_unk00* tlsBlock;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1414dd270_tls) == 0x8, "Struct_1414dd270_tls layout");
}
// Opaque_1414dd270_initObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414dd270_initObj;
namespace {
// Struct_1414dd270_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dd270_src {
    Struct_1414dd270_unk00_el* names;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x2];
    unsigned short nameCount;  // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414dd270_src) == 0x10, "Struct_1414dd270_src layout");
}
namespace {
}
typedef unsigned long long u64;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" volatile int DAT_1433d38f8;
extern "C" char* DAT_1433d38e8;
extern "C" u64 DAT_1433d38f0;
extern "C" unsigned int DAT_14369a278;
extern "C" void* InputEvent_QUserEvent_7eed0(void);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void BSFixedString_Release_On_c0650(void);

// sub_1414dd270  name: BSScript::Internal::StackIndexMap::StackIndexMap  // src: LE_MAP (??0StackIndexMap@Internal@BSScript@@QAE@ABVVDescTable@12@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Builds a power-of-two open-addressing index table (0x1FFFF = empty) over the entries at *(a2)
char* BSScript__Internal__StackIndexMap::StackIndexMap(void* src__p) {
    SKD_FN(1414dd270);
    BSScript__Internal__StackIndexMap* table /* src: GUESS (medium) */ = this;
    Struct_1414dd270_src* src /* src: GUESS (medium) */ = (Struct_1414dd270_src*)src__p;
    try {
        unsigned capacity;  // src: GUESS (medium) power-of-two table size
        unsigned mask;  // src: GUESS (medium) capacity - 1
        unsigned idx;  // src: GUESS (high) init loop index
        unsigned entryIdx;  // src: GUESS (medium) current entry index
        unsigned hash;  // src: GUESS (medium) hashed slot value
        unsigned probe;  // src: GUESS (medium) linear probe position
        unsigned short entryCount;  // src: GUESS (medium) *(src+0xA)
        unsigned short count;  // src: GUESS (medium) reloaded entry count
        int shiftsLeft;  // src: GUESS (low) bit-count guard for capacity
        unsigned countCopy;  // src: GUESS (low) copy of entry count

        table->slots = 0;
        entryCount = src->nameCount;
        if (entryCount) {
            capacity = 1;
            shiftsLeft = 0x1F;
            countCopy = entryCount;
            for (; capacity < countCopy; capacity *= 2) {
                if (!shiftsLeft--) break;
            }
        } else {
            capacity = 0;
        }
        table->capacity = capacity;
        if (capacity) {
            mask = capacity - 1;
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                capacity = table->capacity;
            }
            u64 allocBytes = (u64)capacity << 2;  // src: GUESS (medium) 4 bytes per slot
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
            table->slots = heap->Allocate(allocBytes, 8);  // src: GUESS (low)
            for (idx = 0; idx < table->capacity; ++idx)
                ((unsigned int*)table->slots)[idx] = 0x1ffff;
            entryIdx = 0;
            count = src->nameCount;
            if (count) {
                Struct_1414dd270_tls* tls = (Struct_1414dd270_tls*)((char*)__readgsqword(0x58) + 8ull * g_tls_index);  // src: GUESS (medium) TLS slot
                do {
                    char** keyRef;  // src: GUESS (medium) pointer to entry key
                    if (entryIdx >= count) {
                        if (BSScript_Internal_StackIndexMap_GetIndex_guard > tls->tlsBlock->initThreadEpoch) {
                            crt_Init_thread_header((int*)&BSScript_Internal_StackIndexMap_GetIndex_guard);
                            if (BSScript_Internal_StackIndexMap_GetIndex_guard == -1) {
                                Opaque_1414dd270_initObj* initObj = (Opaque_1414dd270_initObj*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
                                BSFixedString_ctor_b1040(&BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString, initObj);
                                BSScript_Internal_StackIndexMap_GetIndex_static_ptr = 0;
                                crt_atexit(BSFixedString_Release_On_c0650);
                                crt_Init_thread_footer((int*)&BSScript_Internal_StackIndexMap_GetIndex_guard);
                            }
                        }
                        keyRef = &BSScript_Internal_StackIndexMap_GetIndex_static_BSFixedString;
                    } else {
                        keyRef = (char**)(src->names)[entryIdx].unk00;
                    }
                    BSCRC32_GenerateCRC_e2240(&hash, *keyRef, 2);
                    hash &= mask;
                    probe = hash;
                    unsigned* bucket = &((unsigned int*)table->slots)[hash];  // src: GUESS (medium)
                    while (*bucket != 0x1ffff) {
                        probe = mask & (probe + 1);
                        bucket = &((unsigned int*)table->slots)[probe];
                    }
                    *bucket = entryIdx++;
                    count = src->nameCount;
                } while (entryIdx < count);
            }
        }
        return (char*)table;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1414dd480  name: BSScript::Internal::StackIndexMap::~StackIndexMap  // src: LE_MAP (??1StackIndexMap@Internal@BSScript@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414dd480: if *a1 nonzero, lazily init MM singleton once, then forward *a1 to heap alloc via sub_140cdfc60.
void BSScript__Internal__StackIndexMap::Destruct_1414dd480() {
    SKD_FN(1414dd480);
    u64* blockSlot /* src: GUESS (low) */ = (u64*)this;
    try {
        unsigned long long block = *blockSlot;  // src: GUESS (medium) value read from the caller's slot
        if (block) {
            // MM singleton is initialised lazily; state 2 means already done
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                block = *blockSlot;
            }
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) memory manager's heap
            heap->Deallocate(block);
        }
    } catch (...) {
        throw;
    }
}
