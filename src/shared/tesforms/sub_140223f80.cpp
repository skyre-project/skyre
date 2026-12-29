// name: GetObjectIndexInSceneGraph  // src: FO4_PDB (order: between 1402237f0 and 140223fc0; position, no other candidate close, 2 direct neighbours paired; FO4 size 48, here 45)
// sub_140223f80: call sub_140225f90 with an out-slot; return the out value on success, else 0xFFFFFFFF.
struct Opaque_140223f80_target;

// Opaque_140223f80_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140223f80_source;
extern "C" char sub_140225f90(void* node, void* target, unsigned int* out, unsigned char flag);

extern "C" unsigned int sub_140223f80(Opaque_140223f80_target* target /* src: GUESS (low) */, Opaque_140223f80_source* source /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    unsigned int outValue = 0;  // src: GUESS (medium)
    char succeeded = sub_140225f90(target, source, &outValue, flag);  // src: GUESS (medium)
    return succeeded ? outValue : 0xFFFFFFFFu;
}
