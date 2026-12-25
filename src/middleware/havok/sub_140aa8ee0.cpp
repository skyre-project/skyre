// name: hkStatisticsCollectorUtil::addClassContentsAll  // src: HAVOK_SDK (declared in hkStatisticsCollectorUtil.h; gets the object's class, then the version with a class)
// sub_140aa8ee0: lookup via sub_140ab07e0 and, if found, dispatch to sub_140aa8e80
extern "C" void* sub_140ab07e0(void* a, void* b);
extern "C" void hkStatisticsCollectorUtil_addClassContentsAll_a8e80(void* a, void* b, void* c);  // 140aa8e80

struct Opaque_140aa8ee0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aa8ee0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140aa8ee0(Opaque_140aa8ee0_a1* object, Opaque_140aa8ee0_a2* collector) {
    void* classData = sub_140ab07e0(collector, object);
    if (classData)
        hkStatisticsCollectorUtil_addClassContentsAll_a8e80(object, classData, collector);
}
