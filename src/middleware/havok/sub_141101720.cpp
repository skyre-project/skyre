// name: hkpTransformCollapseUtil::Results::report  // src: HAVOK_SDK (same string literals 0.620, 16 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpTransformCollapseUtil::Results::report(void)const)
// Writes into the log what was found while transforms were folded into shapes.
#include "havok_error.h"
#include "global_names.h"  // global names

namespace {
struct Results {  // hkpTransformCollapseUtil::Results
    int numCollapsedShapes;              // 00
    int numIdentityTransformsRemoved;    // 04
    int numSpecializedTransformShapes;   // 08
    int numPropagatedTransformsToLists;  // 0C
};
}  // namespace

extern "C" havok::ErrorStream* hkOstream_write_int(havok::ErrorStream* self, int number);  // 140aaf0d0: hkOstream::operator<<(int)

static __forceinline void ReportCount(const char* label, int count, int line) {
    havok::ErrorText text;
    hkOstream_write_int(&(text.stream << label), count);
    hkSingleton_hkError_s_instance->message(havok::kMessageReport, -1, text.text, "Collide\\ShapeUtils\\CollapseTransform\\hkpTransformCollapseUtil.cpp", line);
}

extern "C" void sub_141101720(const Results* self) {
    ReportCount("Number of collapsed shapes :", self->numCollapsedShapes, 0x39);
    ReportCount("Number of identity transforms removed : ", self->numIdentityTransformsRemoved, 0x3A);
    ReportCount("Number of specialized transform shapes : ", self->numSpecializedTransformShapes, 0x3B);
    ReportCount("Number of propagated transforms to lists : ", self->numPropagatedTransformsToLists, 0x3C);
}
