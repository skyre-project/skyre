// name: CacheEntry_FindOrInsert  // src: GUESS (confidence: low) (walks a linked list matching int key, else allocates an 8-byte key/priority entry via MemoryManager)
// Sorted-list find-or-insert of (key, priority) entry under TLS tag 0x60 scope.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1407e8940_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e8940_elem {
    unsigned char _pad_0[0x4];
    float priority;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e8940_elem) == 0x8, "Struct_1407e8940_elem layout");
}

namespace {
// Struct_1407e8940_best: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407e8940_best {
    int key;                          // 00  src: GUESS (medium)
    float priority;                        // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1407e8940_best) == 0x8, "Struct_1407e8940_best layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
struct Link {
    char* elem;
    Link* next;
};
struct TagScope {
    char* p;
    unsigned old;
    explicit TagScope(char* b) : p(b) {
        old = *(unsigned*)(b + 0x768);
        *(unsigned*)(b + 0x768) = 0x60;
    }
    ~TagScope() { *(unsigned*)(p + 0x768) = old; }
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" long long sub_1407e8940(long long ignored /* src: GUESS (low) */, long long list /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, float priority /* src: GUESS (medium) */) {
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope tagScope((char*)tlsBase);  // src: GUESS (low)
    Link* head = (Link*)(list + 8);  // src: GUESS (medium)
    Link* cur = head;  // src: GUESS (medium)
    Link* nextLink = 0;  // src: GUESS (medium)
    Struct_1407e8940_elem* elem = 0;  // src: GUESS (medium)
    Struct_1407e8940_best* best = 0;  // src: GUESS (medium)
    int count = 0;  // src: GUESS (medium)
    char* created = 0;  // src: GUESS (medium)
    Link* newLink = 0;  // src: GUESS (medium)
    Link* linkTail = 0;  // src: GUESS (medium)
    if (list == (long long)0xFFFFFFFFFFFFFFF8ull) goto L14;
    // Scan the list: stop on the tail or on an exact key match; otherwise keep the lowest-priority entry seen.
    do {
        nextLink = cur->next;
        if ((!nextLink && !cur->elem) || (best && best->key == key))
            break;
        ++count;
        elem = (Struct_1407e8940_elem*)cur->elem;
        cur = cur->next;
        if (!best || elem->priority < best->priority || best->key == key)
            best = (Struct_1407e8940_best*)elem;
    } while (nextLink);
    if (best && count >= 2) {
        best->key = key;
        best->priority = priority;
    } else {
    L14:
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        best = (Struct_1407e8940_best*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, 0);
        created = (char*)best;
        best->key = key;
        best->priority = priority;
        if (head->elem) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            newLink = (Link*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
            linkTail = newLink;
            if (newLink) {
                newLink->elem = head->elem;
                newLink->next = 0;
            } else {
                linkTail = 0;
            }
            best = (Struct_1407e8940_best*)head->next;
            linkTail->next = (Link*)best;
            head->next = linkTail;
        }
        head->elem = created;
    }
    return (long long)best;
}
