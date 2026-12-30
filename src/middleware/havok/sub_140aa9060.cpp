// name: hkStatisticsCollectorUtil::isClassSimple  // src: HAVOK_SDK (declared in hkStatisticsCollectorUtil.h; checks the class and its parents)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa9060: loop over sub_140aa90c0/sub_140ab16d0 chain; *a1 = 1 if chain exhausted, else 0; returns a1
extern "C" unsigned long long hkClass_getParent_b16d0(char* a);  // 140ab16d0
extern "C" char* hkStatisticsCollectorUtil_isClassSimple_a90c0(char* out, unsigned long long a);  // 140aa90c0

extern "C" char* sub_140aa9060(char* allSimple /* src: GUESS (medium) */, unsigned long long structClass /* src: GUESS (low) */) {
    char notSimple;
    while (*hkStatisticsCollectorUtil_isClassSimple_a90c0(&notSimple, structClass)) {
        structClass = hkClass_getParent_b16d0((char*)structClass);
        if (!structClass) {
            *allSimple = 1;
            return allSimple;
        }
    }
    *allSimple = 0;
    return allSimple;
}
