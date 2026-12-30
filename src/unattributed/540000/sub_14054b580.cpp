// name: ShadowSceneNode::UpdateChildGeometryFlags  // src: GUESS (confidence: low) (iterates child array under spin lock, RTTI-filters children, writes three flag bytes into 0x38-byte )
// Iterates child nodes, matches RTTI, looks up scatter-table index, and updates 3 flag bytes from virtual property queries.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14054b580_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054b580_unk10 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14054b580_unk10) == 0x40, "Struct_14054b580_unk10 layout");
}

namespace {
// Struct_14054b580_ctxPtr_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14054b580_ctxPtr::unk00; class not known)
struct Struct_14054b580_ctxPtr_unk00 {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14054b580_ctxPtr_unk00) == 0xC8, "Struct_14054b580_ctxPtr_unk00 layout");
}

namespace {
// Struct_14054b580_ctxPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054b580_ctxPtr {
    Struct_14054b580_ctxPtr_unk00* context;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14054b580_ctxPtr) == 0x8, "Struct_14054b580_ctxPtr layout");
}

namespace {
// Struct_14054b580_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054b580_ctx {
    unsigned long long table;           // 00  src: GUESS (low)
    unsigned long long entries;           // 08  src: GUESS (medium)
    Struct_14054b580_unk10* graph;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054b580_ctx) == 0x18, "Struct_14054b580_ctx layout");
}

namespace {
// Struct_14054b580_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054b580_self {
    unsigned char _pad_0[0x40];
    int capacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int count;                 // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    unsigned char _pad_58[0x48];
    unsigned long lock;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054b580_self) == 0xA8, "Struct_14054b580_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void* BShkbAnimationGraph_GetClassID();  // 140bd2ff0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

extern "C" void* DAT_14326fb50;
extern "C" char DAT_1432047c0[];
extern "C" char DAT_1432047c8[];
extern "C" char DAT_1432047d0[];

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
    volatile unsigned long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        volatile unsigned long* p = lock;
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p[1]);
                }
            }
        }
    }
};

struct ScatterEntry {
    uint64_t key;
    uint32_t pad8;
    uint32_t value;
    ScatterEntry* next;
};

struct ScatterTable {
    uint64_t pad0;
    uint32_t pad8;
    uint32_t capacity;
    uint64_t pad10;
    ScatterEntry* sentinel;
    uint64_t pad20;
    ScatterEntry* entries;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14054b580(Struct_14054b580_self* self /* src: GUESS (high) */, Struct_14054b580_ctxPtr* ctxPtr /* src: GUESS (low) */) {
    TagScope tag(0x3A);
    SpinLockGuard guard((volatile unsigned long*)&self->lock);

    unsigned count = self->count;
    for (unsigned i = 0; i < count; ++i) {
        void** base = &self->graphs;
        if (self->capacity >= 0) {
            base = (void**)self->graphs;
        }
        Struct_14054b580_ctxPtr* slot = (Struct_14054b580_ctxPtr*)&base[i];  // src: GUESS (medium)
        if (slot->context) {
            Struct_14054b580_ctxPtr* rtti = (Struct_14054b580_ctxPtr*)BShkbAnimationGraph_GetClassID();  // src: GUESS (medium)
            if (rtti->context == BShkbAnimationGraph_GraphTypeName) {
                // Hash lookup keyed by the child's address + 0xC0.
                char* key = (char*)&slot->context->unkC0;  // src: GUESS (medium)
                Struct_14054b580_ctx* ctx = (Struct_14054b580_ctx*)ctxPtr->context;  // src: GUESS (medium)
                ScatterTable* tbl = (ScatterTable*)ctx->table;  // src: GUESS (medium)
                unsigned hash = 0;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
                ScatterEntry* entries = tbl->entries;
                if (entries) {
                    ScatterEntry* cur = &entries[hash & (tbl->capacity - 1)];  // src: GUESS (medium)
                    if (cur->next != nullptr) {
                        for (;;) {
                            if (cur->key == (uint64_t)key) {
                                uint32_t idx = cur->value;  // src: GUESS (medium)
                                if (idx != 0xFFFFFFFFu) {
                                    uint8_t isSynced = 0;  // src: GUESS (low)
                                    uint8_t isFootIkEnabled = 0;  // src: GUESS (low)
                                    uint8_t hasLegCastResults = 0;  // src: GUESS (low)

                                    // Query three flags through the object's virtual getter (slot 0x90).
                                    char* vobj = (char*)(ctx->graph)->unk38;  // src: GUESS (medium)
                                    (*(void(__fastcall**)(void*, void*, uint8_t*))(*(char**)vobj + 0x90))(vobj, g_strbIsSynced, &isSynced);

                                    vobj = (char*)(ctx->graph)->unk38;
                                    (*(void(__fastcall**)(void*, void*, uint8_t*))(*(char**)vobj + 0x90))(vobj, g_strFootIKEnable, &isFootIkEnabled);

                                    vobj = (char*)(ctx->graph)->unk38;
                                    (*(void(__fastcall**)(void*, void*, uint8_t*))(*(char**)vobj + 0x90))(vobj, g_strbLegCastResults, &hasLegCastResults);

                                    char* arr = *(char**)ctx->entries;  // src: GUESS (medium)
                                    size_t off = (size_t)idx * 0x38;  // src: GUESS (medium)  // 0x38-byte records
                                    *(uint8_t*)(arr + off + 0x2F) = isSynced;
                                    *(uint8_t*)(arr + off + 0x30) = isFootIkEnabled;
                                    *(uint8_t*)(arr + off + 0x31) = hasLegCastResults;
                                }
                                break;
                            }
                            cur = cur->next;
                            if (cur == tbl->sentinel) {
                                break;
                            }
                        }
                    }
                }
            }
        }
        count = self->count;
    }
}
