// name: BSScript::Internal::VirtualMachine::AddEventSubscription  // src: GUESS (confidence: low) (locks self+0xa0, allocates a refcounted 0x18-byte record, inserts it into a node list, then releases)
// sub_1409b39a0: TLS-tagged lock-guarded factory/insert of a 0x18-byte refcounted record, with lock release.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b39a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b39a0_self {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b39a0_self) == 0xA8, "Struct_1409b39a0_self layout");
}

namespace {
// Struct_1409b39a0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b39a0_node {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b39a0_node) == 0x28, "Struct_1409b39a0_node layout");
}

namespace {
// Struct_1409b39a0_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b39a0_lock {
    unsigned int unk00;                 // 00
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b39a0_lock) == 0x8, "Struct_1409b39a0_lock layout");
}

// Opaque_1409b39a0_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b39a0_node;

// Opaque_1409b39a0_srcA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b39a0_srcA;

// Opaque_1409b39a0_srcB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b39a0_srcB;

namespace {
// Struct_1409b39a0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b39a0_record {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b39a0_record) == 0x10, "Struct_1409b39a0_record layout");
}

namespace {
// Struct_1409b39a0_recordRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b39a0_recordRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b39a0_recordRef) == 0x18, "Struct_1409b39a0_recordRef layout");
}

// Opaque_1409b39a0_recordOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b39a0_recordOut;

extern "C" unsigned DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
struct BSStringPool__Entry;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void SkyrimScript_FragmentSystem_GetOrCreateSceneFragments(void* self, unsigned id, void** out);  // 1409b5d90
extern "C" void BSScatterTable_Insert_b64f0(void* self, int* a, void** b, void** c);  // 1409b64f0
extern "C" void ReleaseRefCountedObject_b90e0(void* self);  // 1409b90e0
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    explicit TagScope(unsigned* s) : p(s), old(*s) { *s = 0x18; }
    ~TagScope() { *p = old; }
};
}

extern "C" unsigned sub_1409b39a0(Struct_1409b39a0_self* self /* src: GUESS (medium) */,
                                  unsigned id /* src: GUESS (medium) */,
                                  int flags /* src: GUESS (low) */,
                                  Opaque_1409b39a0_srcA* srcA /* src: GUESS (low) */,
                                  Opaque_1409b39a0_srcB* srcB /* src: GUESS (low) */) {
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope ts((unsigned*)&threadBlock->allocTag);
    Struct_1409b39a0_lock* lock = (Struct_1409b39a0_lock*)&self->unkA0;
    BSRecursiveLock_Lock((unsigned*)lock, 0);
    Opaque_1409b39a0_node* node = nullptr;  // src: GUESS (low)
    SkyrimScript_FragmentSystem_GetOrCreateSceneFragments(self, id, (void**)&node);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    volatile Struct_1409b39a0_record* record = (Struct_1409b39a0_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    volatile Struct_1409b39a0_recordRef* recordRef = (Struct_1409b39a0_recordRef*)&record->unk00;  // src: GUESS (medium)
    Opaque_1409b39a0_recordOut* recordOut = (Opaque_1409b39a0_recordOut*)record;  // src: GUESS (low)
    void* refPair[2];  // src: GUESS (low)
    if (record) {
        record->unk00 = 0;
        refPair[0] = (char*)&record->unk08;
        BSFixedString_ctor_b1040((void**)&record->unk08, (void* const*)srcA);
        refPair[0] = (char*)&recordRef->unk10;
        BSFixedString_ctor_b1040((void**)&recordRef->unk10, (void* const*)srcB);
    } else {
        recordRef = nullptr;
    }
    refPair[0] = (void*)recordRef;
    if (recordRef)
        _InterlockedIncrement(&recordRef->unk00);
    BSScatterTable_Insert_b64f0(((Struct_1409b39a0_node*)node)->unk20, &flags, &refPair[0], (void**)&recordOut);
    if (recordRef) {
        if (_InterlockedExchangeAdd(&recordRef->unk00, -1) == 1) {
            BSFixedString_Release((clib::BSFixedString*)&recordRef->unk10);
            BSFixedString_Release((clib::BSFixedString*)&recordRef->unk08);
            operator_delete_sized((void*)recordRef, 0x18);
        }
    }
    ReleaseRefCountedObject_b90e0(node);
    if (lock) {
        _mm_lfence();
        if (*(volatile unsigned int*)&lock->unk00 == (unsigned)GetCurrentThreadId()) {
            if (*(volatile unsigned int*)&lock->unk04 == 1) {
                lock->unk00 = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock->unk04, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock->unk04);
            }
        }
    }
    return ts.old;
}
