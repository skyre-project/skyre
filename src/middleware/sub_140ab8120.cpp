// name: hkDefaultError::sectionBegin  // src: HAVOK_SDK (vtable slot 0x7 of hkDefaultError, declared by hkError: void sectionBegin(std::int32_t id, const char* sectionName))
// sub_140ab8120: append int to growable array at a1+0x20 (grow when full); returns data ptr
#include "types/hkDefaultError.h"
#include <windows.h>
#include "global_names.h"  // global names
struct ArrData {
    int* data;
    int count;
    unsigned int cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
extern "C" long long sub_140ab8120(hkDefaultError* self, int id) {
    ArrData* sectionIds = (ArrData*)&self->sectionIds;
    if (sectionIds->count == (int)((unsigned int)self->sectionIds.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, sectionIds, 4);
    long long result = (long long)sectionIds->data;
    ((int*)result)[sectionIds->count++] = id;
    return result;
}
