// name: hkProcessFactory::getProcessId  // src: HAVOK_SDK (similar code, object vote 0.989; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkProcessFactory::getProcessId(char const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14115a710: scan 0x18-byte entries under a critical section (this+0x28), dispatching non-null entries to sub_140aa58f0; returns index or -1.
#include "types/hkProcessFactory.h"
#include <windows.h>

extern "C" int hkString_strCmp(const char* a, const char* b);  // 140aa58f0

extern "C" __int64 sub_14115a710(hkProcessFactory* self, const char* name /* name src: FO4_PDB */) {
    unsigned index;
    ptrdiff_t offset;
    const char* processName;
    int order;
    EnterCriticalSection((LPCRITICAL_SECTION)(void*)self->criticalSection);
    index = 0;
    if (self->name2creationFunction.size <= 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)(void*)self->criticalSection);
        return 0xFFFFFFFFLL;
    }
    offset = 0;
    for (;;) {
        processName = (const char*)((*(unsigned long long*)((char*)self->name2creationFunction.data + offset)) & 0xFFFFFFFFFFFFFFFEULL);
        if (!processName) {
            order = -(name != 0);
        } else if (name) {
            order = hkString_strCmp(processName, name);
        } else {
            order = 0;
        }
        if (order) {
            ++index;
            offset += 0x18;
            if ((int)index >= self->name2creationFunction.size) break;
            continue;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(void*)self->criticalSection);
        return index;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(void*)self->criticalSection);
    return 0xFFFFFFFFLL;
}
