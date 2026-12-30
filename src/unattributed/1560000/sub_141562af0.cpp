// name: ThreadSafeQueue_Enqueue  // src: GUESS (confidence: low) (spinlock at list+4 guards appending a 0x18-byte node at list tail +0x18; returns prior TLS tag)
// Push a 0x18-byte node onto a spinlock-guarded list under a TLS tag scope; returns the previous tag word.
#include "types/Struct_141562af0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

// Opaque_141562af0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141562af0_payload;

namespace {
// Struct_141562af0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141562af0_node {
    void* next;                        // 00  src: GUESS (medium)
    void* payload;                        // 08  src: GUESS (medium)
    int nodeValue;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141562af0_node) == 0x18, "Struct_141562af0_node layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" unsigned int sub_141562af0(Struct_141562af0* list /* src: GUESS (low) */, int nodeValue /* src: GUESS (low) */, Opaque_141562af0_payload* payload /* src: GUESS (medium) */) {
    // per-thread tag word (TLS slot DAT_14369a278 + 0x768); scope restores it on return
    unsigned* tag = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
    TagScope g(tag, 0x1C);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_141562af0_node* node = (Struct_141562af0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL, 0u, false);
    Struct_141562af0_node* newNode;  // src: GUESS (high) node or null
    if (node) {
        node->next = 0;
        node->payload = payload;
        node->nodeValue = nodeValue;
        newNode = node;
    } else {
        newNode = nullptr;
    }
    // spinlock at list+4; acquire
    volatile long* lk = (volatile long*)&list->lock;  // src: GUESS (medium)
    while (_InterlockedCompareExchange(lk, 1, 0))
        Sleep(0);
    _mm_mfence();
    Struct_141562af0_node* tail = (Struct_141562af0_node*)list->requestTail;  // src: GUESS (medium)
    tail->next = newNode;
    list->requestTail = newNode;
    *lk = 0;
    _mm_mfence();
    return g.old;
}
