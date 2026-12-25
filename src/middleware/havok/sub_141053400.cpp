// name: CollectConstrainedBodies_FromChainEnd  // src: GUESS (confidence: medium) (goes to the end of the body's constraint chain, adds that body and collects the others from there)
// locals: src: GUESS (confidence: medium) (named from their use)
// Append element to ArrData (grow via sub_140aa3780 when full), then tail-call sub_1410559f0.
#include "types/hkpRigidBody.h"
#include "global_names.h"  // global names
namespace {
struct ArrData {
    void** data;
    int size;
    int cap;
};

extern "C" void* EndOfConstraintChain(void*);  // 141055840
extern "C" void CollectConstrainedBodiesRecursive(void* v, ArrData* a);  // 1410559f0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

}  // namespace
extern "C" void sub_141053400(hkpRigidBody* rigidBody, ArrData* object /* src: GUESS (low) */) {
    void* chainEnd = EndOfConstraintChain(rigidBody);
    int size = object->size;
    if (size == (object->cap & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 8);
        size = object->size;
    }
    object->data[size] = chainEnd;
    ++object->size;
    CollectConstrainedBodiesRecursive(chainEnd, object);
}
