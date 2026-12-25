// name: hkStatisticsCollectorUtil::defaultCalcStatistics  // src: HAVOK_SDK (declared in hkStatisticsCollectorUtil.h; gets the object's class and adds the object)
extern "C" long long sub_140ab07e0(void* a, void* b);
extern "C" long long hkStatisticsCollectorUtil_addObject(void* a, void* b, long long c, void* d);  // 140aa9140

// sub_140aa8980: lookup via sub_140ab07e0; if found, dispatch via sub_140aa9140.
struct Opaque_140aa8980_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aa8980_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140aa8980(Opaque_140aa8980_a1* object, Opaque_140aa8980_a2* collector) {
    long long result = sub_140ab07e0(collector, object);
    if (result)
        return hkStatisticsCollectorUtil_addObject(0, object, result, collector);
    return result;
}
