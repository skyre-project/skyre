// name: ModelLoader::ClearUnusedModels  // src: LE_MAP (matched by reading the code, confidence: high: called on the ModelLoader singleton with a bool, drains the model database release queue; LE map has this signature)
// sub_140197870 -- drain the render thread's double-buffered command queues (DAT_14219dee8+0x1f8)
// under TLS alloc-tag 0xd: when param_2 is set, flip the active index (CAS at +0x228) and, for
// both buffers, spin-lock the queue, pop its singly-linked command list and run each via
// sub_14019de10; otherwise just signal readiness. Tracks the busy flag at param_1+0xb8.
#include "types/Struct_1401952c0.h"
#include "mem_tag_ref_assign_new_base.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BGSSaveLoadGame.h"
#include "array_element.h"

namespace {
// Struct_140197870_queues_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140197870_queues_h {
    unsigned char _pad_0[0x1F8];
    unsigned char queues[0x8];  // 1F8  src: GUESS (medium)
};
}

namespace {
// Struct_140197870_queues_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140197870_queues_el {
    unsigned int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char head[0x8];           // 08  src: GUESS (medium)
    unsigned char tail[0x8];           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140197870_queues: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140197870_queues {
    unsigned char _pad_0[0xD0];
    unsigned char doubleBufferedQueue[0x158];         // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int index;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140197870_queues) == 0x22C, "Struct_140197870_queues layout");
}
struct BGSSaveLoadGame;

// Opaque_140197870_param_3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140197870_param_3;

// Opaque_140197870_param_4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140197870_param_4;

namespace {
// Struct_140197870_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140197870_head {
    unsigned char _pad_0[0x18];
    long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140197870_head) == 0x20, "Struct_140197870_head layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void DrainDoubleBufferedQueue(void*);  // 14019ca40
extern "C" void BSResource_EntryDB_BSModelDB_DBTraits_TryDestroyEntry(long long, long long, unsigned, void*);  // 14019de10
extern "C" long long DAT_14219dee8;
extern "C" BGSSaveLoadGame* DAT_143223e18;

extern "C" void sub_140197870(Struct_1401952c0* reader /* src: GUESS (low) */, char drain /* src: GUESS (medium) */, Opaque_140197870_param_3* param_3, Opaque_140197870_param_4* userData /* src: GUESS (medium) */) {
    AutoMemContext ts((MEM_CONTEXT)13);
    Struct_140197870_queues* queues = (Struct_140197870_queues*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (medium) render queue block

    if (drain == 0 && pSaveLoadGame != 0 &&
        ((*(unsigned*)&pSaveLoadGame->globalFlags >> 1) & 1) != 0) {
        reader->isWorkDelayed = 1;  // busy flag set while the other side is active
        return;
    }

    if (drain == 0) {
        DrainDoubleBufferedQueue(&queues->doubleBufferedQueue);
    } else {
        long long base = (long long)&queues->doubleBufferedQueue;  // src: GUESS (medium) context passed to command handler
        s64 pass = 2;  // src: GUESS (medium) two buffers to drain
        do {
            unsigned idx;  // src: GUESS (medium) active buffer index
            for (;;) {
                idx = queues->index;
                if ((unsigned)_InterlockedCompareExchange((long*)&queues->index, (idx - 1) & 1, idx) == idx)
                    break;
            }
            u64 u = idx;  // src: GUESS (low) widened buffer index
            s64* slot = (s64*)&ARRAY_ELEMENT(Struct_140197870_queues_el, ((Struct_140197870_queues_h*)queues)->queues, u)->head[0];  // src: GUESS (medium) list head slot
            for (;;) {
                int* lk = (int*)ARRAY_ELEMENT(Struct_140197870_queues_el, ((Struct_140197870_queues_h*)queues)->queues, u);  // src: GUESS (medium) queue spin lock
                if (_InterlockedCompareExchange((long*)lk, 1, 0) != 0) {
                    do {
                        Sleep(0);
                    } while (_InterlockedCompareExchange((long*)ARRAY_ELEMENT(Struct_140197870_queues_el, ((Struct_140197870_queues_h*)queues)->queues, u), 1, 0) != 0);
                    slot = (s64*)&ARRAY_ELEMENT(Struct_140197870_queues_el, ((Struct_140197870_queues_h*)queues)->queues, u)->head[0];
                }
                Struct_140197870_head* item = (Struct_140197870_head*)(*slot);  // src: GUESS (medium) popped command
                bool have;  // src: GUESS (high) whether a command was popped
                Struct_140197870_head* head = 0;  // src: GUESS (medium) command to run
                if (item == 0) {
                    have = false;
                } else {
                    *slot = item->next;
                    item->next = 0;
                    have = true;
                    head = item;
                    if (*slot == 0)
                        *(long long**)&ARRAY_ELEMENT(Struct_140197870_queues_el, ((Struct_140197870_queues_h*)queues)->queues, u)->tail[0] = slot;
                }
                *(unsigned*)&ARRAY_ELEMENT(Struct_140197870_queues_el, ((Struct_140197870_queues_h*)queues)->queues, u)->lock = 0;
                if (!have) break;
                BSResource_EntryDB_BSModelDB_DBTraits_TryDestroyEntry(base, (long long)head, idx, userData);
            }
            --pass;
        } while (pass != 0);
    }
    reader->isWorkDelayed = 0;
}
