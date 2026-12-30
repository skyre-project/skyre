// name: SynchronizedQueue::Reset  // src: GUESS (confidence: medium) (frees the a1+0x28 table and a1+8 list, then rebuilds them when rebuild is false; sole caller is the )
// Teardown and rebuild of the a1+0x28 table and a1+8 list (TLS-guarded), sub_14059ec00.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SynchronizedQueueNode.h"
#include "types/MemoryManager.h"
#include "types/Struct_14059e680.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14059ec00_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059ec00_unk08_el {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14059ec00_unk08_el) == 0x10, "Struct_14059ec00_unk08_el layout");
}

namespace {
// Struct_14059ec00_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14059ec00_block {
    unsigned long long item;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14059ec00_block) == 0x10, "Struct_14059ec00_block layout");
}

namespace {
// Struct_14059ec00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14059ec00_self {
    unsigned char _pad_0[0x8];
    char* next;                        // 08  src: GUESS (low)
    char* tail;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned long long table;           // 28  src: GUESS (medium)
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14059ec00_self) == 0x38, "Struct_14059ec00_self layout");
}

// Opaque_14059ec00_slots: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14059ec00_slots;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_14059ec00_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14059ec00_table {
    unsigned int count;                 // 00  src: GUESS (low)
    unsigned int tlsIndex;                 // 04  src: GUESS (medium)
    Struct_14059ec00_unk08_el* slots;   // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14059ec00_table) == 0x10, "Struct_14059ec00_table layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned size);  // 1415a743c
extern "C" unsigned int SynchronizedQueue_ReclaimRetiredNodes(void* p);  // 14059ee10
extern "C" void* SynchronizedQueue_AllocateTable(void* p, unsigned count);  // 14059d9a0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* p;  // src: GUESS (low)
    int old;  // src: GUESS (low)
    explicit TagScope(int* q /* src: GUESS (low) */) : p(q), old(*q) { *q = 4; }
    ~TagScope() { *p = old; }
};
}

extern "C" long long sub_14059ec00(Struct_14059ec00_self* self /* src: GUESS (medium) */, bool rebuild /* src: GUESS (medium) */) {
    long long ret;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
    TagScope tag((int*)&tlsBlock->memContext);  // src: GUESS (low)
    Struct_14059ec00_table* table = (Struct_14059ec00_table*)self->table;  // src: GUESS (medium)
    unsigned count = table->count;  // src: GUESS (medium)
    unsigned long long newTable = 0;  // src: GUESS (medium)
    if (table) {
        // Free each slot's entries before releasing the slot array.
        unsigned i = 0;  // src: GUESS (high)
        if (count) {
            do {
                Struct_14059e680* entry = (Struct_14059e680*)(table->slots)[(unsigned long long)i].unk08;  // src: GUESS (medium)
                if (entry) {
                    while (entry->retiredCount)
                        SynchronizedQueue_ReclaimRetiredNodes(entry);
                    operator_delete_sized(entry, 0x28);
                }
                ++i;
            } while (i < table->count);
        }
        Opaque_14059ec00_slots* slots = (Opaque_14059ec00_slots*)table->slots;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(slots, 0);
        TlsFree(table->tlsIndex);
        operator_delete_sized(table, 0x18);
    }
    self->table = 0;
    self->unk30 = 0;
    if (self->next) {
        char* next;  // src: GUESS (medium)
        do {
            SynchronizedQueueNode* node = (SynchronizedQueueNode*)self->next;  // src: GUESS (medium)
            next = (char*)node->next;
            node->item = 0;
            operator_delete_sized(self->next, 0x10);
            self->next = next;
        } while (next);
    }
    if (!rebuild) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14059ec00_block* block = (Struct_14059ec00_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
        if (block) {
            block->item = 0;
            block->next = 0;
        } else {
            block = nullptr;
        }
        self->next = (char*)block;
        self->tail = (char*)block;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ret = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
        if (ret) {
            ret = (long long)SynchronizedQueue_AllocateTable((void*)ret, count);  // src: GUESS (low)
            newTable = ret;
        }
        self->table = newTable;
    }
    return ret;  // src: GUESS (low)
}
