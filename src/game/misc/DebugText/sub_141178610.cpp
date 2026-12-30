// name: UIMessageQueue::PostMessage  // src: GUESS (confidence: low) (enqueues 0x20-byte record into fixed 64-slot ring at +0x378 with heap overflow and hook call)
// TLS-tagged dispatch: enqueues a 0x20-byte record into the per-thread job list (or a heap-backed overflow node) and invokes the list's vtable hook.
#include "types/UIMessageQueue.h"
#include "types/InterfaceStrings.h"
#include "types/Struct_140378e80.h"
#include "types/MemoryManager.h"
#include "types/DebugText.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct DebugText;
struct MemoryManager;

namespace {
// Struct_141178610_job_list_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141178610_job_list_el {
    unsigned char message[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_141178610_job_list_el) == 0x20, "Struct_141178610_job_list_el layout");
}

namespace {
// Struct_141178610_job_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141178610_job_list {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x368];
    unsigned int unk378;  // 378
    unsigned char _pad_37C[0x4];
};
static_assert(sizeof(Struct_141178610_job_list) == 0x380, "Struct_141178610_job_list layout");
}

namespace {
// Struct_141178610_pending_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141178610_pending_ptr {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141178610_pending_ptr) == 0x18, "Struct_141178610_pending_ptr layout");
}
struct InterfaceStrings;
struct UIMessageQueue;

// Opaque_141178610_init_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141178610_init_src;

// Opaque_141178610_leftover: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141178610_leftover;

namespace {
// Struct_141178610_new_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141178610_new_rec {
    unsigned char _pad_0[0x8];
    int prio;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* messageData;                        // 10  src: GUESS (low)
    char isPooled;                         // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_141178610_new_rec) == 0x20, "Struct_141178610_new_rec layout");
}

extern "C" DebugText* DebugText_Instance(char);  // 1411784f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14333c578;
extern "C" char DAT_14333c579;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" UIMessageQueue* DAT_1421a05c0;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot((unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768)), old(*slot) { *slot = 6; }
    ~TagScope() { *slot = old; }
};
}

extern "C" long long sub_141178610(void) {
    TagScope tag;  // src: GUESS (medium)
    DebugText* tls_ctx = DebugText_Instance(true);  // src: GUESS (low)
    Struct_141178610_pending_ptr* pending_ptr = (Struct_141178610_pending_ptr*)&tls_ctx->printData;  // src: GUESS (low)
    if (pending_ptr->entries) {
        BSTArrayHeapAllocator_Deallocate(pending_ptr);
        pending_ptr->count = 0;
    }
    DebugText* flush_target = DebugText_Instance(true);  // src: GUESS (low)
    flush_target->DeleteAllDebugText();
    int prio = 3;  // src: GUESS (medium)
    if (DebugText_bFullHelp != 0 || g_UIMessageQueue_PostMessage_flag != 0)
        prio = 1;
    InterfaceStrings* job_pool = g_pInterfaceStrings;  // src: GUESS (low)
    UIMessageQueue* job_list = g_pUIMessageQueue;  // src: GUESS (medium)
    unsigned job_count = job_list->poolUsed;  // src: GUESS (high)
    long long hook_result = 0;  // src: GUESS (medium)
    if (job_count < 0x40) {
        // Fixed-size ring has room: fill the next free slot in place.
        Struct_141178610_new_rec* new_rec = &((Struct_141178610_new_rec*)job_list)[((unsigned long long)job_count + 0x1c)];  // src: GUESS (medium)
        BSFixedString_assign_b11e0(new_rec, &*(uint64_t*)&job_pool->debugTextMenu.data);
        new_rec->prio = prio;
        new_rec->messageData = 0;
        new_rec->isPooled = 1;
        void* rec_ref = ((Struct_141178610_job_list_el*)job_list)[((unsigned long long)job_list->poolUsed + 0x1c)].message;  // src: GUESS (low)
        hook_result = (*(long long (**)(void*, void*))((*(char**)&job_list->messages) + 8))(&(*(char**)&job_list->messages), &rec_ref);
        ++job_list->poolUsed;
    } else {
        // Ring is full: allocate an overflow node from the heap.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_141178610_new_rec* heap_rec = (Struct_141178610_new_rec*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        Struct_141178610_new_rec* alloc_copy = heap_rec;  // src: GUESS (low)
        if (heap_rec) {
            Opaque_141178610_init_src* init_src = (Opaque_141178610_init_src*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
            BSFixedString_ctor_b1040(heap_rec, init_src);
            heap_rec->prio = 0xE;
            heap_rec->messageData = 0;
            heap_rec->isPooled = 1;
        } else {
            heap_rec = 0;
        }
        void* rec_ref = heap_rec;  // src: GUESS (low)
        BSFixedString_assign_b11e0(heap_rec, &*(uint64_t*)&job_pool->debugTextMenu.data);
        heap_rec->prio = prio;
        heap_rec->messageData = 0;
        heap_rec->isPooled = 0;
        hook_result = (*(long long (**)(void*, void*))((*(char**)&job_list->messages) + 8))(&(*(char**)&job_list->messages), &rec_ref);
        if (!(char)hook_result) {
            // Hook declined the record: release the overflow node ourselves.
            Opaque_141178610_leftover* leftover = (Opaque_141178610_leftover*)rec_ref;  // src: GUESS (medium)
            if (leftover) {
                BSFixedString_Release(leftover);
                operator_delete_sized(leftover, 0x20);
            }
        }
    }
    return hook_result;  // src: GUESS (low)
}
