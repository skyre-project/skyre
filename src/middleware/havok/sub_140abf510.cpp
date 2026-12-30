// name: hkCachedHashMap<hkStringMapOperations>::getWithDefault  // src: GUESS (confidence: high) (looks up a name and returns its value or the default)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140abf510: store a3 in a stack slot, call sub_140abf360 with &slot, return slot.
extern "C" void hkCachedHashMap_get_bf360(void* self, void* key, long long* out);  // 140abf360

struct Opaque_140abf510_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140abf510_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140abf510(Opaque_140abf510_a1* self, Opaque_140abf510_a2* key /* src: GUESS (medium) */, long long fallback /* src: GUESS (high) */) {
    long long result = fallback;
    hkCachedHashMap_get_bf360(self, key, &result);
    return result;
}
