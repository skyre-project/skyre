// name: bnet::Thread::Start  // src: GUESS (confidence: high) (starts the worker thread for a thread object (this): CreateThread with bnet::Thread::ThreadProc as entry, records handle (+8) and id (+0x10))
// flags: -Ot -GS -EHs
// sub_141385700: starts the worker thread for a thread object (this): CreateThread with
// sub_141385d30 as entry, records handle (+8) and id (+0x10), optionally names the thread
// (SetThreadDescription resolved dynamically from kernel32), then applies the affinity mask and
// priority. Any failure returns the result of the common failure routine sub_1413e2fc0.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void bnet_SetThreadNameForDebugger(int threadNumber, ULONG_PTR threadName);  // 141385c80
extern "C" long long bnet_Thread_ThreadProc(void** lpThreadParameter);  // 141385d30
extern "C" long long bnet_ErrorFromLastWindowsError(void);  // 1413e2fc0
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedStringW_Assign_859b0(void* wstr, const char* src, unsigned long long n);  // 1413859b0
extern "C" bool bnet_Logger_IsMuted(int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a, int b);  // 14128c1a0
extern "C" int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" const unsigned long long DAT_141ae93d8;  // "no affinity" sentinel
extern "C" const int DAT_141ae93e0;  // "default priority" sentinel

namespace {
struct WStr {
    unsigned long long p;
    unsigned long long x;
    unsigned long long q;
    unsigned long long r;
    unsigned short buf[0x20];
    WStr() : p(0), q(0), r(0) {
        buf[0] = 0;
        x = 0;
    }
    ~WStr() {
        if (p && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)p);
    }
};

#define LOG_SOFT_FAIL(MSG) \
    do { \
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 3)) { \
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)(unsigned int)g_bnet_LogCategory_BdkInternal) <= 3) \
                bnet_Log_BDK_Internal((void*)3, MSG); \
            if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkInternal)) \
                bnet_ReportLog_bdk_internal((void*)3, MSG); \
        } \
    } while (0)
}

extern "C" long long sub_141385700(HANDLE* self, DWORD_PTR affinity, int priority, const char* name) {
    HANDLE h = CreateThread(0, 0x40000, (LPTHREAD_START_ROUTINE)bnet_Thread_ThreadProc, self, 0, 0);
    self[1] = h;
    if (!h)
        return bnet_ErrorFromLastWindowsError();
    DWORD id = GetThreadId(h);
    *(DWORD*)&self[2] = id;
    if (!id)
        return bnet_ErrorFromLastWindowsError();
    if (name) {
        bnet_SetThreadNameForDebugger(id, (ULONG_PTR)name);
        WStr w;
        FixedStringW_Assign_859b0(&w, name, bnet_StringLength(name) + 1);
        const unsigned short* wname = w.buf;
        if ((long long)(w.q - w.p) >> 1)
            wname = (const unsigned short*)w.p;
        HANDLE th = self[1];
        HMODULE k32 = GetModuleHandleA("Kernel32.dll");
        if (k32) {
            FARPROC fn = GetProcAddress(k32, "SetThreadDescription");
            if (fn) {
                ((void(WINAPI*)(HANDLE, const unsigned short*))fn)(th, wname);
            } else {
                LOG_SOFT_FAIL("Failed to load SetThreadDescription from GetProcAddress, continuing safely");
            }
        } else {
            LOG_SOFT_FAIL("Failed to load Kernel32.dll while setting thread description, continuing safely");
        }
    }
    if ((affinity == DAT_141ae93d8 || SetThreadAffinityMask(self[1], affinity)) &&
        (priority == DAT_141ae93e0 || SetThreadPriority(self[1], priority)))
        return 0;
    return bnet_ErrorFromLastWindowsError();
}
