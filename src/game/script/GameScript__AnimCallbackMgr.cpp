// GameScript__AnimCallbackMgr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GameScript__AnimCallbackMgr.h
#include "types/GameScript__AnimCallbackMgr.h"
#include "types/Struct_1409af0d0.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_1409af0d0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409af0d0_data_el {
    unsigned char unk00[0x10];  // 00
};
}
namespace {
// Struct_1409af0d0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409af0d0_data {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409af0d0_data) == 0x10, "Struct_1409af0d0_data layout");
}
struct IAllocatorFunctor;
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    ~TagScope() { *p = old; }
};
struct Arr {
    Struct_1409af0d0_data* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct AllocF {
    void* vt;
    void* target;
};
}
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);
extern "C" void BSFixedString_Release(void* str);
extern "C" unsigned char SkyrimScript_AnimCallbackMgr_AddLatent(void* self, void* arr, BSScript__Internal__VirtualMachine* a3, unsigned a4, unsigned tag);

// sub_1409af0d0  name: GameScript::AnimCallbackMgr::AddLatent  // src: FO4_PDB (GameScript::AnimCallbackMgr::AddLatent, confidence: high; stands at the same place in 1 paired function; 2 neighbours of the same source file paired; size 1.1; callees same 3, other 1)
// Collects BSTArray entries, dispatches to sub_1409af230 under a TLS tag scope, then tears down the array.
unsigned char GameScript__AnimCallbackMgr::AddLatent(unsigned* entrySrc /* src: GUESS (medium) */, BSScript__Internal__VirtualMachine* virtualMachine /* src: GUESS (low) */, unsigned frameId /* src: GUESS (low) */) {
    SKD_FN(1409af0d0);
    Struct_1409af0d0* self /* src: GUESS (medium) */ = (Struct_1409af0d0*)this;
    unsigned* tlsSlot = (unsigned*)(*(char**)(__readgsqword(0x58) + (size_t)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope tag(tlsSlot, 0x14);  // src: GUESS (medium) (RAII restore of the TLS tag)
    Arr arr;  // src: GUESS (medium) (entry array being built)
    BSTArrayHeapAllocator_ctor(&arr);
    BSTArrayBase_ctor(&arr.size);
    AllocF allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.target = &arr;
    unsigned entryIndex = BSTArrayBase_AddUninitialized(&arr.size, &allocator, arr.cap, 0x10);  // src: GUESS (low)
    allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (entryIndex != 0xFFFFFFFFu) {
        unsigned* entry = (unsigned*)&((Struct_1409af0d0_data_el*)arr.data)[(unsigned long long)entryIndex];  // src: GUESS (medium)
        *entry = *entrySrc;
        BSFixedString_ctor_b1040(entry + 2, entrySrc + 2);
    }
    unsigned char result = SkyrimScript_AnimCallbackMgr_AddLatent(self, &arr, virtualMachine, frameId, tag.old);  // src: GUESS (low)
    if (arr.data) {
        if (arr.size) {
            char* strPtr = (char*)(arr.data)->unk08;  // src: GUESS (medium)
            u64 remaining = arr.size;  // src: GUESS (medium)
            do {
                BSFixedString_Release(strPtr);  // retail 0x1409af1d0: rcx = rdi = &entry string
                strPtr += 16;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
    BSTArrayHeapAllocator_dtor(&arr);
    return result;
}
