// name: scePad_FindDeviceByPath  // src: GUESS (confidence: medium) (looks a device path up among the open records)
// sub_140ea8850: find active table entry in DAT_14327f870..DAT_1432807b0 by wide-string name
#include <string.h>
#include "global_names.h"

extern "C" char DAT_14327f870[];
extern "C" char DAT_1432807b0[];

namespace {
struct Entry {
    const wchar_t* name;
    char pad[0x20];
    char flag28;
    char pad2[0x1bf];
};
}  // namespace

extern "C" void* sub_140ea8850(const wchar_t* name) {
    for (Entry* p = (Entry*)g_PadDevices; (char*)p < g_PadDeviceThreads; ++p) {
        if (p->name && wcscmp(p->name, name) == 0 && !p->flag28)
            return p;
    }
    return nullptr;
}
