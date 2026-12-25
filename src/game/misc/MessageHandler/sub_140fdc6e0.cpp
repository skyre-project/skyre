// name: sub_140fdc6e0 -- MessageHandler::Init  // src: GUESS (confidence: medium) (singleton alloc + strstr match table)
// Init: sets TLS tag, lazily allocates MessageHandler singleton, stores config flags, runs 3-entry strstr match table.
#include "types/MessageHandler.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSCoreMessage;
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" unsigned long long sub_140ce1a90(void* a, void* b);
extern "C" BSCoreMessage* BSCoreMessage_ctor(void* a);  // 140ce1bb0
extern "C" char* crt_strstr_a97e6(char* s, const char* k);  // 1415a97e6

extern "C" volatile unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* DAT_14332ded0;
extern "C" char DAT_141a6bdc8[];
extern "C" char DAT_1420cf708;
extern "C" char DAT_1420cf709;
extern "C" char DAT_1420cf70a;
extern "C" char DAT_1420cf70b;
extern "C" long long DAT_14332dee0;
extern "C" long long DAT_143275148;
extern "C" long long DAT_143275150;
extern "C" long long DAT_143275158;
extern "C" unsigned int DAT_143275160;
extern "C" unsigned short DAT_143275164;
extern "C" unsigned char DAT_143275166;
extern "C" void* DAT_143275140;
extern "C" const char* DAT_1420ccaa8[];

namespace {
struct TagGuard {
    volatile int* p;
    int old;
    TagGuard(volatile int* q) : p(q) {
        old = *q;
        *q = 0x59;
    }
    ~TagGuard() { *p = old; }
};
}

extern "C" long long sub_140fdc6e0(char flag0 /* src: GUESS (medium) */,
                                   char flag1 /* src: GUESS (medium) */,
                                   char flag2 /* src: GUESS (medium) */,
                                   char flag3 /* src: GUESS (medium) */,
                                   s64 config /* src: GUESS (low) */,
                                   char* text /* src: GUESS (medium) */) {
    char storedFlag0 = flag0;  // src: GUESS (low)
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    // TLS slot holding this thread's tag word at +0x768
    volatile int* tagSlot = (volatile int*)((char*)*(void**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium)
    {
        TagGuard g(tagSlot);  // src: GUESS (low)
        if (g_pCondDelObj == nullptr) {
            goto after_alloc;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            try {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            } catch (...) { throw; }
        {
            // object is 0x28 bytes; vtable at +0, sub-objects at +8 and +0x18, byte flag at +0x20
            MessageHandler* handler = (MessageHandler*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
            if (handler) {
                try {
                    BSCoreMessage_ctor(handler);
                } catch (...) { throw; }
                *(void**)handler = MessageHandler_vftable;  // install vtable at +0
                try {
                    BSTArrayHeapAllocator_ctor(&handler->unk08);
                } catch (...) { throw; }
                try {
                    BSTArrayBase_ctor(&handler->unk08.size);
                } catch (...) { throw; }
                handler->unk20 = 0;
                storedFlag0 = flag0;
            } else {
                handler = nullptr;
            }
            g_pCondDelObj = handler;
        }
    after_alloc:;
    }
    g_MessageHandler_ShowMessageBoxWithCBTHook_flag = storedFlag0;
    g_MessageHandler_flag = flag1;
    g_MessageHandler_flag_2 = flag2;
    g_MessageHandler_flag_3 = flag3;
    g_MessageHandler_ShowMessageBoxWithCBTHook_ptr = config;
    g_MessageHandler_data = 0;
    g_MessageHandler_qword = 0;
    g_MessageHandler_qword_2 = 0;
    g_MessageHandler_int = 0;
    g_MessageHandler_short = 0;
    g_MessageHandler_flag_4 = 0;
    // run the 3-entry key table against the input text, recording a match bit per entry
    const char** keyIt = g_pszDEFAULT_2;  // src: GUESS (medium)
    int idx = 0;  // src: GUESS (medium)
    do {
        unsigned char matched = crt_strstr_a97e6(text, *keyIt) != nullptr;  // src: GUESS (medium)
        try {
            sub_140ce1a90((char*)(long long)idx++, (char*)(unsigned long long)matched);
        } catch (...) { throw; }
        ++keyIt;
    } while (idx != 3);
    g_pMessageHandler = g_pCondDelObj;
    return (long long)g_pCondDelObj;
}
