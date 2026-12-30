// name: hkStatisticsCollectorUtil::_addHomogeneousArrayContents  // src: HAVOK_SDK (declared in hkStatisticsCollectorUtil.h; adds each element of an array of one class that is not simple)
// sub_140aa92e0: iterates a4 times calling vfunc +0x18 or +0x20 on a5 with stride from sub_140ab1cb0.
#include "types/hkStatisticsCollector.h"
extern "C" char* hkStatisticsCollectorUtil_isClassSimple_a9060(char* allSimple, unsigned long long a2);  // 140aa9060
extern "C" unsigned int hkClass_getObjectSize(char* a);  // 140ab1cb0
extern "C" bool* hkClass_hasVtable(char* node, bool* out);  // 140ab1cd0

extern "C" void sub_140aa92e0(void* a1, char* classData, char* data, int size, hkStatisticsCollector* collector) {
    if (!size)
        return;

    bool flag;
    if (*hkStatisticsCollectorUtil_isClassSimple_a9060(reinterpret_cast<char*>(&flag), reinterpret_cast<unsigned long long>(classData)))
        return;

    long long stride = static_cast<int>(hkClass_getObjectSize(classData));
    if (*hkClass_hasVtable(classData, &flag)) {
        if (size > 0) {
            long long count = size;
            do {
                (*reinterpret_cast<void (**)(void*, void*, char*, unsigned int)>(*reinterpret_cast<char**>(collector) + 0x18))(
                    collector, a1, data, 1);
                data += stride;
                --count;
            } while (count);
        }
    } else {
        if (size > 0) {
            long long count = size;
            do {
                (*reinterpret_cast<void (**)(void*, char*, void*, char*, int)>(*reinterpret_cast<char**>(collector) + 0x20))(
                    collector, classData, a1, data, 1);
                data += stride;
                --count;
            } while (count);
        }
    }
}
