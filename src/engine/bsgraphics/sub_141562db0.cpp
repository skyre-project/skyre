// name: BSShaderPackageManager::LoadPixelShader  // src: GUESS (confidence: high) (creates one pixel shader from the stream, puts it in the table or the locked pending list)
// Reconstructs sub_141562db0: allocates and inserts an entry into a table or updates a locked head pointer.
#include "types/Struct_141562af0.h"
#include "types/BSIStream.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141562db0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141562db0_owner {
    unsigned char _pad_0[0x8];
    unsigned char shaderTable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141562db0_owner) == 0x10, "Struct_141562db0_owner layout");
}

typedef uint64_t u64;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_143331f40[];

extern "C" u64* BSGraphics_Renderer_CreatePixelShaderFromStream(char* self, char* a2);  // 14100ffe0
extern "C" unsigned long long ReturnZero_104d0();  // 1410104d0
extern "C" bool BSTScatterTable_InsertUnique_KeyAtValue(void* table, int* key, u64** value);  // 141563360

namespace {
struct TagScope {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile long* l) : lock(l) {
        while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            *lock = 0;
            _mm_mfence();
        }
    }
};
}

// Table object: +0x4 is a spin lock, +0x28 is compared against owner.
extern "C" void sub_141562db0(Struct_141562af0* table /* src: GUESS (low) */, BSIStream* key /* src: GUESS (low) */, u64*** headSlot /* src: GUESS (medium) */, Struct_141562db0_owner* owner /* src: GUESS (low) */) {
    TagScope tag(0x1c);  // src: GUESS (low) (allocation tag set for the duration of the call)
    u64* node = BSGraphics_Renderer_CreatePixelShaderFromStream(BSGraphics_gRenderer, (char*)key);  // src: GUESS (medium) (newly allocated entry)
    if (node) {
        if ((char*)owner == (char*)table->unk28) {
            SpinLockGuard guard((volatile long*)&table->lock);  // src: GUESS (medium) (RAII lock on table+4)
            **headSlot = node;
            *headSlot = (u64**)ReturnZero_104d0();
        } else {
            int key2 = *(int*)node;  // src: GUESS (low)
            BSTScatterTable_InsertUnique_KeyAtValue(&owner->shaderTable, &key2, &node);  // src: GUESS (low)
        }
    }
}
