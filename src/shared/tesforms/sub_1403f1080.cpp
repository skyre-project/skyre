// name: CloneNodeChain  // src: GUESS (confidence: low) (walks srcChain, allocates a 0x48 node per element, links via +0x40 into head)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1403f3300.h"
#include "types/MemoryManager.h"
#include "types/Struct_1403ec8a0.h"
#include <intrin.h>

namespace {
// Struct_1403f1080_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f1080_ret {
    unsigned char _pad_0[0x40];
    void* next;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f1080_ret) == 0x48, "Struct_1403f1080_ret layout");
}

namespace {
struct Struct_1403f1080_cur;
struct Struct_1403f1080_srcChain;
}

namespace {
// Struct_1403f1080_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f1080_cur {
    unsigned char _pad_0[0x40];
    Struct_1403f1080_cur* next;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f1080_cur) == 0x48, "Struct_1403f1080_cur layout");
}

namespace {
// Struct_1403f1080_srcChain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f1080_srcChain {
    unsigned char _pad_0[0x40];
    Struct_1403f1080_srcChain* next;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f1080_srcChain) == 0x48, "Struct_1403f1080_srcChain layout");
}
// sub_1403f1080: call sub_1403f1010, then loop over a2 chain allocating/linking nodes into *a1 under a TLS tag.
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void TESTopicInfo_ClearResponseList(void* head);  // 1403f1010
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* TESResponse_ctor(void* p);  // 1403ec8a0
extern "C" unsigned long long TESTopicInfo_ResponseData_assign(void* obj, void* other);  // 1403ec920
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

extern "C" void* sub_1403f1080(Struct_1403f3300** head /* src: GUESS (medium) */, Struct_1403f1080_srcChain* srcChain /* src: GUESS (medium) */) {
    TESTopicInfo_ClearResponseList(head);
    Struct_1403f1080_ret* ret = 0;  // src: GUESS (low) last value returned by sub_1403ec920
    Struct_1403ec8a0* prevNode = 0;  // src: GUESS (medium) node linked in the previous iteration
    if (srcChain) {
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) per-thread block
        int* tlsFlag = (int*)&tlsBlock->memContext;  // src: GUESS (medium) guard flag set around allocation
        int savedFlag = *tlsFlag;  // src: GUESS (medium) restored after each iteration
        do {
            *tlsFlag = 0x5A;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1403ec8a0* allocated = (Struct_1403ec8a0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium) allocation of a 0x48-byte node
            Struct_1403ec8a0* newNode;  // src: GUESS (medium) freshly built node
            if (allocated)
                newNode = (Struct_1403ec8a0*)TESResponse_ctor(allocated);
            else
                newNode = 0;
            ret = (Struct_1403f1080_ret*)TESTopicInfo_ResponseData_assign(newNode, srcChain);  // src: GUESS (low)
            if (prevNode) {
                prevNode->next = newNode;
            } else {
                ret = (Struct_1403f1080_ret*)*head;
                if (ret) {
                    for (Struct_1403f1080_cur* cur = (Struct_1403f1080_cur*)ret->next; cur; cur = cur->next)  // src: GUESS (medium) walk to chain tail
                        ret = (Struct_1403f1080_ret*)cur;
                    ret->next = newNode;
                } else {
                    *(void**)head = newNode;
                }
            }
            prevNode = newNode;
            srcChain = srcChain->next;
            *tlsFlag = savedFlag;
        } while (srcChain);
    }
    return ret;  // src: GUESS (low)
}
