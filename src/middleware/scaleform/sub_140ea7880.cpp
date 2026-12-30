// name: scePad_WriteThread  // src: GUESS (confidence: medium) (thread that takes the output reports from the queue and writes them)
// sub_140ea7880: async-load worker thread: raises priority, creates the semaphore + queue lock, seeds a 32-node free list,
// then services queued requests until the run flag clears, drains the list and ends the thread.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ea7880_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea7880_node {
    unsigned char _pad_0[0x8];
    char* report;                        // 08  src: GUESS (medium)
    unsigned short reportSize;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
    char* callback;                        // 18  src: GUESS (medium)
    char* next;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea7880_node) == 0x28, "Struct_140ea7880_node layout");
}

namespace {
// Struct_140ea7880_t: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea7880_t {
    unsigned char _pad_0[0x20];
    char* next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea7880_t) == 0x28, "Struct_140ea7880_t layout");
}

namespace {
// Struct_140ea7880_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea7880_n {
    unsigned char _pad_0[0x8];
    void* report;                        // 08  src: GUESS (medium)
    unsigned short reportSize;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
    char* callback;                        // 18  src: GUESS (medium)
    char* next;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea7880_n) == 0x28, "Struct_140ea7880_n layout");
}
// The free list holds 32 nodes (0x143280880..0x143280d58): retail tests node+0x10 < 0x143280d90. Testing
// node < 0x143280d90 seeded a 33rd node at 0x143280d80, i.e. on the queue head/tail pair itself (head = -1,
// tail zeroed, low word of the free hook cleared) -- the next queue pop dereferenced garbage.
// free/_endthread are retail IAT imports (call [0x1417c8d58] / jmp [0x1417c8f20]): declared dllimport so they bind
// to retail's CRT, not whichever CRT the host links.
extern "C" __declspec(dllimport) void __cdecl free(void*);
extern "C" __declspec(dllimport) void __cdecl _endthread(void);

extern "C" HANDLE DAT_143280850;
extern "C" char DAT_143280858[];
extern "C" char DAT_143280880[];
extern "C" char* DAT_143280d80;
extern "C" char* DAT_143280d88;
extern "C" void (*DAT_143280d90)(void*);
extern "C" char DAT_14327f864;

extern "C" unsigned scePad_WriteOutputReport(unsigned id, void* ptr, unsigned short n);  // 140ea6580

#define CS ((LPCRITICAL_SECTION)g_PadWriteQueueLock)

extern "C" void sub_140ea7880(void* a1) {
    SetThreadPriority(GetCurrentThread(), 0xF);
    g_hPadWriteSemaphore = CreateSemaphoreW(nullptr, 0, 0x20, nullptr);
    InitializeCriticalSection(CS);
    g_pPadWriteQueueHead = 0;
    g_pPadWriteQueueFreeNodes = 0;
    Struct_140ea7880_node* node = (Struct_140ea7880_node*)DAT_143280880;
    do {
        node->report = 0;
        *(unsigned*)node = 0xFFFFFFFF;
        node->reportSize = 0;
        node->next = 0;
        node->callback = 0;
        EnterCriticalSection(CS);
        node->next = 0;
        Struct_140ea7880_t* t = (Struct_140ea7880_t*)g_pPadWriteQueueFreeNodes;
        if (t) {
            char* link = (char*)&t->next;
            if (t->next) {
                bool z;
                do {
                    t = (Struct_140ea7880_t*)*(char**)link;
                    z = t->next == 0;
                    link = (char*)&t->next;
                } while (!z);
            }
            t->next = (char*)node;
        } else {
            g_pPadWriteQueueFreeNodes = (char*)node;
        }
        LeaveCriticalSection(CS);
        ++node;
    } while ((long long)&node->reportSize < (long long)&g_scePad_Shutdown_data);  // retail: rbx = node+0x10; cmp rbx,rbp; jl
    while (g_bPadWriteThreadRunning) {
        WaitForSingleObject(g_hPadWriteSemaphore, 0xFFFFFFFF);
        if (!g_bPadWriteThreadRunning)
            break;
        EnterCriticalSection(CS);
        Struct_140ea7880_t* h = (Struct_140ea7880_t*)g_pPadWriteQueueHead;
        Struct_140ea7880_n* n = 0;
        if (h) {
            n = (Struct_140ea7880_n*)h;
            g_pPadWriteQueueHead = h->next;
            h->next = 0;
        }
        LeaveCriticalSection(CS);
        if (n) {
            void* data = n->report;
            if (data) {
                unsigned r = scePad_WriteOutputReport(*(unsigned*)n, data, n->reportSize);
                void (*cb)(unsigned, unsigned, unsigned) = (void (*)(unsigned int, unsigned int, unsigned int))n->callback;
                if (cb)
                    cb(r, n->reportSize, *(unsigned*)n);
                void* d2 = n->report;
                if (d2) {
                    if (g_scePad_Shutdown_data)
                        g_scePad_Shutdown_data(d2);
                    else
                        free(d2);
                }
            }
            *(unsigned*)n = 0xFFFFFFFF;
            n->report = 0;
            n->reportSize = 0;
            n->next = 0;
            n->callback = 0;
            EnterCriticalSection(CS);
            n->next = 0;
            Struct_140ea7880_t* t = (Struct_140ea7880_t*)g_pPadWriteQueueFreeNodes;
            if (t) {
                char* link = (char*)&t->next;
                if (t->next) {
                    bool z;
                    do {
                        t = (Struct_140ea7880_t*)*(char**)link;
                        z = t->next == 0;
                        link = (char*)&t->next;
                    } while (!z);
                }
                t->next = (char*)n;
            } else {
                g_pPadWriteQueueFreeNodes = (char*)n;
            }
            LeaveCriticalSection(CS);
        }
    }
    for (;;) {
        EnterCriticalSection(CS);
        Struct_140ea7880_t* h = (Struct_140ea7880_t*)g_pPadWriteQueueHead;
        Struct_140ea7880_n* n = 0;
        if (h) {
            n = (Struct_140ea7880_n*)h;
            g_pPadWriteQueueHead = h->next;
            h->next = 0;
        }
        LeaveCriticalSection(CS);
        if (!n)
            break;
        void* d = n->report;
        if (d) {
            if (g_scePad_Shutdown_data)
                g_scePad_Shutdown_data(d);
            else
                free(d);
        }
    }
    CloseHandle(g_hPadWriteSemaphore);
    DeleteCriticalSection(CS);
    _endthread();
}
