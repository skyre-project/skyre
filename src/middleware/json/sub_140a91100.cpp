// name: Json::valueToString  // src: FO4_PDB (order: between 140a8ff20 and 140a91120; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 33, here 25)
// sub_140a91100: forwards (this, uint) to sub_140a91320 and returns this.
extern "C" void Json_valueToString_91320(void*, unsigned long long);  // 140a91320

extern "C" void* sub_140a91100(void* result /* src: GUESS (high) */, unsigned int number /* src: GUESS (high) */) {
    Json_valueToString_91320(result, number);
    return result;
}
