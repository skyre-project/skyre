// name: hkThread::startThread  // src: GUESS (confidence: high) (creates a thread, keeps handle and id, then tells a debugger the thread's name)
// Starts a thread. Returns HK_FAILURE (1) if the system does not make one.
#include <windows.h>

namespace {
struct Thread {  // hkThread
    HANDLE handle;                      // 00
    unsigned long long id;              // 08
};

// What a debugger wants to know with the exception 0x406D1388.
struct ThreadNameInfo {
    DWORD type;                         // 00
    const char* name;                   // 08
    DWORD threadId;                     // 10
    DWORD flags;                        // 14
};
static_assert(sizeof(ThreadNameInfo) == 0x18, "layout");
constexpr DWORD kSetThreadName = 0x406D1388;
constexpr DWORD kThreadNameInfoType = 0x1000;
}  // namespace

static __forceinline void SetThreadName(DWORD threadId, const char* name) {
    ThreadNameInfo info;
    info.type = kThreadNameInfoType;
    info.name = name;
    info.threadId = threadId;
    info.flags = 0;
    __try {
        RaiseException(kSetThreadName, 0, sizeof(info) / sizeof(DWORD), (const ULONG_PTR*)&info);
    } __except (EXCEPTION_EXECUTE_HANDLER) {
        // without a debugger nobody takes the exception
    }
}

extern "C" int sub_140ab3680(Thread* self, LPTHREAD_START_ROUTINE start, void* argument, const char* name, int stackSize) {
    DWORD threadId;
    self->handle = CreateThread(nullptr, stackSize, start, argument, 0, &threadId);
    if (!self->handle)
        return 1;
    self->id = threadId;
    SetThreadName(threadId, name);
    return 0;
}
