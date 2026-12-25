// name: GetObjectByIndexInSceneGraph  // src: FO4_PDB (order: between 1402237f0 and 140224170; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 35, here 35)
// sub_140223fc0 -- if (key == -1) return 0; else { int k[6]; k[0]=key; return sub_140226060(obj,k); }
struct Opaque_140223fc0_obj;
extern "C" long long sub_140226060(void* obj, int* key, bool);

extern "C" long long sub_140223fc0(Opaque_140223fc0_obj* obj /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    // -1 is a sentinel meaning "no key"
    if (key == -1) {
        return 0;
    }
    int keyBuf[6];  // src: GUESS (medium)
    keyBuf[0] = key;
    return sub_140226060(obj, keyBuf, flag);
}
