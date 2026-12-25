// name: hkgpConvexHull::subdivide  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared void hkgpConvexHull::subdivide(int,hkArray<hkgpConvexHull *,hkContainerHeapAllocator> &,float)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410f4e80: array-build loop over sub_1410f0fe0 / sub_1410f4e70 results with growable ArrData appends
#include "types/hkgpConvexHull.h"
#include "global_names.h"  // global names
struct ArrData {
    char** data;
    int count;
    unsigned cap;
};
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void sub_1410f2fa0(char* a);
extern "C" void hkgpConvexHull_splitByPlane(char* a);  // 1410f4e70
extern "C" char DAT_1420bce08[];
extern "C" char* hkgpConvexHull_clone(char* a);  // 1410f0fe0
extern "C" long long hkgpConvexHull_getMajorPlane(char* a, void* out);  // 1410f4610

extern "C" long long sub_1410f4e80(hkgpConvexHull* self, unsigned recursions, ArrData* output, float thickness) {
    long long result;
    long long remaining;
    int count;
    int index;
    long long innerIndex;
    char* currentHull;
    char* positiveHull;
    char* negativeHull;
    alignas(16) char buffer[16];  // the plane, written with an aligned instruction

    output->count = 0;
    char* clonedHull = hkgpConvexHull_clone((char*)self);
    if (output->count == (int)(output->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, output, 8);
    result = (long long)output->data;
    output->data[output->count++] = clonedHull;
    if ((int)recursions > 0) {
        remaining = recursions;
        for (;;) {
            count = output->count;
            index = 0;
            innerIndex = 0;
            if (count > 0) {
                for (;;) {
                    currentHull = output->data[innerIndex];
                    sub_1410f2fa0(currentHull);
                    long long splitPlane = hkgpConvexHull_getMajorPlane(currentHull, buffer);
                    result = ((int (*)(char*, long long, void*, void*, float))hkgpConvexHull_splitByPlane)(currentHull, splitPlane, &positiveHull, &negativeHull, thickness);
                    if ((int)result == 3) {
                        char* positiveHalf = positiveHull;
                        char* negativeHalf = negativeHull;
                        if (positiveHalf && negativeHalf) {
                            if (output->count == (int)(output->cap & 0x3fffffff))
                                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, output, 8);
                            output->data[output->count] = positiveHalf;
                            unsigned capacity = output->cap;
                            if (++output->count == (int)(capacity & 0x3fffffff))
                                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, output, 8);
                            output->data[output->count] = negativeHalf;
                            result = output->count;
                            output->count = result;
                            if ((int)result != index) {
                                result = (long long)output->data[result];
                                output->data[innerIndex] = (char*)result;
                            }
                            if (currentHull)
                                result = (*(long long (**)(void*, int))(*(char**)currentHull))(currentHull, 1);
                        } else {
                            if (positiveHalf)
                                result = (*(long long (**)(void*, int))(*(char**)positiveHalf))(positiveHalf, 1);
                            if (negativeHalf)
                                result = (*(long long (**)(void*, int))(*(char**)negativeHalf))(negativeHalf, 1);
                        }
                    }
                    ++index;
                    if (++innerIndex >= count)
                        break;
                }
            }
            if (--remaining == 0)
                return result;
        }
    }
    return result;
}
