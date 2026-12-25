// name: hkProcessFactory::getProcessName  // src: FO4_PDB (hkProcessFactory::getProcessName, obj order: same position between paired neighbours, sim 0.89)
// Returns the name of a registered process type. The factory's critical section guards the list.
#include <windows.h>

namespace {
struct Process {
    UINT_PTR name;  // 00  hkStringPtr: bit 0 tells that the string owns its memory
    char unk08[0x10];
};
static_assert(sizeof(Process) == 0x18, "Process layout");

struct ProcessFactory {
    char unk00[0x18];
    Process* processes;  // 18
    char unk20[8];
    CRITICAL_SECTION* lock;  // 28
};
}

extern "C" const char* sub_14115a6c0(ProcessFactory* self, int index) {
    EnterCriticalSection(self->lock);
    const char* name = (const char*)(self->processes[index].name & ~(UINT_PTR)1);
    LeaveCriticalSection(self->lock);
    return name;
}
