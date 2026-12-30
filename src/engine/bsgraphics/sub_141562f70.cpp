// name: BSGraphics::QueueCommandNode  // src: GUESS (confidence: low) (allocates 0x18-byte node, spin-locks list at +4, appends to tail, sets TLS state 0x1C and restores i)
// Pushes a 0x18-byte {next=NULL,a4,a3} node onto a spin-locked list at *a2 while holding a TLS state word at +0x768 (restored on exit).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_141562f70_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141562f70_list {
    unsigned char _pad_0[0x4];
    int lock;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_141562f70_list) == 0x8, "Struct_141562f70_list layout");
}

namespace {
// Struct_141562f70_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141562f70_listHead {
    void* tail;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141562f70_listHead) == 0x8, "Struct_141562f70_listHead layout");
}
namespace {
// Struct_141562f70_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141562f70_node {
    unsigned long long next;           // 00  src: GUESS (medium)
    unsigned long long payload;           // 08  src: GUESS (low)
    int nodeTag;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141562f70_node) == 0x18, "Struct_141562f70_node layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
struct TlsRestore {
    unsigned int* p;
    unsigned int v;
    ~TlsRestore() { *p = v; }
};
}

extern "C" unsigned int sub_141562f70(Struct_141562f70_list* list /* src: GUESS (low) */, Struct_141562f70_listHead* listHead /* src: GUESS (medium) */, int nodeTag /* src: GUESS (low) */, u64 payload /* src: GUESS (medium) */) {
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
    unsigned int* tlsState = &tlsBlock[tlsSlot]->memContext;  // src: GUESS (medium)
    unsigned int savedState = *tlsState;  // src: GUESS (medium)
    TlsRestore restore = {tlsState, savedState};  // src: GUESS (low)
    *tlsState = 0x1C;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_141562f70_node* node = (Struct_141562f70_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    if (node) {
        node->next = 0;
        node->payload = payload;
        node->nodeTag = nodeTag;
    } else {
        node = 0;
    }
    volatile long* spinFlag = (volatile long*)&list->lock;  // src: GUESS (medium)
    while (_InterlockedCompareExchange(spinFlag, 1, 0))
        Sleep(0);
    _mm_mfence();
    *(unsigned long long*)listHead->tail = (unsigned long long)node;
    listHead->tail = node;
    if (spinFlag) {
        *spinFlag = 0;
        _mm_mfence();
    }
    return savedState;  // src: GUESS (low)
}
