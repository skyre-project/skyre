// name: hkAlgorithm::quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint, hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint> >  // src: HAVOK_SDK (between matched neighbours of the same object 0.808; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkAlgorithm::quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint> >(hkp3AxisSweep::hkpBpEndPoint *,int,int,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>))
// Sorts the end points of one axis by their value, those with the same value by their node.
#include "havok_sort.h"

namespace {
struct EndPoint {  // hkp3AxisSweep::hkpBpEndPoint
    unsigned short value;               // 00
    unsigned short nodeIndex;           // 02
};
}  // namespace

extern "C" void sub_140c12350(EndPoint* points, int first, int last, unsigned char less) {
    auto isLess = [](const EndPoint& a, const EndPoint& b) { return a.value < b.value || (a.value == b.value && a.nodeIndex < b.nodeIndex); };
    havok::QuickSort(points, first, last, isLess, [=](int leftFirst, int leftLast) { sub_140c12350(points, leftFirst, leftLast, less); });
}
