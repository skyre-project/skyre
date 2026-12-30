// name: SeenObjects::getIndex  // src: GUESS (confidence: medium) (the number of an object by its handle; the XML writer uses it for references)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// sub_140c71150: copy 16 bytes from sub_140c5adb0(a2,&tmp) into a local and forward to sub_140c711d0(a1,&local,-1).
#include <emmintrin.h>

extern "C" int hkMapBase_hkDataObject_Handle_int_HandleOps_getWithDefault(void* self, void* p, int n);  // 140c711d0
extern "C" void* hkDataObject_getHandle(void* a, void* out);  // 140c5adb0

struct Opaque_140c71150_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c71150_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c71150(Opaque_140c71150_a1* object /* src: GUESS (low) */, Opaque_140c71150_a2* dataObj /* src: GUESS (medium) */) {
    __m128i handleStorage;
    __m128i keyVec;
    keyVec = _mm_loadu_si128((const __m128i*)hkDataObject_getHandle(dataObj, &handleStorage));
    return hkMapBase_hkDataObject_Handle_int_HandleOps_getWithDefault(object, &keyVec, -1);
}
