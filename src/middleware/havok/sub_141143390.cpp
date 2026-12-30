// name: hkgpMesh::getConvexHullVolume  // src: GUESS (confidence: medium) (the volume of the mesh's convex hull)
// sub_141143390: returns sub_1410f4190(sub_141143380(a)) as a tail call.
extern "C" unsigned long long sub_141143380(void* a);
extern "C" float hkgpConvexHull_getVolume(unsigned long long v);  // 1410f4190

struct Opaque_141143390_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" float sub_141143390(Opaque_141143390_a1* meshObj /* src: GUESS (medium) */) {
    return hkgpConvexHull_getVolume(sub_141143380(meshObj));
}
