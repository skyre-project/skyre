// name: BSGraphics::QueueCommandNode  // src: GUESS (confidence: low) (allocates 0x18-byte node, spin-locks list at +4, appends to tail, sets TLS state 0x1C and restores i)
// Pushes a 0x18-byte {next=NULL,a4,a3} node onto a spin-locked list at *a2 while holding a TLS state word at +0x768 (restored on exit).
#include "mem_context.h"
#include "mem_context.h"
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


extern "C" unsigned int DAT_14369a278;

namespace {
struct TlsRestore {
    unsigned* p;
    unsigned v;
    ~TlsRestore() { *p = v; }
};
}

extern "C" unsigned int sub_141562f70(Struct_141562f70_list* list /* src: GUESS (low) */, Struct_141562f70_listHead* listHead /* src: GUESS (medium) */, int nodeTag /* src: GUESS (low) */, u64 payload /* src: GUESS (medium) */) {
    unsigned int* tlsState = &tls_memContext;  // src: GUESS (medium)
    unsigned int savedState = *tlsState;  // src: GUESS (medium)
    TlsRestore restore = {tlsState, savedState};  // src: GUESS (low)
    *tlsState = MC_RENDER_SHADER;
    Struct_141562f70_node* node = (Struct_141562f70_node*)MemoryManager::Instance().Allocate(0x18, 0, false);  // src: GUESS (medium)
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
