// name: hkStatisticsCollectorUtil::addClassContentsAll  // src: LE_MAP (?addClassContentsAll@hkStatisticsCollectorUtil@@SAXPBXABVhkClass@@PAVhkStatisticsCollector@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140aa8e80: if a1 != 0, repeatedly call sub_140aa89f0(a1,a2,a3) and advance a2 via sub_140ab16d0 until it returns 0.
extern "C" void hkStatisticsCollectorUtil_addClassContents(char* a, char* b, void* c);  // 140aa89f0
extern "C" unsigned long long hkClass_getParent_b16d0(char* a);  // 140ab16d0

struct Opaque_140aa8e80_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140aa8e80(char* object, char* classData, Opaque_140aa8e80_a3* collector) {
    if (object) {
        do {
            hkStatisticsCollectorUtil_addClassContents(object, classData, collector);
            classData = (char*)hkClass_getParent_b16d0(classData);
        } while (classData);
    }
}
