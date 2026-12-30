// name: hkgpAbstractMesh<hkgpConvexHullImpl::Edge, hkgpConvexHullImpl::Vertex, hkgpConvexHullImpl::Triangle, hkContainerHeapAllocator>::EdgeIterator::operator++  // src: HAVOK_SDK (between matched neighbours of the same object 0.650; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>::EdgeIterator & hkgpAbstractMesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle,hkContainerHeapAllocator>::EdgeIterator::operator++(void))
// sub_1410f0fb0: calls sub_141100be0(*(a1+0x10), 0), then tail-returns sub_1410f10d0(a1).
#include "types/hkgpConvexHull.h"
extern "C" void hkgpConvexHullImpl_reset(void* p, int flag);  // 141100be0
extern "C" void hkgpConvexHull_deleteUserObject(hkgpConvexHull* self);  // 1410f10d0

extern "C" void sub_1410f0fb0(hkgpConvexHull* self /* src: GUESS (high) */) {
    hkgpConvexHullImpl_reset(self->data, 0);
    hkgpConvexHull_deleteUserObject(self);
}
