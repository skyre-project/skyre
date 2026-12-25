// name: hkpPhysicsData::findPhysicsSystemByName  // src: HAVOK_SDK (similar code, object vote 0.986; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpPhysicsSystem * hkpPhysicsData::findPhysicsSystemByName(char const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpPhysicsSystem.h"
#include "types/hkpPhysicsData.h"
extern "C" int hkString_strCasecmp(const char* a, const char* b);  // 140aa5930

extern "C" hkpPhysicsSystem* sub_140ba1b50(hkpPhysicsData* self, const char* name) {
    int index = 0;
    if (self->systems.size <= 0)
        return nullptr;
    long long i = 0;
    for (;;) {
        const char* systemName = (const char*)((unsigned long long)(*(hkpPhysicsSystem**)((char*)self->systems.data + i))->name._data & 0xFFFFFFFFFFFFFFFEull);
        if (systemName) {
            if (!hkString_strCasecmp(systemName, name))
                break;
        }
        ++index;
        if (index >= self->systems.size)
            return nullptr;
        i += 8;
    }
    return (hkpPhysicsSystem*)(((long long*)self->systems.data)[(long long)index]);
}
