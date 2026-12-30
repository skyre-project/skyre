// ConsoleLog: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConsoleLog.h
#include "types/IBSTCreator.h"
#include "types/UIMessageQueue.h"
#include "types/ConsoleData.h"
#include "types/BSTCommonStaticMessageQueue.h"
#include "types/BSStringPool__Entry.h"
#include "types/Struct_140378e80.h"
#include "types/MemoryManager.h"
#include "types/ConsoleLog.h"
#include <stdarg.h>
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"
#include "types/InterfaceStrings.h"

namespace {
// Struct_14090f1e0_history_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090f1e0_history_el {
    unsigned char message[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_14090f1e0_history_el) == 0x20, "Struct_14090f1e0_history_el layout");
}

namespace {
// Struct_14090f1e0_history: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090f1e0_history {
    unsigned char _pad_0[0x8];
    unsigned char messages[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of UIMessageQueue)
};
static_assert(sizeof(Struct_14090f1e0_history) == 0x10, "Struct_14090f1e0_history layout");
}

namespace {
// Struct_14090f1e0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090f1e0_entry {
    unsigned char _pad_0[0x8];
    int messageType;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* category;                        // 10  src: GUESS (low)
    char isPooled;                         // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14090f1e0_entry) == 0x20, "Struct_14090f1e0_entry layout");
}

namespace {
// Struct_14090f1e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14090f1e0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* creator;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090f1e0_node) == 0x18, "Struct_14090f1e0_node layout");
}
extern "C" float ConsoleLog_Print(void* a, void* b, va_list ap);  // 14090f1e0
extern "C" __declspec(dllimport) int __stdio_common_vsprintf(unsigned __int64 options, char* buf, size_t size,
                                                             const char* fmt, void* locale, char* va);
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSTScatterTable_Clear_On();  // 14174a6d0
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" unsigned long long* crt_local_stdio_printf_options();  // 1401188a0
extern "C" bool BSString_Set_0d710(char* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* self, const char* str);  // 1401497e0
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_1421a05c0;
extern "C" char DAT_1431dff88[];
extern "C" unsigned long long DAT_1431dff8c;
extern "C" unsigned DAT_1431dff94;
extern "C" void* DAT_1431dff98;
extern "C" char* DAT_1431e0120;
extern "C" int DAT_1431e0128;
extern "C" char DAT_14207e584[];
extern "C" char* DAT_14219e540;
extern "C" int DAT_14219e548;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_14090f1b0  name: ConsoleLog::PrintLine  // src: LE_MAP (?PrintLine@ConsoleLog@@QAAXPBDZZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14090f1b0 -- printf-style variadic forwarder: f(a, b, ...) { va_list ap; va_start(ap, b);
// return g(a, b, ap); } -- the variadic prologue spills rdx/r8/r9 to their home slots and the
// va_list (pointer to the first unnamed arg, home slot of r8) is passed to the real worker
// sub_14090f1e0(a, b, ap), whose float result is returned in xmm0.
float ConsoleLog::PrintLine(void* b, ...) {
    SKD_FN(14090f1b0);
    va_list ap;
    va_start(ap, b);
    return ConsoleLog_Print(this, b, ap);
}

// sub_14090f1e0  name: ConsoleLog::Print  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14090f1e0: Console print worker  f(console, fmt, va_list) -- appends one formatted line to the console's text
// buffer. Under alloc tag 0x46: when the console's current-line string (a1+0x408, length u16 at +0x410) is empty, it
// first looks up the log "category" object for (char*)DAT_1421a05c8->+0x28 in a static scatter map (magic static, lazily
// initialised), creates one through its factory vfunc and queues a (name, object) entry on the history list at
// DAT_1421a05c0 (fast path: in-place slot +0x1C0.. when < 0x40 entries, otherwise a freshly allocated 0x20-byte entry).
// Then formats fmt/ap into the 0x400-byte buffer at a1+1 (__stdio_common_vsprintf) and, if that produced text and the
// total fits in 0xFFFE, grows the line string (sub_14010d710) and appends the buffer plus "\n" (sub_1401497e0).
int ConsoleLog::Print(const char* fmt /* src: GUESS (high) */, char* ap /* src: GUESS (medium) */) {
    SKD_FN(14090f1e0);
    unsigned saved = tls_memContext;  // src: GUESS (high)
    tls_memContext = 0x46;
    const char* dflt = "";  // src: GUESS (medium)
    if (this->buffer.size == 0) {
        InterfaceStrings* logCtx = g_pInterfaceStrings;  // src: GUESS (medium)
        char* category = 0;  // src: GUESS (medium)
        if (MenuManager_FindOrCreateMenuRecord_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&MenuManager_FindOrCreateMenuRecord_guard);
            if (MenuManager_FindOrCreateMenuRecord_guard == -1) {
                memset(MenuManager_FindOrCreateMenuRecord_static_data_2, 0, 0x1A0);
                MenuManager_FindOrCreateMenuRecord_static_qword = 0;
                MenuManager_FindOrCreateMenuRecord_static_int = 0;
                MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry = MenuManager_FindOrCreateMenuRecord_static_data;
                MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2 = 0;
                crt_atexit(BSTScatterTable_Clear_On);
                crt_Init_thread_footer(&MenuManager_FindOrCreateMenuRecord_guard);
            }
        }
        unsigned hash;  // src: GUESS (high)
        BSCRC32_CRC_8Bytes(&hash, (uint64_t)logCtx->consoleData.data);
        char* tbl = MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2;  // src: GUESS (medium)
        if (tbl) {
            unsigned mask = (unsigned)MenuManager_FindOrCreateMenuRecord_static_qword - 1;  // src: GUESS (medium)
            Struct_14090f1e0_node* node = &((Struct_14090f1e0_node*)tbl)[(unsigned long long)(mask & hash)];  // src: GUESS (medium)
            if (node->next != nullptr) {
                unsigned long long key = (uint64_t)logCtx->consoleData.data;  // src: GUESS (medium)
                void* sentinel = MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry;  // src: GUESS (medium)
                for (;;) {
                    if (node->key == key) {
                        char* f = (char*)node->creator;  // src: GUESS (low)
                        if (f) category = ((char* (*)(char*, void*))(*(const IBSTCreator_vtbl**)f)->CreateImpl)(f, sentinel);
                        break;
                    }
                    node = (Struct_14090f1e0_node*)node->next;
                    if (node == sentinel) break;
                }
            }
        }
        ((ConsoleData*)category)->type = 0;
        InterfaceStrings* ctx = g_pInterfaceStrings;  // src: GUESS (medium)
        Struct_14090f1e0_history* history = (Struct_14090f1e0_history*)g_pUIMessageQueue;  // src: GUESS (medium)
        unsigned count = ((UIMessageQueue*)history)->poolUsed;  // src: GUESS (medium)
        if (count < 0x40) {
            Struct_14090f1e0_entry* entry = &((Struct_14090f1e0_entry*)history)[((unsigned long long)count + 0x1C)];  // src: GUESS (medium)
            BSFixedString_assign_b11e0((char**)entry, (char**)&ctx->console);
            entry->messageType = 0;
            entry->category = category;
            entry->isPooled = 1;
            unsigned long long slot = (unsigned long long)((Struct_14090f1e0_history_el*)history)[((unsigned long long)((UIMessageQueue*)history)->poolUsed + 0x1C)].message;  // src: GUESS (low)
            BSTCommonStaticMessageQueue* pushSink = (BSTCommonStaticMessageQueue*)&history->messages;  // src: GUESS (low) [retyped pushSink -> BSTCommonStaticMessageQueue: GUESS (confidence: medium), read off the code]
            pushSink->Push(&slot);
            ++((UIMessageQueue*)history)->poolUsed;
        } else {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_14090f1e0_entry* entry = (Struct_14090f1e0_entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
            if (entry) {
                if (PathFollowerStatePlayIdle_LoadGame_guard > _Init_thread_epoch) {
                    crt_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard);
                    if (PathFollowerStatePlayIdle_LoadGame_guard == -1) {
                        BSFixedString_ctor_b0f90(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, dflt);
                        crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
                        crt_Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
                    }
                }
                BSFixedString_ctor_b1040((void**)entry, (void* const*)&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
                entry->messageType = 0xE;
                entry->category = nullptr;
                entry->isPooled = 1;
            }
            unsigned long long slot = (unsigned long long)entry;  // src: GUESS (low)
            BSFixedString_assign_b11e0((char**)entry, (char**)&ctx->console);
            entry->messageType = 0;
            entry->category = category;
            entry->isPooled = 0;
            BSTCommonStaticMessageQueue* pushSink = (BSTCommonStaticMessageQueue*)&history->messages;  // src: GUESS (low)
            if (!pushSink->Push(&slot)) {
                BSStringPool__Entry* stale = (BSStringPool__Entry*)slot;  // src: GUESS (low)
                if (stale) {
                    BSFixedString_Release((char**)stale);
                    operator_delete_sized(stale, 0x20);
                }
            }
        }
    }
    u64* opts = crt_local_stdio_printf_options();  // src: GUESS (medium)
    int ret = __stdio_common_vsprintf(*opts | 1, this->lastMessage, 0xFFFFFFFFFFFFFFFFull, fmt, 0, ap);
    int textLen = ret;  // src: GUESS (medium)
    if (textLen < 0) textLen = -1;
    if (textLen > 0) {
        void** lineStr = (void**)&this->buffer;  // src: GUESS (medium)
        unsigned short lineLen = this->buffer.size;  // src: GUESS (medium)
        unsigned long long curLen;  // src: GUESS (medium)
        ret = 0xFFFF;
        if (lineLen == 0xFFFF) {
            char* cur = (char*)*lineStr;  // src: GUESS (low)
            ret = (int)(long long)cur;
            curLen = -1;
            do {
                ++curLen;
            } while (cur[curLen]);
        } else {
            curLen = lineLen;
        }
        unsigned newLen = (unsigned)curLen + (unsigned)textLen;  // src: GUESS (medium)
        if (newLen < 0xFFFE) {
            if (newLen >= this->buffer.capacity) {
                unsigned grown = 2 * newLen;  // src: GUESS (low)
                const char* src = dflt;  // src: GUESS (medium)
                if ((*lineStr)) src = (char*)*lineStr;
                BSString_Set_0d710((char*)lineStr, src, grown < 0xFFFE ? grown : 0xFFFE);
            }
            BSString_Append_497e0(lineStr, this->lastMessage);
            ret = (int)(long long)BSString_Append_497e0(lineStr, "\n");
        }
    }
    tls_memContext = saved;
    return ret;
}
