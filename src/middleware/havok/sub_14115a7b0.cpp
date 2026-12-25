// name: hkProcessFactory::createProcess  // src: HAVOK_SDK (the library declares it for a name and for a number; sub_14115a830 is the other one)
// Creates one of the visual debugger's processes by its name. Null if there is none with the name.
#include <windows.h>
#include "types/hkProcessFactory.h"

struct hkProcess;
struct hkProcessContext;

extern "C" int hkProcessFactory_getProcessId(const hkProcessFactory* self, const char* name);  // 14115a710: getProcessId
extern "C" hkProcess* hkProcessFactory_createProcess_5a830(hkProcessFactory* self, int id, clib::hkArrayOf<hkProcessContext*>* contexts);  // 14115a830: createProcess

extern "C" hkProcess* sub_14115a7b0(hkProcessFactory* self, const char* processName, clib::hkArrayOf<hkProcessContext*>* contexts) {
    auto* criticalSection = (CRITICAL_SECTION*)self->criticalSection;
    EnterCriticalSection(criticalSection);
    const int id = hkProcessFactory_getProcessId(self, processName);
    hkProcess* process = id >= 0 ? hkProcessFactory_createProcess_5a830(self, id, contexts) : nullptr;
    LeaveCriticalSection(criticalSection);
    return process;
}
